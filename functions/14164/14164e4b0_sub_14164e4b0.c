/* sub_14164e4b0 @ 0x14164e4b0
 * 109 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164e4fc sub_1416516f0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14164e4b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14164e4b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14164e4b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e4b0_32) == 48, "");

struct s_14164e4b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e4b0_33) == 24, "");

// 0x14164e4b0 sub_14164e4b0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_14164e4b0(void *a1, uint32_t a2)
{
    struct s_14164e4b0_33 *v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 40);
    v2 = v1->f0x8_64 + 1;
    if (v2 >= v1->f0x8_64) {
        if (v2 > v1->f0x10_64) {
            v3 = (v2 >> 2) + v2;
            sub_1416516f0(v1, v1, v3);
        }
    } else if (v2 < v1->f0x10_64 >> 1) {
        v4 = v2;
        sub_1416516f0(v1, v1, v4);
    }
    v5 = (void *)v1->f0x0_64;
    v1->f0x8_64 = v2;
    *(uint64_u *)(v5 + (v2 << 3) - 8) = a2;
    return;
}
