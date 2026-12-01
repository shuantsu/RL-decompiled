/* sub_141250320 @ 0x141250320
 * 131 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141250330 __chkstk
 *   0x141250344 sub_1411fa870
 *   0x141250352 sub_141238f70
 *   0x14125035a sub_1405e2a20
 * tail calls:
 *   default_fixup_args
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141250320(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141250320_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141238f70_0 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_141250320_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141250320_2) == 56, "");

struct s_141251770_1; /* likely: accessed elsewhere (types.h) */

struct s_141238f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1405e2a20_0; /* likely: accessed elsewhere (types.h) */

struct s_141250320_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141250320_32) == 12, "");

// 0x141250320 sub_141250320 (131 bytes)
// likely: the result (heuristic)
uint64_t sub_141250320(uint32_t a1, struct s_141251770_1 *a2, struct s_141250320_2 *a3)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)sub_1411fa870(a3->f0x20_64) == 6) {
        v1 = sub_1405e2a20(sub_141238f70(a3->f0x20_64));
        if (v1 != 0 && *(uint32_u *)(a3->f0x30_64 + 8) == 2) {
            a3->f0x20_64 = v1;
            return default_fixup_args(a1, a2, a3);
        }
    }
    return 0;
}
