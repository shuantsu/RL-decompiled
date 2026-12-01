/* sub_14170da70 @ 0x14170da70
 * 521 bytes, 24 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170db06 sub_1417117f0
 *   0x14170db27 sub_1417117f0
 *   0x14170db4b sub_1417117f0
 *   0x14170db66 sub_1417117f0
 *   0x14170db7e sub_1417117f0
 *   0x14170dc53 sub_1417117f0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206b508 "Ignoring attempt to set negative chromaticity value"
 *   0x14206b540 "Invalid cHRM white point"
 *   0x14206b560 "Invalid cHRM red point"
 *   0x14206b578 "Invalid cHRM green point"
 *   0x14206b598 "Invalid cHRM blue point"
 *   0x14206b5b0 "Ignoring attempt to set cHRM RGB triangle with zero area"
 * interface:
 *   signature: i32@rax sub_14170da70(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14170da70 sub_14170da70 (521 bytes)
// likely: the result (heuristic)
int32_t sub_14170da70(struct s_1417117f0_0 *a1, int32_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9)
{
    int32_t v1, v2, v3, v4, v5;
    uint32_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;

    v1 = a5;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    v5 = a9;
    if (a1 == NULL) {
        return 0;
    }
    if (a2 < 0 || a3 < 1 || a4 < 0 || v1 < 0 || v3 < 0 || v4 < 0 || v2 < 0 || v5 <= -1) {
        sub_1417117f0(a1, "Ignoring attempt to set negative chromaticity value");
        v6 = 0;
    } else {
        v6 = 1;
    }
    if (a2 > 100000 - a3) {
        sub_1417117f0(a1, "Invalid cHRM white point");
        v6 = 0;
    }
    if (a4 > 100000 - v1) {
        sub_1417117f0(a1, "Invalid cHRM red point");
        v6 = 0;
    }
    if (v3 > 100000 - v4) {
        sub_1417117f0(a1, "Invalid cHRM green point");
        v6 = 0;
    }
    if (v2 > 100000 - v5) {
        sub_1417117f0(a1, "Invalid cHRM blue point");
        v6 = 0;
    }
    v7 = v5 - v1;
    v8 = v3 - a4;
    v9 = v4 - v1;
    v10 = v2 - a4;
    v11 = (uint16_t)(v8 >> 16);
    v12 = (uint16_t)(v7 >> 16);
    v13 = v12 * (uint16_t)v8 + (uint16_t)v7 * v11 + mulhi_u16((uint16_t)v7, (uint16_t)v8);
    v14 = (uint16_t)(v9 >> 16);
    v15 = (uint16_t)(v10 >> 16);
    v16 = (uint16_t)v10 * v14 + mulhi_u16((uint16_t)v10, (uint16_t)v9) + v15 * (uint16_t)v9;
    if ((uint16_t)(v13 >> 16) + v12 * v11 == (uint16_t)(v16 >> 16) + v15 * v14 && ((v13 << 16) | (uint16_t)((uint16_t)v7 * (uint16_t)v8)) == ((v16 << 16) | (uint16_t)((uint16_t)v10 * (uint16_t)v9))) {
        sub_1417117f0(a1, "Ignoring attempt to set cHRM RGB triangle with zero area");
        v6 = 0;
    }
    return v6;
}
