/* sub_1407f7c80 @ 0x1407f7c80
 * 966 bytes, 15 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f7d44 rand (import)
 *   0x1407f7db5 sub_1407b4110
 *   0x1407f7dba sub_14080a340
 *   0x1407f7e07 sub_1407b4110
 *   0x1407f7e0c sub_14080a340
 *   0x1407f7e47 sub_14080a340
 *   0x1407f7e54 sub_14080a340
 *   0x1407f7e61 sub_14080a340
 *   0x1407f7eaf sub_1407dacf0
 *   0x1407f7ec5 sub_14094d1d0
 *   0x1407f7f0e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1407f7f1c sub_14094d1d0
 *   0x1407f7f50 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1407f7f57 sub_14094d1d0
 *   0x1407f7fa0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1407f7c80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407f7c80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7c80_0) == 252, "");

struct s_1407dacf0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

struct s_1407f7c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7c80_32) == 1376, "");

struct s_1407f7c80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    union { uint32_t f0x55c_32; float f0x55c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7c80_33) == 1376, "");

struct s_1407f7c80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1372];
    uint32_t f0x55c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7c80_34) == 1376, "");

struct s_1407f7c80_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    uint32_t f0x558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7c80_35) == 1372, "");

struct s_1407f7c80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    uint32_t f0x558_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f7c80_36) == 1372, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407f7c80 sub_1407f7c80 (966 bytes)
// likely: that there is no result (heuristic)
void sub_1407f7c80(struct s_1407f7c80_0 *a1, uint64_t a2)
{
    int32_t v1, v3, v4, v6, v9, v29, v30, v31;
    uint64_t v2, v5, v8, v10, v20, v22, v24, v25, v27, v28;
    struct s_1407dacf0_0 *v7;
    struct s_1407f7c80_32 *v11;
    struct s_1407d4a90_0 *v12;
    float v13, v14, v16, v17;
    struct s_1407f7c80_33 *v15;
    uint32_t v18, v19, v23, v26;
    struct s_14094d1d0_0 *v21;
    uint8_t local_1d8[4];
    uint8_t local_1d0;
    uint32_t local_1c8;
    uint8_t local_1b8[8];
    uint32_t local_1b0;
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint32_t local_178;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = a1->f0xf8_32;
    shadow_0 = 0;
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    v3 = v1;
    v4 = 0;
    do {
        v5 = a1->f0xf0_64 + v2;
        if (v3 < 1) {
            v6 = v3;
            goto continue_b12;
        }
        v7 = (struct s_1407dacf0_0 *)shadow_1;
        v8 = 0;
        v9 = 0;
        do {
            v10 = a1->f0xf0_64 + v8;
            if (v10 != v5) {
                if (!(as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)rand() /* likely */)) / 32767.0f > 0.1f)) {
                    local_e8 = 0;
                    local_b8 = 0;
                    local_108 = 0;
                    *(uint128_u *)local_f8 = 0;
                    local_d8 = 0;
                    local_c8 = 0;
                    local_b0 = 0;
                    local_a4 = 0;
                    local_e0 = 0x3f800000;
                    local_dc = 0xffffffff;
                    local_a8 = 0xffffffff;
                    sub_1407b4110(&local_198, v10 + 16, *(uint64_u *)v10, 1);
                    v11 = (struct s_1407f7c80_32 *)sub_14080a340();
                    v12 = *(ptr_u *)v5;
                    v13 = as_f32(local_194) + 0.0f;
                    v14 = v11->f0x55c_f32 + as_f32(local_190);
                    *(float_u *)local_1a8 = as_f32(local_198) + 0.0f;
                    *(float_u *)&local_1a8[4] = v13;
                    local_1a0 = as_u32(v14);
                    sub_1407b4110(&local_18c, v5 + 16, v12, 1);
                    v15 = (struct s_1407f7c80_33 *)sub_14080a340();
                    v16 = as_f32(local_188) + 0.0f;
                    v17 = v15->f0x55c_f32 + as_f32(local_184);
                    *(float_u *)local_1b8 = as_f32(local_18c) + 0.0f;
                    *(float_u *)&local_1b8[4] = v16;
                    local_1b0 = as_u32(v17);
                    v18 = *(uint32_u *)(sub_14080a340() + 1372);
                    v19 = *(uint32_u *)(sub_14080a340() + 1368);
                    local_180 = *(uint32_u *)(sub_14080a340() + 1368);
                    local_17c = v19;
                    local_178 = v18;
                    v20 = sub_1407dacf0(v7, a1, &local_108, local_1b8, local_1a8, &local_180, 0, 0);
                    v21 = *(ptr_u *)&g_1424ffc98;
                    if ((uint32_t)v20 != 0) {
                        sub_14094d1d0(v21, 0);
                        v22 = *(uint64_u *)local_1b8;
                        local_120 = local_1b0;
                        v23 = local_1a0;
                        local_128 = v22;
                        v24 = *(uint64_u *)local_1a8;
                        local_110 = v23;
                        local_1c8 = 1;
                        local_1d0 = 0;
                        local_118 = v24;
                        *(uint8_t *)local_1d8 = 255;
                        AK__TempAlloc__DumpTempAllocsToFile();
                        goto continue_b10;
                    }
                    sub_14094d1d0(v21, 0);
                    v25 = *(uint64_u *)local_1b8;
                    local_150 = local_1b0;
                    v26 = local_1a0;
                    local_158 = v25;
                    v27 = *(uint64_u *)local_1a8;
                    local_140 = v26;
                    local_1c8 = 1;
                    local_1d0 = 0;
                    local_148 = v27;
                    *(uint8_t *)local_1d8 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
                    v28 = *(uint64_u *)local_f8;
                    local_130 = *(uint32_u *)&local_f8[8];
                    local_168 = 0;
                    local_160 = 0;
                    local_138 = v28;
                    *(uint32_u *)local_1d8 = 1;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    goto continue_b10;
                }
            }
        continue_b10:
            v29 = a1->f0xf8_32;
            v30 = v9 + 1;
            v8 = v8 + 176;
            v9 = v30;
        } while (v9 < v29);
        v4 = shadow_0;
        v6 = v29;
    continue_b12:
        v31 = v4 + 1;
        shadow_0 = v31;
        v2 = v2 + 176;
        v3 = v6;
        v4 = v31;
    } while (v4 < v3);
    return;
}
