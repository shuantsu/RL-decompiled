/* sub_141264040 @ 0x141264040
 * 134 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126405b __chkstk
 *   0x14126407c sub_14120d220
 *   0x141264093 sub_1405b0510
 *   0x1412640a4 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f90f20 g_141f90f20 arg
 * interface:
 *   signature: i64@rax sub_141264040(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141264040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264040_0) == 8, "");

struct s_141264040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264040_32) == 16, "");

// 0x141264040 sub_141264040 (134 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_141264040(struct s_141264040_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141264040_32 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_141264040_32 *)sub_14120d220(a1->f0x0_64, 17, &g_141f90f20);
    if (v1 != NULL) {
        if (v1->f0x8_64 != 0) {
            v2 = sub_1405b0510(a1);
            v3 = ((fn_t)v1->f0x8_64)(v2, a2, a3, a4) /* likely */;
            return v3;
        }
    }
    return 0;
}
