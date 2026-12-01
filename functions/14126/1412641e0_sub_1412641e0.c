/* sub_1412641e0 @ 0x1412641e0
 * 120 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412641f0 __chkstk
 *   0x14126420b sub_14120d220
 *   0x141264222 sub_1405b0510
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f90f20 g_141f90f20 arg
 * interface:
 *   signature: i64@rax sub_1412641e0(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412641e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412641e0_0) == 8, "");

struct s_1412641e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412641e0_32) == 32, "");

// 0x1412641e0 sub_1412641e0 (120 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t sub_1412641e0(struct s_1412641e0_0 *a1, uint64_t a2)
{
    struct s_1412641e0_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1412641e0_32 *)sub_14120d220(a1->f0x0_64, 17, &g_141f90f20);
    if (v1 != NULL) {
        if (v1->f0x18_64 != 0) {
            v2 = sub_1405b0510(a1);
            return ((fn_t)v1->f0x18_64)(v2, a2) /* likely */;
        }
    }
    return 0xffffffff;
}
