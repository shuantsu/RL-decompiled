/* sub_14131a000 @ 0x14131a000
 * 300 bytes, 21 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14131a00d __chkstk
 *   0x14131a020 sub_14028edf0
 *   0x14131a05d sub_1413474b0
 *   0x14131a089 sub_1412397c0
 *   0x14131a0a0 sub_1412a7f10
 *   0x14131a0cf sub_1412397c0
 *   0x14131a0e6 sub_1413474f0
 *   0x14131a107 sub_1413473e0
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14131a000(i64 a0@rcx, i8 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412397c0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1412397c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14131a000 sub_14131a000 (300 bytes)
// likely: the result (heuristic)
int32_t sub_14131a000(struct s_1412397c0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_141213fa0_0 *v3;
    struct s_141213fa0_0 *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = sub_14028edf0();
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if (((uint8_t)a2 & 7) == 0) {
        return 1;
    }
    if (((uint8_t)a2 & 4) == 0) {
        v2 = 1;
    } else {
        shadow_0 = 0;
        v2 = (uint32_t)sub_1413474b0(a1, a3, &shadow_0) != 0;
    }
    if (((uint8_t)a2 & 2) != 0) {
        if (v2 != 0) {
            shadow_0 = 0;
            shadow_3 = 0;
            sub_1412397c0(a1, &shadow_3, 0);
            v3 = (struct s_141213fa0_0 *)shadow_3;
            if (v3 == NULL) {
                v2 = 0;
            } else if ((uint32_t)sub_1412a7f10(a1, v3, &shadow_0) != 0) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
    }
    if (((uint8_t)a2 & 1) != 0) {
        if (v2 != 0) {
            shadow_0 = 0;
            shadow_3 = 0;
            sub_1412397c0(a1, 0, &shadow_3);
            v4 = (struct s_141213fa0_0 *)shadow_3;
            if (v4 == NULL) {
                v2 = 0;
            } else if ((uint32_t)sub_1413474f0(a1, v4, &shadow_0) != 0) {
                v2 = 1;
            } else {
                v2 = 0;
            }
        }
    }
    if ((uint8_t)((uint32_t)a2 & 3) == 3) {
        if (v2 != 0) {
            if ((uint32_t)sub_1413473e0(a1) != 0) {
                return 1;
            }
        }
        v2 = 0;
    }
    return v2;
}
