/* sub_14134d180 @ 0x14134d180
 * 75 bytes, 6 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d185 __chkstk
 *   0x14134d1a3 sub_1412daf50
 *   0x14134d1b1 sub_1412da8d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14134d180(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134d180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d180_0) == 85, "");

struct s_1412da8d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1412da8d0_1; /* likely: accessed elsewhere (types.h) */

// 0x14134d180 sub_14134d180 (75 bytes)
// likely: the result (heuristic)
int32_t sub_14134d180(struct s_14134d180_0 *a1, struct s_1412da8d0_1 *a2, uint64_t a3, struct s_1412da8d0_2 *a4)
{
    uint64_t v1;

    __chkstk();
    if ((a1->f0x54_8 & 1) == 0) {
        v1 = sub_1412da8d0((void *)a1 + 248, a2, a4, a3);
    } else {
        v1 = sub_1412daf50((void *)a1 + 248, a2, a4, a3);
    }
    if ((uint32_t)v1 == 0) {
        return 1;
    }
    return 0;
}
