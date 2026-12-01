/* sub_1412cc600 @ 0x1412cc600
 * 167 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cc610 __chkstk
 *   0x1412cc646 conn_state
 *   0x1412cc651 ordinal_112 (import)
 *   0x1412cc664 ordinal_19 (import)
 *   0x1412cc674 sub_1411e2540
 *   0x1412cc67f sub_1411f0110
 *   0x1412cc690 sub_1411e33f0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412cc600(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1412cc600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1412cc600_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc600_0) == 72, "");

struct s_1412cc600_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc600_32) == 4, "");

// 0x1412cc600 sub_1412cc600 (167 bytes)
// likely: that there is no result (heuristic)
void sub_1412cc600(struct s_1412cc600_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    struct s_1412cc600_32 *v4;
    uint64_t v5;

    __chkstk();
    v1 = *(uint8_t *)a2;
    v2 = 0;
    for (v3 = (uint64_t)a2; v1 != 0; v3 = (uint64_t)v3 + 1, v1 = *(uint8_t *)v3, v2 = v2 + 1) {
        if (v2 > 0x7fffffff) break;
    }
    v4 = (struct s_1412cc600_32 *)a1->f0x40_64;
    if (v4->f0x0_32 != 5) {
        if ((int32_t)conn_state(a1, v4) < 1) {
            return;
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4bde8)(0) /* likely */;
    v5 = ((fn_t)*(uint64_u *)&g_141a4be80)((int64_t)(int32_t)a1->f0x38_32, a2, v2 & 0x7fffffff, 0) /* likely */;
    sub_1411e2540(a1, 15);
    if ((int32_t)v5 <= 0) {
        if ((uint32_t)sub_1411f0110((uint32_t)v5) != 0) {
            sub_1411e33f0(a1, 10);
        }
    }
    return;
}
