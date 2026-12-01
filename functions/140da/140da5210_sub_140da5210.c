/* sub_140da5210 @ 0x140da5210
 * 87 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da522f sub_140da50d0
 *   0x140da5252 sub_140da5180
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140da5210(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da5210_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_140da5210_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5210_0) == 240, "");

struct s_140da5210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140da5180_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5210_32) == 288, "");

struct s_140da5180_0; /* likely: accessed elsewhere (types.h) */

// 0x140da5210 sub_140da5210 (87 bytes)
// likely: that there is no result (heuristic)
void sub_140da5210(struct s_140da5210_0 *a1, uint64_t a2, uint128_t a3)
{
    struct s_140da5210_32 *v1;
    struct s_140da5180_0 *v2;

    sub_140da50d0((void *)a1 + 248, a2, a3);
    v1 = (struct s_140da5210_32 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = (struct s_140da5180_0 *)v1->f0x118_64;
        if (v2 != NULL) {
            sub_140da5180(v2, a2, a3);
        }
    }
    return;
}
