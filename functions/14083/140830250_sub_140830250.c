/* sub_140830250 @ 0x140830250
 * 1225 bytes, 27 blocks, 257 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140830357 sub_140735830
 *   0x1408304ec (indirect)
 *   0x140830637 sub_140735830
 *   0x140830652 (indirect)
 *   0x14083067e sub_1407953d0
 *   0x1408306a8 sub_140735830
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140830250(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140417830_1 (likely: the first parameter of 55 functions, structs.tsv)
 */
struct s_140830250_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[45];
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140830250_0) == 202, "");

struct s_140830250_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140830250_1) == 12, "");

// 0x140830250 sub_140830250 (1225 bytes)
// likely: the result (heuristic)
int32_t sub_140830250(struct s_140830250_0 *a1, struct s_140830250_1 *a2)
{
    void *v1, *v30;
    uint64_t v2, v3, v15, v24, v27, v28;
    float v4, v5, v6, v7, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26, v29;
    bool v8;
    uint32_t v14;
    uint8_t local_148[8];
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint64_t local_128;
    uint32_t local_120;
    uint8_t local_118[16];
    uint8_t local_108[24];
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_a8;
    uint32_t local_a0;

    if (a1->f0xc9_8 == 11) {
        a1->f0x90_f32 = a2->f0x0_f32 + a1->f0x90_f32;
        a1->f0x94_f32 = a2->f0x4_f32 + a1->f0x94_f32;
        a1->f0x98_f32 = a2->f0x8_f32 + a1->f0x98_f32;
        return 0;
    }
    v1 = (void *)a1 + 156;
    v2 = *(uint64_u *)&g_1424ffc98;
    local_c8 = 0;
    local_c0 = 0;
    local_b4 = 0;
    *(uint128_u *)local_118 = 0;
    *(uint128_u *)local_108 = 0;
    *(uint64_u *)&local_108[16] = 0;
    local_f0 = 0x3f800000;
    local_ec = 0xffffffff;
    local_e8 = 0;
    local_d8 = 0;
    local_b8 = 0xffffffff;
    v3 = sub_140735830(v2, a1, a2, v1, 0, local_118) /* likely */;
    if (!(1.0f > as_f32(local_f0))) {
        return v3;
    }
    v4 = a2->f0x8_f32;
    v5 = a2->f0x0_f32;
    v6 = a2->f0x4_f32;
    local_128 = 0;
    local_120 = 0xbf800000;
    v7 = v6 * v6 + v5 * v5 + v4 * v4;
    v8 = f32_unordered(v7, 1.0f);
    if (v8 || f32_lessgreater(v7, 1.0f)) {
        if (!(1e-8f > v7)) {
            v9 = 1.0f / f32_sqrt(v7);
            v10 = v9 * v6;
            *(float_u *)&local_148[4] = v10;
            v11 = v9 * v4;
            v12 = v9 * v5;
            v13 = v10;
        } else {
            *(uint32_u *)&local_148[4] = 0;
            v11 = 0.0f;
            v12 = 0.0f;
            v13 = 0.0f;
        }
        local_140 = as_u32(v11);
        *(float_u *)local_148 = v12;
    } else {
        v14 = a2->f0x8_32;
        v15 = a2->f0x0_64;
        *(uint64_u *)local_148 = v15;
        v12 = *(float_u *)local_148;
        local_140 = v14;
        v13 = as_f32((uint32_t)(v15 >> 32));
        v11 = as_f32(v14);
    }
    v16 = *(float_u *)&local_108[20];
    v17 = v13 * 0.0f + v12 * 0.0f - v11;
    if (!(0.2f > as_f32(as_u32(v16) & 0x7fffffff)) || !(0.5f > v17) || !(v17 > -0.2f)) {
        v18 = *(float_u *)&local_108[16];
        v19 = 1.0f - as_f32(local_f0);
        v20 = v6 * v18 + v5 * *(float_u *)&local_108[12] + v4 * v16;
        v21 = (v5 - v20 * *(float_u *)&local_108[12]) * v19;
        local_138 = as_u32(v21);
        v22 = (v6 - v20 * v18) * v19;
        local_134 = as_u32(v22);
        v23 = (v4 - v20 * v16) * v19;
        local_130 = as_u32(v23);
        if (!(v22 * v6 + v21 * v5 + v23 * v4 >= 0.0f)) {
            return v3;
        }
        v24 = ((uint64_t)as_u32(v18) << 32) | *(uint32_u *)&local_108[12];
        *(uint64_u *)&local_108[12] = v24;
        local_a8 = v24;
        local_a0 = as_u32(v16);
        if (v8 || f32_lessgreater(v7, 1.0f)) {
            if (!(1e-8f > v7)) {
                v25 = 1.0f / f32_sqrt(v7);
                v26 = v25 * v4;
                v27 = v_shuffle32x4(insert128(0x3f800000, as_u32(v25 * v5), 0, 32), insert128(0x3f800000, as_u32(v25 * v6), 0, 32), 0, 4, 1, 5);
            } else {
                v26 = 0.0f;
                v27 = 0;
            }
        } else {
            v26 = a2->f0x8_f32;
            v27 = a2->f0x0_64;
        }
        v28 = *(uint64_u *)&g_1424ffc98;
        local_140 = as_u32(v26);
        *(uint64_u *)local_148 = v27;
        sub_140735830(v28, a1, &local_138, v1, 0, local_118) /* likely */;
        if (1.0f > as_f32(local_f0)) {
            VCALL(a1, 132)(a1, &local_108[12], *(uint64_u *)&local_118[8]) /* likely */;
            sub_1407953d0(a1, local_148, &local_138, &local_108[12], &local_a8, local_f0);
            sub_140735830(*(uint64_u *)&g_1424ffc98, a1, &local_138, v1, 0, local_118) /* likely */;
        }
    } else {
        v29 = 1.0f - as_f32(local_f0);
        v30 = (void *)a1->f0x0_64;
        local_138 = as_u32(v29 * v5);
        local_134 = as_u32(v29 * v6);
        local_130 = as_u32(v29 * v4);
        VTCALL(v30, 133)(a1, &local_128, local_148, &local_138, local_118) /* likely */;
    }
    return v3;
}
