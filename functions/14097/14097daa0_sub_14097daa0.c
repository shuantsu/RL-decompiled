/* sub_14097daa0 @ 0x14097daa0
 * 749 bytes, 41 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097db00 sub_1403963c0
 *   0x14097db2e sub_14037cc80
 *   0x14097db67 sub_14037c950
 *   0x14097dcab memmove (import)
 *   0x14097dcbf sub_1402d7bd0
 *   0x14097dce4 sub_140324c10
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141cef5a0 u"FSimplex::Reduce() - Unexpected dimensionality %d"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i64@rax sub_14097daa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14097daa0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_14097daa0_32 * */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097daa0_0) == 32, "");

struct s_14097daa0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097daa0_1) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14097daa0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[24];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097daa0_32) == 48, "");

struct s_14037cc80_0; /* likely: accessed elsewhere (types.h) */

struct s_14097daa0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097daa0_33) == 12, "");

// 0x14097daa0 sub_14097daa0 (749 bytes)
// likely: the result (heuristic)
uint64_t sub_14097daa0(struct s_14097daa0_0 *a1, struct s_14097daa0_1 *a2)
{
    uint32_t v1, v26;
    float v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v27;
    struct s_14037cc80_0 *v3;
    struct s_14097daa0_32 *v13, *v14;
    uint128_t v15;
    int32_t v16, v17, v19, v22, v25;
    uint64_t v18, v20, v21, v23, v24;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t ret_addr[8]; // in the caller's frame: entry sp + 0

    v1 = a1->f0x8_32;
    *(uint128_u *)local_58 = 0;
    if (v1 == 1) {
        *(uint32_u *)local_58 = 0x3f800000;
        v2 = 1.0f;
        v3 = (struct s_14037cc80_0 *)ret_addr;
        v4 = *(float_u *)&local_58[4];
        v5 = *(float_u *)&local_58[8];
    } else if (v1 == 2) {
        v3 = (struct s_14037cc80_0 *)a1->f0x0_64;
        v6 = *(float_u *)v3;
        v7 = *(float_u *)((void *)v3 + 4);
        v8 = *(float_u *)((void *)v3 + 36) - v6;
        v9 = *(float_u *)((void *)v3 + 8);
        v10 = *(float_u *)((void *)v3 + 40) - v7;
        v11 = *(float_u *)((void *)v3 + 44) - v9;
        if (f32_unordered(v8, 0.0f) || f32_lessgreater(v8, 0.0f)) {
            v12 = (a2->f0x0_f32 - v6) / v8;
        } else if (f32_unordered(v10, 0.0f) || f32_lessgreater(v10, 0.0f)) {
            v12 = (a2->f0x4_f32 - v7) / v10;
        } else if (f32_unordered(v11, 0.0f) || f32_lessgreater(v11, 0.0f)) {
            v12 = (a2->f0x8_f32 - v9) / v11;
        } else {
            v12 = 0.0f;
        }
        v2 = 1.0f - v12;
        *(float_u *)&local_58[4] = v12;
        *(float_u *)local_58 = v2;
        v4 = v12;
        v5 = *(float_u *)&local_58[8];
    } else if (v1 == 3) {
        v13 = (struct s_14097daa0_32 *)a1->f0x0_64;
        v3 = (struct s_14037cc80_0 *)sub_14037c950(local_68, a2, v13, (void *)v13 + 36, (void *)v13 + 72);
        v2 = *(float_u *)v3;
        v4 = *(float_u *)((void *)v3 + 4);
        v5 = *(float_u *)((void *)v3 + 8);
        *(float_u *)local_58 = v2;
        *(float_u *)&local_58[4] = v4;
        *(float_u *)&local_58[8] = v5;
    } else if (v1 == 4) {
        v14 = (struct s_14097daa0_32 *)a1->f0x0_64;
        v3 = (struct s_14037cc80_0 *)sub_14037cc80(local_58, a2, v14, (void *)v14 + 36, (void *)v14 + 72, (void *)v14 + 108);
        v15 = *(uint128_u *)v3;
        *(uint128_u *)local_58 = v15;
        v2 = as_f32((uint32_t)v15);
        v4 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 5, 5));
        v5 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 2, 2, 6, 6));
    } else {
        v3 = (struct s_14037cc80_0 *)sub_1403963c0(*(uint64_u *)&g_1422b1420, u"FSimplex::Reduce() - Unexpected dimensionality %d", v1 - 1) /* likely */;
        v2 = *(float_u *)local_58;
        v4 = *(float_u *)&local_58[4];
        v5 = *(float_u *)&local_58[8];
    }
    v16 = a1->f0x8_32;
    v17 = v16 - 1;
    if (v17 >= 0) {
        v18 = (uint64_t)local_58 + ((int64_t)v17 << 2);
        v19 = v17;
        v20 = (int64_t)v16 * 36;
        v21 = (int64_t)v17 * 36;
        v3 = (struct s_14037cc80_0 *)(uint64_t)v17;
        do {
            if (!(0.001f > *(float_u *)v18)) goto continue_b29;
            v22 = ~v19 + a1->f0x8_32;
            if (v22 != 0) {
                v23 = a1->f0x0_64;
                memmove(v23 + v21, v20 + v23, (int64_t)v22 * 36) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 - 1;
            v3 = (struct s_14037cc80_0 *)sub_1402d7bd0(a1->f0x8_32, a1->f0xc_32, 36);
            if ((uint32_t)(uint64_t)v3 == a1->f0xc_32) goto continue_b29;
            a1->f0xc_32 = (uint32_t)(uint64_t)v3;
            v24 = a1->f0x0_64;
            if (v24 != 0 || (int32_t)(uint64_t)v3 >= 1) {
                v3 = (struct s_14037cc80_0 *)sub_140324c10(v24, (uint32_t)((uint64_t)v3 * 9) << 2, 8) /* likely */;
                a1->f0x0_64 = (uint64_t)v3;
            }
        continue_b29:
            v25 = v19 - 1;
            v18 = v18 - 4;
            v19 = v25;
            v20 = v20 - 36;
            v21 = v21 - 36;
        } while (v19 > -1);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    if (!(v2 > 0.001f)) {
        v26 = 0;
    } else {
        a1->f0x10_f32 = v2;
        v26 = 1;
    }
    if (v4 > 0.001f) {
        v3 = (struct s_14037cc80_0 *)(uint64_t)v26;
        *(float_u *)((void *)a1 + ((uint64_t)v3 << 2) + 16) = v4;
        v26 = v26 + 1;
    }
    if (v5 > 0.001f) {
        v3 = (struct s_14037cc80_0 *)(uint64_t)v26;
        *(float_u *)((void *)a1 + ((uint64_t)v3 << 2) + 16) = v5;
        v26 = v26 + 1;
    }
    v27 = *(float_u *)&local_58[12];
    if (v27 > 0.001f) {
        v3 = (struct s_14037cc80_0 *)(uint64_t)v26;
        *(float_u *)((void *)a1 + ((uint64_t)v3 << 2) + 16) = v27;
    }
    return (uint64_t)v3;
}
