/* sub_14134d130 @ 0x14134d130
 * 80 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d137 __chkstk
 *   0x14134d153 sub_1412db9e0
 *   0x14134d16f sub_1412db5f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14134d130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134d130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[52];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d130_0) == 85, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x14134d130 sub_14134d130 (80 bytes)
// likely: the result (heuristic)
int32_t sub_14134d130(struct s_14134d130_0 *a1, struct s_14000b770_1 *a2)
{
    void *v1;

    __chkstk();
    v1 = (void *)a1 + 248;
    if ((a1->f0x54_8 & 1) == 0) {
        if ((uint32_t)sub_1412db5f0(v1, a2, a1->f0x18_64) != 0) {
            return 0;
        }
    } else {
        sub_1412db9e0(v1, a2, 16) /* likely */;
        a1->f0x18_64 = 16;
    }
    return 1;
}
