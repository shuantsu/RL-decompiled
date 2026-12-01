/* sub_141276e50 @ 0x141276e50
 * 115 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141276e57 __chkstk
 *   0x141276e62 sub_1412147b0
 *   0x141276e6b sub_1412147b0
 *   0x141276e74 sub_1412147b0
 *   0x141276ea4 sub_141214310
 *   0x141276ead sub_141214310
 *   0x141276eb6 sub_141214310
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141276e50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141276e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141214310_0 * */
    uint64_t f0x18_64; /* struct s_141214310_0 * */
    uint64_t f0x20_64; /* struct s_141214310_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276e50_0) == 44, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141276e50 sub_141276e50 (115 bytes)
// likely: the result (heuristic)
int32_t sub_141276e50(struct s_141276e50_0 *a1)
{
    struct s_141214310_0 *v1;
    struct s_141214310_0 *v2;

    __chkstk();
    a1->f0x10_64 = sub_1412147b0();
    a1->f0x18_64 = sub_1412147b0();
    v1 = (struct s_141214310_0 *)sub_1412147b0();
    v2 = (struct s_141214310_0 *)a1->f0x10_64;
    a1->f0x20_64 = (uint64_t)v1;
    a1->f0x28_32 = 0;
    if (v2 == NULL || a1->f0x18_64 == 0 || v1 == NULL) {
        sub_141214310(v2);
        sub_141214310(a1->f0x18_64);
        sub_141214310(a1->f0x20_64);
        return 0;
    }
    return 1;
}
