/* sub_14129b160 @ 0x14129b160
 * 175 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129b16b __chkstk
 *   0x14129b190 sub_1412082d0
 *   0x14129b1ab sub_1411e3460
 *   0x14129b1b6 sub_14125a0b0
 *   0x14129b1d2 sub_1411e3460
 *   0x14129b1ee sub_1411e3460
 *   0x14129b1fa sub_14125a0b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81988 ", "
 *   0x141f88798 "%*s"
 *   0x141fb7a58 "Not Before: "
 *   0x141fb7a68 "Not After: "
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg
 * interface:
 *   signature: i32@rax sub_14129b160(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e3820_0; /* likely: accessed elsewhere (types.h) */

struct s_14129b160_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14125a0b0_1 * */
    uint64_t f0x8_64; /* struct s_14125a0b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b160_1) == 16, "");

struct s_14125a0b0_1; /* likely: accessed elsewhere (types.h) */

// 0x14129b160 sub_14129b160 (175 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_14129b160(uint64_t a1, struct s_14129b160_1 *a2, struct s_1411e3820_0 *a3, uint32_t a4)
{
    __chkstk();
    sub_1412082d0(a3, "%*s", a4, &g_141d8c2b8) /* likely */;
    if (a2->f0x0_64 != 0) {
        sub_1411e3460(a3, "Not Before: ", 12);
        sub_14125a0b0(a3, a2->f0x0_64);
        if (a2->f0x8_64 == 0) {
            return 1;
        }
        sub_1411e3460(a3, ", ", 2);
    }
    if (a2->f0x8_64 == 0) {
        return 1;
    }
    sub_1411e3460(a3, "Not After: ", 11);
    sub_14125a0b0(a3, a2->f0x8_64);
    return 1;
}
