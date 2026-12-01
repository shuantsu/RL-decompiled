/* sub_141264280 @ 0x141264280
 * 99 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126428b __chkstk
 *   0x1412642a3 sub_14120d220
 *   0x1412642c0 sub_1411e3400
 *   0x1412642c8 sub_1405b0510
 *   0x1412642d0 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f90f20 g_141f90f20 arg
 * interface:
 *   signature: i64@rax sub_141264280(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141264280_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264280_0) == 8, "");

struct s_141264280_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264280_16) == 56, "");

// 0x141264280 sub_141264280 (99 bytes)
// likely: the result (heuristic)
struct s_141264280_16 *sub_141264280(struct s_141264280_0 *a1)
{
    struct s_141264280_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141264280_16 *)sub_14120d220(a1->f0x0_64, 17, &g_141f90f20);
    if (v1 != NULL) {
        sub_1411e3400(a1, 0);
        v2 = sub_1405b0510(a1);
        ((fn_t)v1->f0x30_64)(v2, 0) /* likely */;
        return (struct s_141264280_16 *)1;
    }
    return v1;
}
