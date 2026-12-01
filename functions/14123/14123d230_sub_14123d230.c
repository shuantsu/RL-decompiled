/* sub_14123d230 @ 0x14123d230
 * 211 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123d240 __chkstk
 *   0x14123d277 sub_1412082d0
 *   0x14123d298 sub_141237f70
 *   0x14123d2b3 sub_1411e3130
 *   0x14123d2be sub_1411e3130
 *   0x14123d2e9 sub_1411e3130
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f81988 ", "
 *   0x141f88758 "%*s%s:\n%*s"
 *   0x141f88768 "<EMPTY>\n"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 arg|stored
 *   0x141f4a3d8 g_141f4a3d8 addr
 *   0x141f88158 g_141f88158 addr
 * interface:
 *   signature: i32@rax sub_14123d230(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_141237f70_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e3130_0; /* likely: accessed elsewhere (types.h) */

struct s_14123d230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d230_32) == 32, "");

// 0x14123d230 sub_14123d230 (211 bytes)
// likely: the result (heuristic)
int32_t sub_14123d230(struct s_1411e3130_0 *a1, uint64_t a2, struct s_141237f70_0 *a3, uint64_t a4)
{
    uint64_t v1;
    struct s_14123d230_32 *v2;
    uint32_t v3;

    __chkstk();
    v1 = (uint32_t)a4;
    sub_1412082d0(a1, "%*s%s:\n%*s", v1, &g_141d8c2b8, a2, (uint32_t)(a4 + 2), &g_141d8c2b8) /* likely */;
    v2 = (struct s_14123d230_32 *)&g_141f88158;
    v3 = 1;
    for (;;) {
        if ((uint32_t)sub_141237f70(a3, *(uint32_u *)((void *)v2 - 8)) == 0) goto continue_b6;
        if (v3 == 0) {
            sub_1411e3130(a1, ", ") /* likely */;
        } else {
            v3 = 0;
        }
        sub_1411e3130(a1, v2->f0x0_64) /* likely */;
    continue_b6:
        if (v2->f0x18_64 != 0) {
            v2 = (void *)v2 + 24;
        } else {
            break;
        }
    }
    sub_1411e3130(a1, v3 == 0 ? (uint64_t)&g_141f4a3d8 : (uint64_t)"<EMPTY>\n") /* likely */;
    return 1;
}
