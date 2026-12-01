/* sub_140f6b5b0 @ 0x140f6b5b0
 * 882 bytes, 21 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f6b7a5 sub_14036f8c0
 *   0x140f6b7d2 sub_14036f8c0
 *   0x140f6b80b sub_14036f8c0
 *   0x140f6b848 sub_14036f8c0
 *   0x140f6b88f sub_14036f8c0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f6b5b0(i64 a0@rcx, f32 a1@xmm1, f32 a2@xmm2, f32 a3@xmm3)  [parameters proven; result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f6b5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_140f6b5b0_32 * */
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[4];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[43];
    uint32_t f0x18c_32;
    union { uint32_t f0x190_32; float f0x190_f32; };
    union { uint32_t f0x194_32; float f0x194_f32; };
    union { uint32_t f0x198_32; float f0x198_f32; };
    union { uint32_t f0x19c_32; float f0x19c_f32; };
    union { uint32_t f0x1a0_32; float f0x1a0_f32; };
    union { uint32_t f0x1a4_32; float f0x1a4_f32; };
    uint64_t f0x1a8_64; /* struct s_140f6b5b0_35 * */
    uint8_t _pad_0x1b0[4];
    union { uint32_t f0x1b4_32; float f0x1b4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b5b0_0) == 440, "");

struct s_140f6b5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140f6b5b0_36 * */
    uint8_t _pad_0x138[8];
    uint64_t f0x140_64; /* struct s_140f6b5b0_33 * */
    uint8_t _pad_0x148[40];
    union { uint32_t f0x170_32; float f0x170_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b5b0_32) == 372, "");

struct s_140f6b5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140f6b5b0_34 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b5b0_33) == 104, "");

struct s_140f6b5b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[276];
    union { uint32_t f0x160_32; float f0x160_f32; };
    union { uint32_t f0x164_32; float f0x164_f32; };
    union { uint32_t f0x168_32; float f0x168_f32; };
    uint8_t _pad_0x16c[4];
    union { uint32_t f0x170_32; float f0x170_f32; };
    union { uint32_t f0x174_32; float f0x174_f32; };
    union { uint32_t f0x178_32; float f0x178_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b5b0_34) == 380, "");

struct s_140f6b5b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b5b0_35) == 105, "");

struct s_140f6b5b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2076];
    union { uint32_t f0x81c_32; float f0x81c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f6b5b0_36) == 2080, "");

// 0x140f6b5b0 sub_140f6b5b0 (882 bytes)
// likely: that there is no result (heuristic)
void sub_140f6b5b0(struct s_140f6b5b0_0 *a1, float a2, float a3, float a4)
{
    struct s_140f6b5b0_32 *v1;
    struct s_140f6b5b0_33 *v2;
    uint64_t v3;
    struct s_140f6b5b0_34 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v19, v22, v23, v28, v29;
    uint128_t v14, v15, v20, v25;
    struct s_140f6b5b0_35 *v17;
    uint32_t v18, v21, v24, v26, v27;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x1b4_32 = 0;
    v1 = (struct s_140f6b5b0_32 *)a1->f0x150_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140f6b5b0_33 *)v1->f0x140_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (int64_t)(int32_t)a1->f0x158_32 * 240 + v2->f0x60_64;
    if ((a1->f0x160_8 & 1) != 0) {
        v4 = (struct s_140f6b5b0_34 *)v2->f0x40_64;
        v5 = *(float_u *)(v3 + 56) - v4->f0x48_f32;
        v6 = *(float_u *)(v3 + 52) - v4->f0x44_f32;
        v7 = v4->f0x174_f32;
        v8 = *(float_u *)(v3 + 48) - v4->f0x40_f32;
        v9 = v4->f0x178_f32;
        v10 = v4->f0x170_f32;
        v11 = (v7 * v5 - v9 * v6 + v4->f0x160_f32) * 50.0f;
        v12 = (v9 * v8 - v10 * v5 + v4->f0x164_f32) * 50.0f;
        v13 = (v10 * v6 - v7 * v8 + v4->f0x168_f32) * 50.0f;
        v14 = (uint128_t)as_u32(v12 * a1->f0x194_f32 + v11 * a1->f0x190_f32 + v13 * a1->f0x198_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (!(as_f32((uint32_t)v14) > 5.0f)) {
            v15 = 0;
        } else {
            v16 = as_f32((uint32_t)v14) / (as_f32(as_u32(v12 * a1->f0x1a0_f32 + v11 * a1->f0x19c_f32 + v13 * a1->f0x1a4_f32) & 0x7fffffff) + as_f32((uint32_t)v14));
            a1->f0x1b4_f32 = v16;
            v15 = insert128(v14, as_u32(v16), 0, 32);
        }
        v17 = (struct s_140f6b5b0_35 *)a1->f0x1a8_64;
        if (v17 == NULL || (v17->f0x68_8 & 1) == 0) {
            v18 = 0;
        } else {
            v19 = *(float_u *)(v1->f0x130_64 + 2076);
            if (f32_unordered(v19, 0.0f) || f32_lessgreater(v19, 0.0f)) {
                v18 = 1;
            } else {
                v18 = 0;
            }
        }
        shadow_0 = 0x3f800000;
        v20 = sub_14036f8c0((void *)a1 + 152, v15, &shadow_0, 0);
        v21 = a1->f0x1b4_32;
        shadow_0 = 0x3f800000;
        v22 = as_f32((uint32_t)sub_14036f8c0((void *)a1 + 176, v21, &shadow_0, 0));
        if (!(a4 > 0.0f)) {
            v23 = as_f32((uint32_t)v20);
        } else {
            v24 = a1->f0x1b4_32;
            shadow_0 = 0x3f800000;
            v25 = sub_14036f8c0((void *)a1 + 200, v24, &shadow_0, 0);
            v26 = a1->f0x1b4_32;
            shadow_0 = 0x3f800000;
            v22 = v22 * ((as_f32((uint32_t)sub_14036f8c0((void *)a1 + 224, v26, &shadow_0, 0)) - 1.0f) * a4 + 1.0f);
            v23 = as_f32((uint32_t)v20) * ((as_f32((uint32_t)v25) - 1.0f) * a4 + 1.0f);
        }
        if (v18 == 0) {
            v27 = a1->f0x18c_32;
            shadow_0 = 0x3f800000;
            v28 = as_f32((uint32_t)sub_14036f8c0((void *)a1 + 248, v27, &shadow_0, 0));
            v22 = v22 * v28;
            v23 = v23 * v28;
        }
        v29 = *(float_u *)(a1->f0x150_64 + 368);
        *(float_u *)(v3 + 228) = v29 * v22;
        *(float_u *)(v3 + 224) = v29 * v23;
    }
    *(float_u *)(v3 + 192) = a2 * 0.02f;
    *(float_u *)(v3 + 196) = a3 * 0.02f;
    return;
}
