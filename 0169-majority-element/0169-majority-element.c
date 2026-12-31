typedef struct hash{
    int key;
    int val;
    UT_hash_handle hh;
} hash_t;

int majorityElement(int* nums, int numsSize) {
    hash_t *ht = NULL;
    hash_t *s, *tmp;

    for(int i = 0; i < numsSize; i++){
        HASH_FIND_INT(ht, &nums[i], s);
        if(s == NULL){
            s = malloc(sizeof *s);
            s->key = nums[i];
            s->val = 1;
            HASH_ADD_INT(ht, key, s);
        }
        else{
            s->val++;
        }
    }

    int majority = numsSize / 2;
    HASH_ITER(hh, ht, s, tmp){
        if(s->val > majority) return s->key;
    }

    return -1;
}