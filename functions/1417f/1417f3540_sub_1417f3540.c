/* sub_1417f3540 @ 0x1417f3540
 * 561 bytes, 9 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417f35ca sub_1417f3430
 *   0x1417f366a sub_1409c4cc0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1417f3540(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417f3540_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417f3540_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3540_1) == 60, "");

struct s_1417f3540_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417f3540_0) == 24, "");

// 0x1417f3540 sub_1417f3540 (561 bytes)
// likely: the result (heuristic)
int8_t sub_1417f3540(struct s_1417f3540_0 *a1, struct s_1417f3540_1 *a2)
{
    uint128_t v1, v3;
    uint32_t v2, v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_70[8];
    uint8_t local_60[16];
    uint8_t local_50[16];
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    v1 = *(uint128_u *)((void *)a2 + 40);
    v2 = a2->f0x38_32;
    *(uint64_u *)local_98 = 0x3f800000;
    *(uint64_u *)&local_98[8] = 0;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)local_88 = 0x3f800000;
    *(uint64_u *)&local_88[8] = 0;
    local_74 = 0;
    local_78 = 0x3f800000;
    v3 = *(uint128_u *)((void *)a2 + 24);
    local_40 = v2;
    *(uint128_u *)local_50 = v1;
    v4 = a2->f0x4_32;
    *(uint128_u *)local_60 = v3;
    local_3c = a2->f0x0_32;
    local_34 = a2->f0x8_32;
    local_38 = v4;
    sub_1417f3430(local_98, local_60);
    v5 = a1->f0x4_f32;
    v6 = a1->f0x8_f32;
    v7 = a1->f0x0_f32;
    v8 = *(float_u *)&local_70[4];
    v9 = v7 * *(float_u *)&local_98[12] + v5 * *(float_u *)local_88 + v6 * *(float_u *)&local_88[4];
    v10 = *(float_u *)local_70;
    v11 = v7 * *(float_u *)&local_88[8] + v5 * *(float_u *)&local_88[12] + v6 * as_f32(local_78);
    *(float_u *)local_60 = as_f32(local_74) + (v7 * *(float_u *)local_98 + v5 * *(float_u *)&local_98[4] + v6 * *(float_u *)&local_98[8]);
    *(float_u *)&local_60[4] = v10 + v9;
    *(float_u *)&local_60[8] = v8 + v11;
    sub_1409c4cc0(&local_50[8], local_98, (void *)a1 + 24);
    v12 = a1->f0x10_f32;
    v13 = a1->f0xc_f32;
    v14 = a1->f0x14_f32;
    v15 = *(float_u *)local_60;
    v16 = as_f32(as_u32(v12 * as_f32(local_3c)) & 0x7fffffff) + as_f32(as_u32(v13 * *(float_u *)&local_50[8]) & 0x7fffffff) + as_f32(as_u32(v14 * as_f32(local_30)) & 0x7fffffff) - a2->f0xc_f32;
    if (v16 > v15) {
        return 0;
    }
    if (!(as_f32(as_u32(v16) ^ 0x80000000) >= v15)) {
        return 0;
    }
    v17 = *(float_u *)&local_60[4];
    v18 = as_f32(as_u32(v13 * *(float_u *)&local_50[12]) & 0x7fffffff) + as_f32(as_u32(v12 * as_f32(local_38)) & 0x7fffffff) + as_f32(as_u32(v14 * as_f32(local_2c)) & 0x7fffffff) - a2->f0x10_f32;
    if (!(v18 > v17) && as_f32(as_u32(v18) ^ 0x80000000) >= v17) {
        v19 = *(float_u *)&local_60[8];
        v20 = as_f32(as_u32(v13 * as_f32(local_40)) & 0x7fffffff) + as_f32(as_u32(v12 * as_f32(local_34)) & 0x7fffffff) + as_f32(as_u32(v14 * as_f32(local_28)) & 0x7fffffff) - a2->f0x14_f32;
        if (!(v20 > v19) && as_f32(as_u32(v20) ^ 0x80000000) >= v19) {
            return 1;
        }
    }
    return 0;
}
