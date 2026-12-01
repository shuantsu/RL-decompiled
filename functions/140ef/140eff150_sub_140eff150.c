/* sub_140eff150 @ 0x140eff150
 * 621 bytes, 29 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140eff150(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140eff150_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140eff150_1) == 12, "");

struct s_140eff150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2048];
    uint64_t f0x800_64; /* struct s_140eff150_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff150_0) == 2056, "");

struct s_140eff150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff150_32) == 172, "");

struct s_140eff150_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[35];
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff150_33) == 400, "");

struct s_140eff150_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[35];
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff150_34) == 400, "");

struct s_140eff150_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[35];
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff150_35) == 400, "");

struct s_140eff150_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[35];
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff150_36) == 400, "");

struct s_140eff150_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[35];
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eff150_37) == 400, "");

// 0x140eff150 sub_140eff150 (621 bytes)
// likely: the result (heuristic)
struct s_140eff150_1 *sub_140eff150(struct s_140eff150_0 *a1, struct s_140eff150_1 *a2)
{
    struct s_140eff150_32 *v1;
    int32_t v2, v8;
    void *v3, *v10, *v18;
    int64_t v4;
    float v5, v6, v7, v15, v16, v17, v21, v22, v23, v24, v25, v26;
    uint64_t v9, v19;
    struct s_140eff150_33 *v11;
    struct s_140eff150_34 *v12;
    struct s_140eff150_35 *v13;
    struct s_140eff150_36 *v14;
    struct s_140eff150_37 *v20;

    v1 = (struct s_140eff150_32 *)a1->f0x800_64;
    if (v1 != NULL) {
        v2 = v1->f0xa8_32;
        if (v2 < 4) {
            if (v2 < 1) goto L_140eff3ac;
            v3 = (void *)v1->f0xa0_64;
            v4 = 0;
            v5 = 0.0f;
            v6 = 0.0f;
            v7 = 0.0f;
            v8 = 0;
        } else {
            v3 = (void *)v1->f0xa0_64;
            v9 = ((uint64_t)((int64_t)v2 - 4) >> 2) + 1;
            v4 = v9 << 2;
            v10 = v3 + 16;
            v5 = 0.0f;
            v6 = 0.0f;
            v7 = 0.0f;
            v8 = 0;
            do {
                v11 = *(ptr_u *)(v10 - 16);
                if ((v11->f0x160_8 & 1) != 0) {
                    v5 = v5 + v11->f0x184_f32;
                    v6 = v6 + v11->f0x188_f32;
                    v7 = v7 + v11->f0x18c_f32;
                    v8 = v8 + 1;
                }
                v12 = *(ptr_u *)(v10 - 8);
                if ((v12->f0x160_8 & 1) != 0) {
                    v5 = v5 + v12->f0x184_f32;
                    v6 = v6 + v12->f0x188_f32;
                    v7 = v7 + v12->f0x18c_f32;
                    v8 = v8 + 1;
                }
                v13 = *(ptr_u *)v10;
                if ((v13->f0x160_8 & 1) != 0) {
                    v5 = v5 + v13->f0x184_f32;
                    v6 = v6 + v13->f0x188_f32;
                    v7 = v7 + v13->f0x18c_f32;
                    v8 = v8 + 1;
                }
                v14 = *(ptr_u *)(v10 + 8);
                if ((v14->f0x160_8 & 1) != 0) {
                    v5 = v5 + v14->f0x184_f32;
                    v6 = v6 + v14->f0x188_f32;
                    v7 = v7 + v14->f0x18c_f32;
                    v8 = v8 + 1;
                }
                v10 = v10 + 32;
                v9 = v9 - 1;
            } while (v9 != 0);
            if (v4 >= v2) {
                v15 = v5;
                v16 = v6;
                v17 = v7;
                goto L_b20;
            }
        }
        v18 = v3 + (v4 << 3);
        v19 = v2 - v4;
        do {
            v20 = *(ptr_u *)v18;
            if ((v20->f0x160_8 & 1) != 0) {
                v5 = v5 + v20->f0x184_f32;
                v6 = v6 + v20->f0x188_f32;
                v7 = v7 + v20->f0x18c_f32;
                v8 = v8 + 1;
            }
            v18 = v18 + 8;
            v19 = v19 - 1;
        } while (v19 != 0);
        v15 = v5;
        v16 = v6;
        v17 = v7;
    L_b20:
        if (v8 >= 1) {
            v21 = 1.0f / (float)v8;
            v22 = v21 * v15;
            v23 = v21 * v16;
            v24 = v21 * v17;
            v25 = v23 * v23 + v22 * v22 + v24 * v24;
            if (!f32_unordered(v25, 1.0f) && !f32_lessgreater(v25, 1.0f)) {
                a2->f0x0_64 = v_shuffle32x4(insert128(0x3f800000, as_u32(v22), 0, 32), insert128(0x3f800000, as_u32(v23), 0, 32), 0, 4, 1, 5);
                a2->f0x8_f32 = v24;
                return a2;
            }
            if (!(1e-8f > v25)) {
                v26 = 1.0f / f32_sqrt(v25);
                a2->f0x0_f32 = v26 * v22;
                a2->f0x4_f32 = v26 * v23;
                a2->f0x8_f32 = v26 * v24;
                return a2;
            }
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 0;
            return a2;
        }
    }
L_140eff3ac:
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0x3f800000;
    return a2;
}
