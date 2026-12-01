/* sub_14125ca20 @ 0x14125ca20
 * 318 bytes, 11 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125ca2e __chkstk
 *   0x14125ca4b sub_1411e3130
 *   0x14125ca7c sub_1412a8580
 *   0x14125caa1 sub_14127a4f0
 *   0x14125cab8 sub_1411e3460
 *   0x14125cad8 sub_1412a7570
 *   0x14125caf8 sub_1412a7570
 *   0x14125cb05 sub_1412a81d0
 *   0x14125cb29 sub_1411e3130
 *   0x14125cb4b sub_1412a8750
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8f75c "r:   "
 *   0x141f8f764 "s:   "
 * globals:
 *   0x141f4a3d8 g_141f4a3d8 arg
 * interface:
 *   signature: i32@rax sub_14125ca20(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14125ca20_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125ca20_2) == 16, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125ca20 sub_14125ca20 (318 bytes)
// likely: the result (heuristic)
int32_t sub_14125ca20(struct s_1411e2be0_0 *a1, uint64_t a2, struct s_14125ca20_2 *a3, uint32_t a4)
{
    uint32_t v1, v3;
    struct s_14127a4f0_0 *v2;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a3 != NULL) {
        v1 = a3->f0x0_32;
        shadow_2 = a3->f0x8_64;
        v2 = (struct s_14127a4f0_0 *)sub_1412a8580(0, &shadow_2, v1);
        if (v2 != NULL) {
            sub_14127a4f0(v2, &local_28, &local_20);
            if ((uint32_t)sub_1411e3460(a1, &g_141f4a3d8, 1) != 1) {
                v3 = 0;
            } else if ((uint32_t)sub_1412a7570(a1, "r:   ", local_28, 0, a4) == 0) {
                v3 = 0;
            } else {
                v3 = (uint32_t)sub_1412a7570(a1, "s:   ", local_20, 0, a4) != 0;
            }
            sub_1412a81d0(v2);
            return v3;
        }
        if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ > 0) {
            return sub_1412a8750(a1, a3, a4);
        }
    } else if ((int32_t)sub_1411e3130(a1, &g_141f4a3d8) /* likely */ >= 1) {
        return (uint64_t)a3 + 1;
    }
    return 0;
}
