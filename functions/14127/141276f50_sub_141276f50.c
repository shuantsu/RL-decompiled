/* sub_141276f50 @ 0x141276f50
 * 120 bytes, 5 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141276f5b __chkstk
 *   0x141276f71 sub_1412141c0
 *   0x141276f83 sub_1412141c0
 *   0x141276f95 sub_1412141c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141276f50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141276f50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1412141c0_1 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
    uint64_t f0x20_64; /* struct s_1412141c0_1 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276f50_1) == 44, "");

struct s_141276f50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* struct s_1412141c0_0 * */
    uint64_t f0x18_64; /* struct s_1412141c0_0 * */
    uint64_t f0x20_64; /* struct s_1412141c0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141276f50_0) == 44, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141276f50 sub_141276f50 (120 bytes)
// likely: the result (heuristic)
int32_t sub_141276f50(struct s_141276f50_0 *a1, struct s_141276f50_1 *a2)
{
    __chkstk();
    if (sub_1412141c0(a1->f0x10_64, a2->f0x10_64) != 0) {
        if (sub_1412141c0(a1->f0x18_64, a2->f0x18_64) != 0) {
            if (sub_1412141c0(a1->f0x20_64, a2->f0x20_64) != 0) {
                a1->f0x28_32 = a2->f0x28_32;
                a1->f0x8_32 = a2->f0x8_32;
                return 1;
            }
        }
    }
    return 0;
}
