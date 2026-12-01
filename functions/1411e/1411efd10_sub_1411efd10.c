/* sub_1411efd10 @ 0x1411efd10
 * 121 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411efd20 __chkstk
 *   0x1411efd33 ordinal_112 (import)
 *   0x1411efd46 ordinal_19 (import)
 *   0x1411efd56 sub_1411e2540
 *   0x1411efd61 sub_1411f0110
 *   0x1411efd72 sub_1411e33f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411efd10(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411efd10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411efd10_0) == 60, "");

// 0x1411efd10 sub_1411efd10 (121 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1411efd10(struct s_1411efd10_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    __chkstk();
    ((fn_t)*(uint64_u *)&g_141a4bde8)(0) /* likely */;
    v1 = ((fn_t)*(uint64_u *)&g_141a4be80)((int64_t)(int32_t)a1->f0x38_32, a2, a3, 0) /* likely */;
    sub_1411e2540(a1, 15);
    if ((int32_t)v1 <= 0) {
        if ((uint32_t)sub_1411f0110((uint32_t)v1) != 0) {
            sub_1411e33f0(a1, 10);
        }
    }
    return;
}
