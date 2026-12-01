/* sub_1412cc4c0 @ 0x1412cc4c0
 * 139 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cc4d0 __chkstk
 *   0x1412cc4ea conn_state
 *   0x1412cc4f5 ordinal_112 (import)
 *   0x1412cc508 ordinal_19 (import)
 *   0x1412cc518 sub_1411e2540
 *   0x1412cc523 sub_1411f0110
 *   0x1412cc534 sub_1411e33f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412cc4c0(i64 a0@rcx, i64 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1412cc4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1412cc4c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc4c0_0) == 72, "");

struct s_1412cc4c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cc4c0_32) == 4, "");

// 0x1412cc4c0 sub_1412cc4c0 (139 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_1412cc4c0(struct s_1412cc4c0_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_1412cc4c0_32 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1412cc4c0_32 *)a1->f0x40_64;
    if (v1->f0x0_32 != 5) {
        if ((int32_t)conn_state(a1, v1) < 1) {
            return;
        }
    }
    ((fn_t)*(uint64_u *)&g_141a4bde8)(0) /* likely */;
    v2 = ((fn_t)*(uint64_u *)&g_141a4be80)((int64_t)(int32_t)a1->f0x38_32, a2, a3, 0) /* likely */;
    sub_1411e2540(a1, 15);
    if ((int32_t)v2 <= 0) {
        if ((uint32_t)sub_1411f0110((uint32_t)v2) != 0) {
            sub_1411e33f0(a1, 10);
        }
    }
    return;
}
