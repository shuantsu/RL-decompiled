/* sub_141285c10 @ 0x141285c10
 * 420 bytes, 7 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141285c2d __chkstk
 *   0x141285c73 sub_1411f32a0
 *   0x141285c7f sub_1403e9b40
 *   0x141285c89 sub_140278d80
 *   0x141285c98 sub_140278d80
 *   0x141285ca7 sub_140278d80
 *   0x141285cd8 sub_1412d1a50
 *   0x141285ce4 sub_1411f3360
 *   0x141285d15 sub_1411f32a0
 *   0x141285d24 sub_1403e9b40
 *   0x141285d2e sub_140278d80
 *   0x141285d3d sub_140278d80
 *   0x141285d4c sub_140278d80
 *   0x141285d7d sub_1412d1a50
 *   0x141285d8c sub_1411f3360
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141285c10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

// 0x141285c10 sub_141285c10 (420 bytes)
// likely: the result (heuristic)
int32_t sub_141285c10(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint32_t local_38;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (void *)a1 + 40;
    if (a4 >= 0x40000000) {
        v2 = a4 >> 30;
        *(uint64_u *)shadow_3 = a4 + v2 * 0xffffffffc0000000;
        do {
            local_38 = (uint32_t)sub_1411f32a0(a1);
            v3 = sub_1403e9b40(a1);
            v4 = sub_140278d80(a1) + 256;
            v5 = sub_140278d80(a1) + 128;
            sub_1412d1a50(a3, a2, 0x40000000, sub_140278d80(a1), v5, v4, v1, &local_38, (uint32_t)v3);
            sub_1411f3360(a1, local_38);
            a3 = (void *)((uint64_t)a3 + 0x40000000);
            a2 = (void *)((uint64_t)a2 + 0x40000000);
            v2 = v2 - 1;
        } while (v2 != 0);
        a4 = *(uint64_u *)shadow_3;
    }
    if (a4 != 0) {
        *(uint32_u *)shadow_3 = (uint32_t)sub_1411f32a0(a1);
        v6 = sub_1403e9b40(a1);
        v7 = sub_140278d80(a1) + 256;
        v8 = sub_140278d80(a1) + 128;
        sub_1412d1a50(a3, a2, (uint32_t)a4, sub_140278d80(a1), v8, v7, v1, shadow_3, (uint32_t)v6);
        sub_1411f3360(a1, *(uint32_u *)shadow_3);
    }
    return 1;
}
