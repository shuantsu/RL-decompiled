/* sub_1411efd90 @ 0x1411efd90
 * 173 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411efda0 __chkstk
 *   0x1411efdb8 ordinal_112 (import)
 *   0x1411efdcb ordinal_16 (import)
 *   0x1411efddb sub_1411e2540
 *   0x1411efde6 sub_1411f0110
 *   0x1411efdf7 sub_1411e33f0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411efd90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2540_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_1411efd90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411efd90_0) == 60, "");

// 0x1411efd90 sub_1411efd90 (173 bytes)
// likely: the result; parameter a3 (heuristic)
int32_t sub_1411efd90(struct s_1411efd90_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v2;

    __chkstk();
    if (a2 != 0) {
        ((fn_t)*(uint64_u *)&g_141a4bde8)(0) /* likely */;
        v1 = ((fn_t)*(uint64_u *)&g_141a4be68)((int64_t)(int32_t)a1->f0x38_32, a2, a3, 0) /* likely */;
        sub_1411e2540(a1, 15);
        if ((int32_t)v1 > 0) {
            return v1;
        }
        v2 = (uint32_t)v1;
        if ((uint32_t)sub_1411f0110(v2) == 0) {
            if ((uint32_t)v1 != 0) {
                return v2;
            }
            a1->f0x30_32 = a1->f0x30_32 | 0x800;
            return v1;
        }
        sub_1411e33f0(a1, 9);
        return v1;
    }
    return 0;
}
