/* sub_1406e3180 @ 0x1406e3180
 * 601 bytes, 21 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e31ac sub_1406018a0
 *   0x1406e3271 sub_1404649f0
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1406e3180(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e3180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint8_t _pad_0xd0[440];
    uint64_t f0x288_64; /* struct s_1406e3180_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3180_0) == 656, "");

struct s_1406e3180_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1406e3180_1) == 12, "");

struct s_1406e3180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406e3180_33 * */
    uint8_t _pad_0x58[632];
    uint64_t f0x2d0_64; /* pointer */
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3180_32) == 732, "");

struct s_1406e3180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406e3180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3180_33) == 136, "");

struct s_1406e3180_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e3180_34) == 60, "");

// 0x1406e3180 sub_1406e3180 (601 bytes)
// likely: the result (heuristic)
struct s_1406e3180_1 *sub_1406e3180(struct s_1406e3180_0 *a1, struct s_1406e3180_1 *a2, int32_t a3)
{
    struct s_1406e3180_32 *v1;
    uint64_t v2, v7, v8;
    struct s_1406e3180_33 *v3;
    uint128_t v4, v13, v14;
    float v5, v6, v10, v11, v12, v15, v16;
    struct s_1406e3180_34 *v9;
    uint8_t local_98[8];
    uint8_t local_88[64];

    v1 = (struct s_1406e3180_32 *)a1->f0x288_64;
    if (v1 != NULL) {
        v2 = sub_1406018a0();
        if (v2 != 0) {
            v3 = (struct s_1406e3180_33 *)v1->f0x50_64;
            if (v3 == NULL) goto L_b6;
            while ((uint64_t)v3 != v2) {
                v3 = (struct s_1406e3180_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b6;
            }
        }
        if (a3 < 0 || a3 >= (int32_t)v1->f0x2d8_32) {
            v4 = 0;
            v5 = 0.0f;
            v6 = 0.0f;
        } else {
            v7 = (int64_t)a3 * 232 + v1->f0x2d0_64;
            v8 = *(uint64_u *)(v7 + 220);
            v6 = *(float_u *)(v7 + 228);
            *(uint64_u *)local_98 = v8;
            v4 = ((uint128_t)(uint32_t)(v8 >> 32) << 96) | (((uint128_t)(uint32_t)(v8 >> 32) << 64) | (((uint64_t)(uint32_t)(v8 >> 32) << 32) | (uint32_t)(v8 >> 32)));
            v5 = *(float_u *)local_98;
        }
        v9 = (struct s_1406e3180_34 *)sub_1404649f0((void *)a1 + 208, local_88);
        v10 = as_f32((uint32_t)v4) * v9->f0x10_f32 + v5 * v9->f0x0_f32 + v6 * v9->f0x20_f32 + v9->f0x30_f32 * 0.0f;
        v11 = as_f32((uint32_t)v4) * v9->f0x14_f32 + v5 * v9->f0x4_f32 + v6 * v9->f0x24_f32 + v9->f0x34_f32 * 0.0f;
        v12 = as_f32((uint32_t)v4) * v9->f0x18_f32 + v5 * v9->f0x8_f32 + v6 * v9->f0x28_f32 + v9->f0x38_f32 * 0.0f;
        if (!(0.0f > a1->f0xcc_f32)) {
            v13 = insert128(v4, as_u32(v11), 0, 32);
            v14 = insert128(v4, as_u32(v10), 0, 32);
        } else {
            v13 = insert128(v4, as_u32(v11 * -1.0f), 0, 32);
            v14 = insert128(v4, as_u32(v10 * -1.0f), 0, 32);
            v12 = v12 * -1.0f;
        }
        v15 = as_f32((uint32_t)v13) * as_f32((uint32_t)v13) + as_f32((uint32_t)v14) * as_f32((uint32_t)v14) + v12 * v12;
        if (!f32_unordered(v15, 1.0f) && !f32_lessgreater(v15, 1.0f)) {
            a2->f0x0_64 = v_shuffle32x4(v14, v13, 0, 4, 1, 5);
            a2->f0x8_f32 = v12;
            return a2;
        }
        if (!(1e-8f > v15)) {
            v16 = 1.0f / f32_sqrt(v15);
            a2->f0x0_f32 = v16 * as_f32((uint32_t)v14);
            a2->f0x8_f32 = v16 * v12;
            a2->f0x4_f32 = v16 * as_f32((uint32_t)v13);
            return a2;
        }
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
L_b6:
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
