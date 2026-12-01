/* sub_140f73080 @ 0x140f73080
 * 929 bytes, 28 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f73177 sub_140f71d00
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_140f73080(i64 a0@rcx, f32 a1@xmm1)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1}; writes {rax, xmm0}; preserves {r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee6160; /* likely: a class, its layout is in types.h; fields used here: f0xd0_32, f0xd4_32, f0xd8_32, f0xe0_32, f0xe4_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_32, f0x104_32, f0x108_32, f0x7b8_64, f0x8f8_32, f0x900_64, f0x908_32, … (17 in all) */

struct s_140f73080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[408];
    union { uint32_t f0x198_32; float f0x198_f32; };
    uint8_t _pad_0x19c[88];
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
    union { uint32_t f0x1f8_32; float f0x1f8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73080_32) == 508, "");

struct s_140f71d00_0; /* likely: accessed elsewhere (types.h) */

struct s_140f73080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[268];
    union { uint32_t f0x10c_32; float f0x10c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73080_33) == 272, "");

struct s_140f73080_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[204];
    union { uint32_t f0x144_32; float f0x144_f32; };
    union { uint32_t f0x148_32; float f0x148_f32; };
    union { uint32_t f0x14c_32; float f0x14c_f32; };
    uint8_t _pad_0x150[16];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[23];
    union { uint32_t f0x178_32; float f0x178_f32; };
    union { uint32_t f0x17c_32; float f0x17c_f32; };
    union { uint32_t f0x180_32; float f0x180_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73080_34) == 388, "");

struct s_140f73080_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73080_35) == 292, "");

struct s_140f73080_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[220];
    uint64_t f0x150_64; /* struct s_140f73080_37 * */
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73080_36) == 348, "");

struct s_140f73080_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73080_37) == 344, "");

struct s_140f73080_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[284];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73080_38) == 288, "");

struct s_140f73080_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f73080_39) == 452, "");

// 0x140f73080 sub_140f73080 (929 bytes)
// likely: that there is no result (heuristic)
void sub_140f73080(struct class_141ee6160 *a1, uint128_t a2)
{
    struct s_140f73080_32 *v1, *v18;
    float v2, v3, v4, v5, v6, v13, v15, v16, v17, v19, v20, v21, v22, v26;
    uint64_t v7, v9;
    int32_t v8, v27, v29;
    struct s_140f71d00_0 *v10;
    struct s_140f73080_33 *v11;
    struct s_140f73080_34 *v12;
    uint32_t v14;
    struct s_140f73080_35 *v23;
    struct s_140f73080_36 *v24;
    struct s_140f73080_37 *v25;
    struct s_140f73080_38 *v28;

    v1 = (struct s_140f73080_32 *)a1->f0x7b8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x1f8_f32;
    v3 = a1->f0xf8_f32;
    v4 = a1->f0xf0_f32;
    v5 = a1->f0xf4_f32;
    v6 = (v1->f0x1f4_f32 - v2) * ((v3 + 1.0f) * 0.5f) + v2;
    if ((int32_t)a1->f0x908_32 < 1) {
        return;
    }
    v7 = 0;
    v8 = 0;
    do {
        v9 = a1->f0x900_64 + v7;
        v10 = *(ptr_u *)v9;
        if (v10 == NULL) goto continue_b23;
        sub_140f71d00(v10, a2);
        v11 = *(ptr_u *)(v9 + 8);
        if (v11 != NULL) {
            v12 = *(ptr_u *)v9;
            if ((v12->f0x160_8 & 1) == 0) {
                v13 = v6;
                v14 = 0;
            } else {
                v15 = v12->f0x144_f32;
                v16 = v12->f0x148_f32;
                v17 = v12->f0x14c_f32;
                v13 = as_f32(as_u32((v12->f0x17c_f32 - (v16 * a1->f0xe4_f32 + v15 * a1->f0xd4_f32 + v17 * a1->f0xf4_f32 + a1->f0x104_f32)) * v5 + (v12->f0x178_f32 - (v16 * a1->f0xe0_f32 + v15 * a1->f0xd0_f32 + v17 * a1->f0xf0_f32 + a1->f0x100_f32)) * v4 + (v12->f0x180_f32 - (v16 * a1->f0xe8_f32 + v15 * a1->f0xd8_f32 + v17 * a1->f0xf8_f32 + a1->f0x108_f32)) * v3 + v12->f0x74_f32) ^ 0x80000000);
                v14 = 1;
            }
            v18 = (struct s_140f73080_32 *)a1->f0x7b8_64;
            v19 = v18->f0x1f8_f32;
            if (!(v19 > v13)) {
                v20 = f32_min_x86(v13, v18->f0x1f4_f32);
            } else {
                v20 = v19;
            }
            if ((a1->f0x948_8 & 2) == 0) {
                v19 = as_f32(as_u32(v20) ^ 0x80000000);
            }
            if (v14 == 0) {
                v21 = v11->f0x10c_f32;
                v11->f0x10c_f32 = f32_min_x86(as_f32((uint32_t)a2) * a1->f0x8f8_f32, 1.0f) * (v19 - v21) + v21;
            } else if (!(v19 > v11->f0x10c_f32)) {
                v22 = v11->f0x10c_f32;
                v11->f0x10c_f32 = f32_min_x86(as_f32((uint32_t)a2) * a1->f0x8f8_f32, 1.0f) * (v19 - v22) + v22;
            } else {
                v11->f0x10c_f32 = v19;
            }
        }
        v23 = *(ptr_u *)(v9 + 16);
        if (v23 != NULL) {
            v24 = *(ptr_u *)v9;
            v25 = (struct s_140f73080_37 *)v24->f0x150_64;
            if (v25 == NULL) {
                v26 = 0.0f;
            } else {
                v26 = *(float_u *)(v25->f0x150_64 + ((int64_t)(int32_t)v24->f0x158_32 << 2)) * v24->f0x70_f32;
            }
            v27 = v23->f0x120_32;
            v23->f0x120_32 = f32_to_i32_trunc((float)(int32_t)(f32_to_i32_trunc(v26 * 10430.378f * *(float_u *)(a1->f0x7b8_64 + 408)) - v27) * f32_min_x86(as_f32((uint32_t)a2) * a1->f0x8f8_f32, 1.0f) + (float)v27);
        }
        v28 = *(ptr_u *)(v9 + 24);
        if (v28 != NULL) {
            v28->f0x11c_32 = v28->f0x11c_32 - f32_to_i32_trunc(as_f32((uint32_t)a2) * *(float_u *)(*(uint64_u *)v9 + 448) * 10430.378f);
        }
    continue_b23:
        v29 = v8 + 1;
        v7 = v7 + 32;
        v8 = v29;
    } while (v8 < (int32_t)a1->f0x908_32);
    return;
}
