/* sub_14152c640 @ 0x14152c640
 * 119 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c690 sub_1414cbdb0
 *   0x14152c6ac sub_14151f780
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14152c640(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c3860_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14152c640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c640_32) == 28, "");

// 0x14152c640 sub_14152c640 (119 bytes)
// likely: that there is no result (heuristic)
void sub_14152c640(void *a1, uint32_t a2, void *a3)
{
    void *v1;
    uint64_t v2, v3;
    struct s_14152c640_32 *v4;
    uint32_t v5;
    uint8_t local_38[32];
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    local_18 = (uint64_t)&shadow_1;
    v1 = a1 + 16;
    local_10 = (uint64_t)a3;
    v2 = 4;
    v3 = 5381;
    do {
        v3 = v3 * 0x1003f + *(uint8_t *)(local_38 + v2 + 71);
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1414cbdb0(v1, v1, &local_18, v3);
    v4 = *(ptr_u *)a3;
    if (v4 != NULL) {
        v5 = v4->f0x18_32;
        if ((v5 & 0x3ffffff) != 0) {
            v4->f0x18_32 = v5 - 1;
            sub_14151f780(v4);
        }
    }
    return;
}
