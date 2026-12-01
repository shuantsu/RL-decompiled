/* sub_140969ba0 @ 0x140969ba0
 * 885 bytes, 13 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140969da1 malloc (import)
 *   0x140969ddf free (import)
 *   0x140969ec6 (indirect)
 *   0x140969ee4 free (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x141cf4a08 g_141cf4a08 stored
 *   0x14206ed20 vtable_NxShapeDesc stored
 * interface:
 *   signature: i64@rax sub_140969ba0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140969ba0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969ba0_1) == 60, "");

struct s_140969ba0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140969ba0_16) == 16, "");

// 0x140969ba0 sub_140969ba0 (885 bytes)
// likely: the result (heuristic)
struct s_140969ba0_16 *sub_140969ba0(void *a1, struct s_140969ba0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11;
    float v12;
    void *v13, *v14, *v15, *v16, *v17;
    struct s_140969ba0_16 *v18;
    uint64_t v19;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint128_t local_188;
    uint128_t local_178;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_158;
    uint64_t local_154;
    uint64_t local_14c;
    uint64_t local_144;
    uint32_t local_13c;
    uint64_t local_138;
    uint64_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint32_t local_98;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_40;

    *(uint128_u *)local_1f8 = 0;
    *(uint128_u *)local_1e8 = 0;
    *(uint128_u *)local_1d8 = 0;
    *(uint128_u *)local_1b8 = 0;
    *(uint128_u *)local_1a8 = 0;
    *(uint128_u *)local_198 = 0;
    *(uint64_u *)local_1e8 = 0;
    local_1c8 = 0;
    *(uint64_u *)local_1d8 = 0;
    *(uint16_u *)&local_1d8[8] = 0;
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)local_198 = 0;
    *(uint32_u *)&local_1b8[8] = 1;
    *(ptr_u *)local_1a8 = &local_1a8[8];
    v1 = a2->f0x14_32;
    v2 = a2->f0x24_32;
    v3 = a2->f0x8_32;
    v4 = a2->f0x18_32;
    v5 = a2->f0x28_32;
    v6 = insert128((uint128_t)(((uint64_t)a2->f0x0_32 << 32) | 0), a2->f0x10_32, 0, 32);
    v7 = insert128(v_shuffle32x4(v6, v6, 2, 1, 4, 7), a2->f0x20_32, 0, 32);
    v8 = insert128(v_shuffle32x4(v7, v7, 3, 1, 6, 4), a2->f0x4_32, 0, 32);
    local_218 = v_shuffle32x4(v8, v8, 1, 2, 7, 4);
    v9 = insert128((uint128_t)(((uint64_t)v1 << 32) | 0), v2, 0, 32);
    v10 = insert128(v_shuffle32x4(v9, v9, 2, 1, 4, 7), v3, 0, 32);
    v11 = insert128(v_shuffle32x4(v10, v10, 3, 1, 6, 4), v4, 0, 32);
    local_208 = v_shuffle32x4(v11, v11, 1, 2, 7, 4);
    *(uint32_u *)local_1f8 = v5;
    *(float_u *)&local_1f8[4] = a2->f0x30_f32 * 0.02f;
    *(float_u *)&local_1f8[8] = a2->f0x34_f32 * 0.02f;
    v12 = a2->f0x38_f32 * 0.02f;
    *(float_u *)&local_1f8[12] = v12;
    *(uint32_u *)&local_1e8[8] = 0x3f800000;
    *(uint32_u *)&local_1e8[12] = 1;
    local_c0 = 1;
    local_c8 = (uint64_t)&g_141cf4a08;
    local_bc = 0x3f800000;
    local_b8 = u128(0x3f80000000000000, 0x0);
    local_a8 = u128(0x3f80000000000000, 0x0);
    local_94 = 0;
    local_98 = 0;
    local_8c = 0x120008;
    local_80 = 0;
    local_70 = 0xbf800000;
    local_78 = 0x3f800000;
    local_74 = 0xbf800000;
    local_68 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 0x3f800000;
    if (*(uint64_u *)&local_198[8] != 0) {
        v13 = NULL;
    } else {
        v14 = (void *)malloc(16, v12, 0.02f, v2) /* likely */;
        v15 = *(ptr_u *)local_198;
        v16 = *(ptr_u *)&local_1a8[8];
        if (v16 == v15) {
            v17 = v14;
        } else {
            v17 = v14;
            do {
                *(uint64_u *)v17 = *(uint64_u *)v16;
                v17 = v17 + 8;
                v16 = v16 + 8;
            } while (v16 != v15);
            v16 = *(ptr_u *)&local_1a8[8];
        }
        if (v16 != NULL) {
            free(v16, v16, v17, v15) /* likely */;
            v16 = *(ptr_u *)&local_1a8[8];
        }
        *(ptr_u *)&local_198[8] = v14 + 16;
        v13 = v14 + ((uint64_t)(uint32_t)((*(uint64_u *)local_198 - (uint64_t)v16) >> 3) << 3);
        *(ptr_u *)local_198 = v13;
        *(ptr_u *)&local_1a8[8] = v14;
    }
    *(ptr_u *)v13 = &local_c8;
    *(uint64_u *)local_198 = *(uint64_u *)local_198 + 8;
    local_188 = 0x3f800000;
    local_178 = 0x3f800000;
    local_168 = 0x3f800000;
    local_160 = 0;
    local_154 = 0;
    local_158 = 0;
    local_144 = 0;
    local_14c = 0;
    local_138 = 0;
    local_13c = 0;
    local_130 = 0x3ecccccc;
    local_128 = 0x3d4ccccd;
    local_124 = 0xbf800000;
    local_118 = 0xbf800000;
    local_114 = 0xbf800000;
    local_120 = 0;
    local_110 = 4;
    local_10c = 0xbf800000;
    local_108 = 0;
    local_104 = 0x7f7fffff;
    local_11c = 2432;
    *(ptr_u *)local_1e8 = &local_188;
    v18 = (struct s_140969ba0_16 *)VCALL(a1, 7)(a1, &local_218) /* likely */;
    v18->f0x8_64 = 0;
    local_c8 = (uint64_t)&vtable_NxShapeDesc;
    v19 = *(uint64_u *)&local_1a8[8];
    if (v19 != 0) {
        free(v19) /* likely */;
    }
    return v18;
}
