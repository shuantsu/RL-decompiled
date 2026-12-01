/* sub_140f1e500 @ 0x140f1e500
 * 106 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f1e50d sub_140f4c950
 *   0x140f1e517 sub_1403378d0
 *   0x140f1e526 (indirect)
 *   0x140f1e531 sub_140f06e90
 *   0x140f1e542 sub_140f4f040
 * tail calls:
 *   sub_1403c4830
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f1e500(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f1e500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f1e500_32) == 104, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

// 0x140f1e500 sub_140f1e500 (106 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140f1e500(void *a1)
{
    struct s_140f06e90_0 *v1;
    uint64_t v2;
    void *v3;

    v1 = *(ptr_u *)(sub_1403378d0(sub_140f4c950(), 0) + 96);
    v2 = VCALL(a1, 78)(a1) /* likely */;
    v3 = (void *)sub_140f06e90(v1, (uint32_t)v2);
    if (v3 == NULL) {
        return v3;
    }
    return sub_1403c4830(sub_140f4f040(), v3 + 320, 0);
}
