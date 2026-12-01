/* sub_1417433b0 @ 0x1417433b0
 * 106 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417433cb sub_1417426c0
 *   0x1417433f9 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1417433b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417433b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1417433b0_32 * */
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417433b0_0) == 24, "");

struct s_1417433b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1417433b0_0 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417433b0_32) == 32, "");

// 0x1417433b0 sub_1417433b0 (106 bytes)
// likely: that there is no result (heuristic)
void sub_1417433b0(struct s_1417433b0_0 *a1)
{
    void *v1, *v3;
    struct s_1417433b0_32 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    sub_1417426c0(a1->f0x8_64, &shadow_0);
    v1 = (void *)a1->f0x0_64;
    v2 = (struct s_1417433b0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if (a1->f0x14_32 > 15) {
            v3 = *(ptr_u *)&g_14251f348;
            VCALL(v3, 12)(v3, v1) /* likely */;
        } else {
            *(uint64_u *)v1 = v2->f0x18_64;
            v2->f0x18_64 = (uint64_t)v1;
        }
        a1->f0x0_64 = 0;
    }
    a1->f0x8_64 = v2->f0x8_64;
    v2->f0x8_64 = (uint64_t)a1;
    return;
}
