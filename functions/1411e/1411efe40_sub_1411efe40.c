/* sub_1411efe40 @ 0x1411efe40
 * 149 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411efe50 __chkstk
 *   0x1411efe7b ordinal_112 (import)
 *   0x1411efe92 ordinal_19 (import)
 *   0x1411efea2 sub_1411e2540
 *   0x1411efead sub_1411f0110
 *   0x1411efebe sub_1411e33f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1411efe40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411efe40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411efe40_0) == 60, "");

// 0x1411efe40 sub_1411efe40 (149 bytes)
// likely: that there is no result (heuristic)
void sub_1411efe40(struct s_1411efe40_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    __chkstk();
    v1 = *(uint8_t *)a2;
    v2 = 0;
    for (v3 = (uint64_t)a2; v1 != 0; v3 = (uint64_t)v3 + 1, v1 = *(uint8_t *)v3, v2 = v2 + 1) {
        if (v2 > 0x7fffffff) break;
    }
    ((fn_t)*(uint64_u *)&g_141a4bde8)(0) /* likely */;
    v4 = ((fn_t)*(uint64_u *)&g_141a4be80)((int64_t)(int32_t)a1->f0x38_32, a2, v2 & 0x7fffffff, 0) /* likely */;
    sub_1411e2540(a1, 15);
    if ((int32_t)v4 <= 0) {
        if ((uint32_t)sub_1411f0110((uint32_t)v4) != 0) {
            sub_1411e33f0(a1, 10);
        }
    }
    return;
}
