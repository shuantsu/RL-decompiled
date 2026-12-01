/* sub_14124ee40 @ 0x14124ee40
 * source (likely, from 1 reporter call): crypto\evp\keymgmt_lib.c:217
 * 64 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ee47 __chkstk
 *   0x14124ee59 sub_141217b70
 *   0x14124ee61 sub_1412179d0
 * tail calls:
 *   sub_1411e1720
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ad08 "crypto\\evp\\keymgmt_lib.c"
 * interface:
 *   signature: void sub_14124ee40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124ee40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1412179d0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124ee40_0) == 16, "");

struct s_1412179d0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124ee40 sub_14124ee40 (64 bytes)
// likely: that there is no result (heuristic)
void sub_14124ee40(struct s_14124ee40_0 *a1)
{
    __chkstk();
    sub_141217b70(a1->f0x0_64, a1->f0x8_64) /* likely */;
    sub_1412179d0(a1->f0x0_64);
    sub_1411e1720(); return;
}
