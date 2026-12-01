/* sub_1412a8750 @ 0x1412a8750
 * 264 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a876d __chkstk
 *   0x1412a87ce sub_1411e3460
 *   0x1412a87df sub_1411e2be0
 *   0x1412a8807 sub_1412082d0
 *   0x1412a8828 sub_1411e3460
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb66b4 "%02x%s"
 * globals:
 *   0x141d8c2b8 g_141d8c2b8 addr
 *   0x141f4a3d8 g_141f4a3d8 arg
 *   0x141f63cdc g_141f63cdc addr
 * interface:
 *   signature: i32@rax sub_1412a8750(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_1412a8750_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8750_1) == 16, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a8750 sub_1412a8750 (264 bytes)
// likely: the result (heuristic)
int32_t sub_1412a8750(struct s_1411e2be0_0 *a1, struct s_1412a8750_1 *a2, uint32_t a3)
{
    int32_t v1, v3;
    void *v2;
    int64_t v4, v5;
    uint32_t v6;

    __chkstk();
    v1 = a2->f0x0_32;
    v2 = (void *)a2->f0x8_64;
    if (v1 >= 1) {
        v3 = 0;
        v4 = 0;
        do {
            if (v3 == v3 / 18 * 18) {
                if (v3 >= 1) {
                    if ((int32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) < 1) {
                        return 0;
                    }
                }
                v5 = a3;
                if ((int32_t)sub_1411e2be0(a1, v5, v5) < 1) {
                    return 0;
                }
            }
            v6 = v3 + 1;
            if ((int32_t)sub_1412082d0(a1, "%02x%s", *(uint8_t *)(v2 + v4), v6 == (uint32_t)v1 ? (uint64_t)&g_141d8c2b8 : (uint64_t)&g_141f63cdc) /* likely */ < 1) {
                return 0;
            }
            v4 = v4 + 1;
            v3 = v6;
        } while (v4 < v1);
    }
    if ((uint32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) == 1) {
        return 1;
    }
    return 0;
}
