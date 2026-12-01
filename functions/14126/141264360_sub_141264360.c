/* sub_141264360 @ 0x141264360
 * 113 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141264370 __chkstk
 *   0x14126437d sub_14124a010
 *   0x141264391 sub_14120d220
 *   0x1412643b1 sub_14030f770
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f90fd0 g_141f90fd0 arg
 * interface:
 *   signature: void sub_141264360(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14030f770_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14030f770_0; /* likely: accessed elsewhere (types.h) */

struct s_141264360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141264360_32) == 88, "");

// 0x141264360 sub_141264360 (113 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_141264360(struct s_14030f770_0 *a1, uint32_t a2)
{
    struct s_141264360_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141264360_32 *)sub_14120d220(sub_14124a010(a1), 18, &g_141f90fd0);
    if (v1 != NULL) {
        v2 = sub_14030f770(a1);
        ((fn_t)v1->f0x50_64)(v2, a2) /* likely */; return;
    }
    return;
}
