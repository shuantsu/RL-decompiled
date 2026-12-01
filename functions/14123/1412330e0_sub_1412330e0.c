/* sub_1412330e0 @ 0x1412330e0
 * source (likely, from 1 reporter call): crypto\engine\eng_fat.c
 * contains code of (likely; no name: none is this function's alone): ENGINE_set_default_string (crypto\engine\eng_fat.c)
 * 336 bytes, 22 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412330f0 __chkstk
 *   0x14123311f sub_14120c2c0
 *   0x141233128 sub_1411f1920
 *   0x14123313e sub_1411f1a40
 *   0x141233155 sub_1411f1b40
 *   0x141233179 sub_1412289a0
 *   0x14123318e sub_141228b40
 *   0x1412331a4 sub_14126e7f0
 *   0x1412331b6 sub_141292750
 *   0x1412331c8 sub_141292940
 *   0x1412331da sub_141292850
 *   0x1412331ec sub_141259f80
 *   0x1412331fe sub_141239d50
 *   0x141233210 sub_141261770
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86580 "ENGINE_set_default_string"
 *   0x141f865a0 "crypto\\engine\\eng_fat.c"
 *   0x141f865b8 "str=%s"
 * interface:
 *   signature: i32@rax sub_1412330e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412289a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412289a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412330e0 sub_1412330e0 (336 bytes)
// likely: the result (heuristic)
int32_t sub_1412330e0(struct s_1412289a0_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_2 = 0;
    if ((uint32_t)sub_14120c2c0(a2, 44, 1, sub_141233230, &shadow_2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\engine\\eng_fat.c", 86, "ENGINE_set_default_string");
        sub_1411f1b40(38, 150, "str=%s", a2) /* likely */;
        return 0;
    }
    v1 = shadow_2;
    if (((uint8_t)v1 & 0x40) != 0) {
        if ((uint32_t)sub_1412289a0(a1) == 0) {
            return 0;
        }
    }
    if ((int8_t)v1 <= -1) {
        if ((uint32_t)sub_141228b40(a1) == 0) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 1) != 0) {
        if ((uint32_t)sub_14126e7f0(a1) == 0) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 2) != 0) {
        if ((uint32_t)sub_141292750(a1) == 0) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 4) != 0) {
        if ((uint32_t)sub_141292940(a1) == 0) {
            return 0;
        }
    }
    if ((v1 >> 11) & 1) {
        if ((uint32_t)sub_141292850(a1) == 0) {
            return 0;
        }
    }
    if (((uint8_t)v1 & 8) != 0) {
        if ((uint32_t)sub_141259f80(a1) == 0) {
            return 0;
        }
    }
    if ((v1 >> 9) & 1) {
        if ((uint32_t)sub_141239d50(a1) == 0) {
            return 0;
        }
    }
    if ((v1 >> 10) & 1) {
        if ((uint32_t)sub_141261770(a1) == 0) {
            return 0;
        }
    }
    return 1;
}
