/* sub_14104f200 @ 0x14104f200
 * 708 bytes, 34 blocks, 186 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104f433 expf (import)
 *   0x14104f476 sub_140fbc1b0
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 18 loads from read-only memory folded
 * globals:
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fe7c g_14238fe7c read 2
 * interface:
 *   signature: i32@rax sub_14104f200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdba60_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14104f200_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f200_1) == 39, "");

struct s_14104f200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f200_0) == 76, "");

// 0x14104f200 sub_14104f200 (708 bytes)
// likely: the result (heuristic)
int32_t sub_14104f200(struct s_14104f200_0 *a1, struct s_14104f200_1 *a2, uint32_t a3)
{
    uint8_t v1, v2, v3;
    float v4, v5, v6, v7, v9, v10, v12, v16;
    uint32_t v8, v11, v13, v14, v18, v21, v26;
    uint128_t v15, v19;
    uint16_t v17;
    void *v20, *v24;
    uint64_t v22, v23, v27;
    bool v25;

    v1 = a1->f0x40_8;
    a1->f0x0_64 = a2->f0x8_64;
    v2 = ((v1 ^ a2->f0x24_8) & 1) ^ a1->f0x40_8;
    a1->f0x40_8 = v2;
    v3 = (((a2->f0x26_8 << 1) ^ v2) & 2) ^ v2;
    a1->f0x40_8 = v3;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x10_32 = a2->f0x10_32;
    v4 = a2->f0x10_f32;
    v5 = a2->f0x14_f32;
    if (a2->f0x24_8 != 0) {
        v6 = v4 * 0.05f;
        if (!(v6 >= -37.0f) || v6 > 37.0f) {
            v7 = 0.0f;
            v4 = 0.0f;
        } else if (f32_lessgreater(v6, 0.0f)) {
            v8 = f32_to_i64_trunc(v6 * 27866352.0f + 1065353200.0f);
            v9 = as_f32((v8 & 0x7fffff) + 0x3f800000);
            v7 = 0.0f;
            v4 = ((v9 * 0.32518977f + 0.020805772f) * v9 + 0.65304345f) * as_f32(v8 & 0xff800000);
        } else {
            v7 = 0.0f;
            v4 = 1.0f;
        }
        v10 = v5 * 0.05f;
        if (!(v10 >= -37.0f) || v10 > 37.0f) {
            v5 = 0.0f;
        } else if (f32_lessgreater(v10, v7)) {
            v11 = f32_to_i64_trunc(v10 * 27866352.0f + 1065353200.0f);
            v12 = as_f32((v11 & 0x7fffff) + 0x3f800000);
            v5 = ((v12 * 0.32518977f + 0.020805772f) * v12 + 0.65304345f) * as_f32(v11 & 0xff800000);
        } else {
            v5 = 1.0f;
        }
    }
    a1->f0x8_f32 = v4;
    a1->f0xc_f32 = v5;
    if (a2->f0x25_8 == 0) {
        v13 = a2->f0x1c_32;
    } else if (!(v4 >= v5)) {
        v13 = a2->f0x1c_32;
    } else {
        v14 = a2->f0x1c_32;
        if (v14 == 3) {
            v13 = a2->f0x1c_32;
        } else if (v14 == 5) {
            v13 = a2->f0x1c_32;
        } else {
            v13 = 8 - v14;
        }
    }
    a1->f0x38_32 = v13;
    a1->f0x18_32 = a3;
    v15 = v_sitof32x4((uint128_t)a2->f0x18_32);
    v16 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74;
    v17 = *(uint16_u *)&g_14238fe7c;
    a1->f0x20_32 = 0;
    a1->f0x1c_32 = f32_to_i64_trunc(as_f32((uint32_t)v15) * 0.001f * v16 / as_f32((uint32_t)v_sitof32x4((uint128_t)v17)));
    a1->f0x48_32 = a2->f0x20_32;
    if ((v3 & 2) != 0) {
        v18 = a2->f0x18_32;
        if (v18 != 0) {
            v19 = v_sitof32x4((uint128_t)v18);
            a1->f0x44_32 = (uint32_t)expf(v18, v3, insert128(v19, as_u32(as_f32((uint32_t)v19) * 0.00020000001f * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14238fe74), 0, 32), v2) /* likely */;
        }
    }
    v20 = (void *)a1->f0x28_64;
    v21 = a1->f0x30_32;
    v22 = a2->f0x0_64;
    v23 = (uint64_t)v21 << 3;
    v24 = v20 + v23;
    if (v20 == v24) {
        v25 = -v23 == 0;
    } else {
        while (*(uint64_u *)v20 != v22) {
            v20 = v20 + 8;
            if (v20 == v24) break;
        }
        v25 = v20 == v24;
    }
    if ((v25 ? 0 : (uint64_t)v20) != 0) {
        return 1;
    }
    if (v21 >= a1->f0x34_32) {
        if ((uint8_t)sub_140fbc1b0((void *)a1 + 40) == 0) {
            return 2;
        }
    }
    if (v21 >= a1->f0x34_32) {
        return 2;
    }
    v26 = a1->f0x30_32;
    a1->f0x30_32 = v26 + 1;
    v27 = a1->f0x28_64 + ((uint64_t)v26 << 3);
    if (v27 == 0) {
        return 2;
    }
    *(uint64_u *)v27 = v22;
    return 1;
}
