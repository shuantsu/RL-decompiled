/* sub_1418acbe0 @ 0x1418acbe0
 * 1247 bytes, 23 blocks, 267 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a001a0
 * calls:
 *   0x1418acd03 sub_14081b280
 *   0x1418acd31 cosf (import)
 *   0x1418acd3f sinf (import)
 *   0x1418acdd7 sub_1418aec60
 *   0x1418ace01 sub_1409c4930
 *   0x1418ace2f sub_1418b4b00
 *   0x1418ace3f (indirect)
 *   0x1418ace55 sub_14180a490
 *   0x1418ace60 (indirect)
 *   0x1418ace77 sub_14180a860
 *   0x1418ace87 sub_1418049f0
 *   0x1418acf48 sub_1418af3a0
 *   0x1418acf5d sub_141804ad0
 *   0x1418acf94 sub_1418b4c40
 *   0x1418acfa9 (indirect)
 *   0x1418acfb9 sub_1417eca00
 *   0x1418acfd0 sub_1418b5a70
 *   0x1418acff0 sub_1418b1620
 *   0x1418ad017 sub_14186cb30
 *   0x1418ad053 sub_1418b4a10
 *   0x1418ad063 sub_141804ad0
 *   0x1418ad078 sub_141804ad0
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * globals:
 *   0x14255abc4 g_14255abc4 read 4
 *   0x14255ac68 g_14255ac68 read 4
 * interface:
 *   signature: v128@xmm0 sub_1418acbe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418acbe0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1418acbe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_1418acbe0_32 * */
    uint64_t f0x180_64; /* struct s_1418acbe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acbe0_1) == 392, "");

struct s_1418acbe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
    union { uint32_t f0x124_32; float f0x124_f32; };
    union { uint32_t f0x128_32; float f0x128_f32; };
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acbe0_0) == 328, "");

struct s_1418acbe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[88];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[292];
    union { uint32_t f0x2e4_32; float f0x2e4_f32; };
    union { uint32_t f0x2e8_32; float f0x2e8_f32; };
    union { uint32_t f0x2ec_32; float f0x2ec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acbe0_32) == 752, "");

struct s_1418acbe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[176];
    union { uint32_t f0xb8_32; float f0xb8_f32; };
    uint8_t _pad_0xbc[452];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418acbe0_33) == 648, "");

struct s_14180a490_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

struct s_1418af3a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1418b4c40_2; /* likely: accessed elsewhere (types.h) */

// 0x1418acbe0 sub_1418acbe0 (1247 bytes)
// likely: the result (heuristic)
uint128_t sub_1418acbe0(struct s_1418acbe0_0 *a1, struct s_1418acbe0_1 *a2, void *a3, float a4, uint8_t a5)
{
    uint32_t v1, v22, v25;
    struct s_1418acbe0_32 *v2;
    struct s_1418acbe0_33 *v3;
    float v4, v5, v6, v9, v15, v16, v17, v18, v19, v20, v21, v23, v24;
    uint128_t v7, v8;
    bool v10, v13;
    uint64_t v11;
    void *v12;
    struct s_1418049f0_16 *v14;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint8_t local_188[16];
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint128_t local_15c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint128_t local_130;
    uint128_t local_120;
    uint32_t local_110;
    uint8_t local_108[16];
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint8_t local_e0[72];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = (uint64_t)a3;
    local_f8 = 0xfffffffffffffffe;
    if (!f32_lessgreater(*(float_u *)&g_14255ac68 * *(float_u *)&g_14255abc4, 0.0f)) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    v2 = (struct s_1418acbe0_32 *)a2->f0x178_64;
    v3 = (struct s_1418acbe0_33 *)a2->f0x180_64;
    v4 = v3->f0xb8_f32;
    a1->f0x12c_32 = v2->f0x158_32;
    a1->f0x130_32 = v2->f0x15c_32;
    a1->f0x134_32 = v2->f0x160_32;
    v5 = v4 * v2->f0x2ec_f32 * a4;
    v6 = v4 * v2->f0x2e8_f32 * a4;
    a1->f0x120_f32 = v4 * v2->f0x2e4_f32 * a4;
    a1->f0x124_f32 = v6;
    a1->f0x128_f32 = v5;
    a1->f0x138_32 = a1->f0x120_32;
    a1->f0x13c_32 = a1->f0x124_32;
    a1->f0x140_32 = a1->f0x128_32;
    sub_14081b280((void *)a1 + 312, /*out xmm0*/ &v7);
    a1->f0x144_32 = v7;
    if (!(as_f32((uint32_t)v7) > 0.0001f)) {
        return 0x7f7fffff;
    }
    v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) * 0.5f), 0, 32);
    local_18c = (uint32_t)cosf(v8) /* likely */;
    v9 = as_f32((uint32_t)sinf(v8) /* likely */);
    local_198 = as_u32(v9 * a1->f0x138_f32);
    local_194 = as_u32(v9 * a1->f0x13c_f32);
    local_190 = as_u32(v9 * a1->f0x140_f32);
    if ((v2->f0x1bc_32 & 0x200) == 0) {
        return 0x7f7fffff;
    }
    local_15c = *(uint128_u *)((void *)v2 + 356);
    v10 = a5 != 0;
    v11 = (v10 ? (uint32_t)284 : 344) + (uint64_t)v2;
    local_168 = *(uint32_u *)v11;
    local_164 = *(uint32_u *)(v11 + 4);
    local_160 = *(uint32_u *)(v11 + 8);
    v12 = (void *)v2 + 372;
    sub_1418aec60(&local_168, v12, a2, local_e0);
    *(uint64_u *)local_188 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_188[8] = 0xff7fffff7f7fffff;
    local_178 = 0xff7fffff;
    local_174 = 0xff7fffff;
    sub_1409c4930(&local_148, &local_198);
    sub_1418b4b00(local_e0, a1->f0x144_32, (void *)a1 + 312, (void *)a1 + 300, &local_148, local_188);
    v13 = v1 == 0;
    if (!v13) {
        sub_14180a490(VCALL(v3, 62)(v3) /* likely */, local_e0, 0xff00, 1);
        sub_14180a860(VCALL(v3, 62)(v3) /* likely */, local_188, 0xffff, 1);
    }
    local_e8 = (uint64_t)v3;
    v14 = (struct s_1418049f0_16 *)sub_1418049f0(v3->f0x280_64, __noarg, __noarg, __noarg) /* likely */;
    local_f0 = (uint64_t)v14;
    v15 = *(float_u *)&local_188[12];
    v16 = as_f32(local_178);
    v17 = v16 + *(float_u *)&local_188[4];
    v18 = as_f32(local_174);
    v19 = v18 + *(float_u *)&local_188[8];
    local_148 = as_u32((v15 + *(float_u *)local_188) * 0.5f);
    local_144 = as_u32(v17 * 0.5f);
    local_140 = as_u32(v19 * 0.5f);
    v20 = v16 - *(float_u *)&local_188[4];
    v21 = v18 - *(float_u *)&local_188[8];
    local_13c = as_u32((v15 - *(float_u *)local_188) * 0.5f);
    local_138 = as_u32(v20 * 0.5f);
    local_134 = as_u32(v21 * 0.5f);
    local_130 = 0x3f800000;
    local_120 = 0x3f800000;
    local_110 = 0x3f800000;
    v22 = (uint32_t)sub_1418af3a0(v14, v2, shadow_2, &local_148, &shadow_0);
    if (v22 != 0) {
        shadow_3 = 0x7f7fffff;
        sub_1418b4c40(a1, v3, shadow_2, local_188, v22, shadow_0);
        if (!v13 && !v10) {
            sub_1417eca00((void *)a1 + 192, VCALL(v3, 62)(v3) /* likely */);
        }
        sub_1418b5a70(a1, &local_168, v12, a2);
        sub_1418b1620(a1, v3, &shadow_3, &local_198, local_108);
        v23 = as_f32(shadow_3);
        if (v23 >= 0.0f && !(v23 >= 1.0f)) {
            v24 = v23 * a4;
            if ((uint32_t)sub_14186cb30(v2, v24) != 0 && !v10 && !(v24 >= 0.01f)) {
                v25 = v2->f0x1bc_32;
                if (((uint8_t)(v25 >> 10) & 1) != 0) {
                    v2->f0x1bc_32 = v25 | 0x800;
                    sub_1418b4a10(v2, &local_198, local_108);
                }
            }
            sub_141804ad0(v3->f0x280_64, v14);
            return (uint128_t)as_u32(v24);
        }
        sub_141804ad0(v3->f0x280_64, v14);
    } else {
        sub_141804ad0(v3->f0x280_64, v14);
    }
    return 0x7f7fffff;
}
