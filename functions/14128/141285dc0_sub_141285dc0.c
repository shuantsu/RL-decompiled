/* sub_141285dc0 @ 0x141285dc0
 * 363 bytes, 7 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141285dd5 __chkstk
 *   0x141285deb sub_1411f3430
 *   0x141285e5f sub_1403e9b40
 *   0x141285e69 sub_140278d80
 *   0x141285e78 sub_140278d80
 *   0x141285e87 sub_140278d80
 *   0x141285eba sub_1412d1cd0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141285dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x141285dc0 sub_141285dc0 (363 bytes)
// likely: the result (heuristic)
int32_t sub_141285dc0(struct s_140278d80_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v7, v8, v9;
    uint8_t v2;
    uint8_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = a3;
    shadow_1 = a2;
    __chkstk();
    if ((uint32_t)sub_1411f3430(a1, 8192) == 0) {
        a4 = a4 << 3;
    }
    if (a4 != 0) {
        v1 = 0;
        do {
            v2 = (uint8_t)v1 & 7;
            v3 = v1 >> 3;
            shadow_3 = -(int32_t)(((uint8_t)shl32(1, (uint8_t)(7 - v2)) & *(uint8_t *)(v3 + a3)) != 0) & 0x80;
            v4 = sub_1403e9b40(a1);
            v5 = sub_140278d80(a1) + 256;
            v6 = sub_140278d80(a1) + 128;
            v7 = sub_140278d80(a1);
            sub_1412d1cd0(&shadow_3, &local_48, 1, 1, v7, v6, v5, (void *)a1 + 40, (uint32_t)v4);
            a3 = shadow_2;
            v8 = v3 + shadow_1;
            v9 = v1 + 1;
            *(uint8_t *)v8 = (~(uint8_t)ashr32(128, (uint8_t)((uint32_t)v1 & 7)) & *(uint8_t *)v8) | lshr8(local_48 & 0x80, v2);
            v1 = v9;
        } while (v1 < a4);
    }
    return 1;
}
