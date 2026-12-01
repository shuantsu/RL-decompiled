/* sub_1412b5d90 @ 0x1412b5d90
 * 668 bytes, 7 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b5da6 __chkstk
 *   0x1412b5dc8 sub_1412b6030
 *   0x1412b5de9 sub_1412b5920
 *   0x1412b5dfb sub_1412f5d00
 *   0x1412b5e10 sub_1412f4b00
 *   0x1412b5e26 sub_1412f6110
 *   0x1412b5e40 sub_1412f5d00
 *   0x1412b5e54 sub_1412f4b00
 *   0x1412b5e69 sub_1412f5e50
 *   0x1412b5e9d sub_1412b3490
 *   0x1412b5eb5 sub_1412f5d00
 *   0x1412b5ec7 sub_1412f4b00
 *   0x1412b5edd sub_1412f6110
 *   0x1412b5ef7 sub_1412f5d00
 *   0x1412b5f0b sub_1412f4b00
 *   0x1412b5f40 sub_1412f5e50
 *   0x1412b5f75 sub_1412b3490
 *   0x1412b5f87 sub_1412f5d00
 *   0x1412b5f99 sub_1412f4b00
 *   0x1412b5fab sub_1412f6110
 *   0x1412b5fbd sub_1412f5d00
 *   0x1412b5fce sub_1412f4b00
 *   0x1412b5fee sub_14000b700
 *   0x1412b5ffc sub_14000b700
 *   0x1412b6013 __security_check_cookie
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc2a50 g_141fc2a50 arg
 * interface:
 *   signature: void sub_1412b5d90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412b3490_0 (likely: the first parameter of 27 functions, structs.tsv)
 */
struct s_1412f5e50_1; /* likely: accessed elsewhere (types.h) */

struct s_1412b3e30_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b5d90 sub_1412b5d90 (668 bytes)
// likely: that there is no result (heuristic)
void sub_1412b5d90(struct s_1412b3e30_0 *a1, struct s_1412f5e50_1 *a2, uint32_t a3)
{
    uint128_t v1, v2, v3, v8, v9, v10;
    void *v4;
    int32_t v5;
    struct s_1412b3e30_0 *v6;
    uint64_t v7;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[64];
    uint8_t local_1e8[64];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[64];
    uint8_t local_128[64];
    uint8_t local_e8[64];
    uint8_t local_a8[64];
    uint8_t local_68[64];

    __chkstk();
    sub_1412b6030(a1, a2);
    if (a3 == 0) {
        return;
    }
    sub_1412b5920(local_228, a2, 0);
    sub_1412f5d00(local_128, local_1e8, local_228);
    sub_1412f4b00(local_e8, local_228, local_1e8);
    sub_1412f6110(local_a8, local_168, 0x13154);
    sub_1412f5d00(local_a8, &g_141fc2a50, local_a8);
    sub_1412f4b00(local_68, &local_1a8, &local_1a8);
    sub_1412f5e50(&local_268, &local_1a8, (void *)a1 + 192);
    v1 = local_258;
    local_1a8 = local_268;
    v2 = local_248;
    local_198 = v1;
    v3 = local_238;
    local_188 = v2;
    local_178 = v3;
    sub_1412b3490(local_228, a1, 0);
    sub_1412f5d00((void *)a1 + 256, local_1e8, local_228);
    sub_1412f4b00((void *)a1 + 320, local_228, local_1e8);
    v4 = (void *)a1 + 384;
    sub_1412f6110(v4, local_168, 0x13154);
    sub_1412f5d00(v4, &g_141fc2a50, v4);
    sub_1412f4b00((void *)a1 + 448, &local_1a8, &local_1a8);
    v5 = (uint32_t)1 << ((uint8_t)a3 & 0x1f);
    if (v5 >= 3) {
        v6 = (void *)a1 + 640;
        v7 = (uint32_t)(v5 - 2);
        do {
            sub_1412f5e50(&local_268, &local_1a8, local_68);
            v8 = local_258;
            local_1a8 = local_268;
            v9 = local_248;
            local_198 = v8;
            v10 = local_238;
            local_188 = v9;
            local_178 = v10;
            sub_1412b3490(local_228, local_128, 0);
            sub_1412f5d00((void *)v6 - 128, local_1e8, local_228);
            sub_1412f4b00((void *)v6 - 64, local_228, local_1e8);
            sub_1412f6110(v6, local_168, 0x13154);
            sub_1412f5d00(v6, &g_141fc2a50, v6);
            sub_1412f4b00((void *)v6 + 64, &local_1a8, &local_1a8);
            v6 = (void *)v6 + 256;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    sub_14000b700(local_228, 256);
    sub_14000b700(local_128, 256);
    return;
}
