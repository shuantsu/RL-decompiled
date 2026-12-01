/* sub_1402e2990 @ 0x1402e2990
 * 43 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e29b0 sub_1402e9ac0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1402e2990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402e2990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1402e2990_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2990_0) == 64, "");

struct s_1402e2990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e2990_32) == 56, "");

// 0x1402e2990 sub_1402e2990 (43 bytes)
// likely: that there is no result (heuristic)
void sub_1402e2990(struct s_1402e2990_0 *a1)
{
    struct s_1402e2990_32 *v1;

    if (a1->f0x38_32 != 0 && a1->f0x3c_32 != 0) {
        v1 = (struct s_1402e2990_32 *)a1->f0x30_64;
        sub_1402e9ac0(v1, v1->f0x8_32 - v1->f0x34_32, 1);
    }
    return;
}
