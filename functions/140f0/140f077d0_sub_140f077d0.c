/* sub_140f077d0 @ 0x140f077d0
 * 588 bytes, 18 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f078c1 sqrt (import)
 *   0x140f079bd sub_14036f8c0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140f077d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f077d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_140f077d0_32 * */
    uint8_t _pad_0x290[320];
    uint64_t f0x3d0_64; /* struct s_140f077d0_33 * */
    uint8_t _pad_0x3d8[52];
    uint8_t f0x40c_8;
    uint8_t _pad_0x40d[27];
    union { uint32_t f0x428_32; float f0x428_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f077d0_0) == 1068, "");

struct s_140f077d0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140f077d0_1) == 12, "");

struct s_140f077d0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f077d0_2) == 12, "");

struct s_140f077d0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1532];
            union { uint32_t f0x5fc_32; float f0x5fc_f32; };
            union { uint32_t f0x600_32; float f0x600_f32; };
            union { uint32_t f0x604_32; float f0x604_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1532];
            uint64_t f0x5fc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f077d0_32) == 1544, "");

struct s_140f077d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1532];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    union { uint32_t f0x600_32; float f0x600_f32; };
    union { uint32_t f0x604_32; float f0x604_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f077d0_33) == 1544, "");

// 0x140f077d0 sub_140f077d0 (588 bytes)
// likely: the result (heuristic)
struct s_140f077d0_1 *sub_140f077d0(struct s_140f077d0_0 *a1, struct s_140f077d0_1 *a2, struct s_140f077d0_2 *a3)
{
    struct s_140f077d0_32 *v1;
    struct s_140f077d0_33 *v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v21, v22, v23;
    uint128_t v14;
    double v15;
    uint64_t v20;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if ((a1->f0x40c_8 & 8) != 0) {
        v1 = (struct s_140f077d0_32 *)a1->f0x288_64;
        if (v1 != NULL) {
            v2 = (struct s_140f077d0_33 *)a1->f0x3d0_64;
            if (v2 != NULL) {
                v3 = a1->f0x428_f32;
                v4 = v3 * a3->f0x0_f32;
                v5 = v3 * a3->f0x4_f32;
                v6 = v3 * a3->f0x8_f32;
                v7 = v1->f0x5fc_f32;
                v8 = v7 - v2->f0x5fc_f32;
                v9 = v1->f0x600_f32;
                v10 = v9 - v2->f0x600_f32;
                v11 = v1->f0x604_f32;
                v12 = v11 - v2->f0x604_f32;
                v13 = v10 * v10 + v8 * v8 + v12 * v12;
                v14 = v_fconvert32to64x2((uint64_t)as_u32(v13));
                if (0.0 > as_f64((uint64_t)v14)) {
                    v15 = as_f64((uint64_t)sqrt(v14, v14, v13) /* likely */);
                } else {
                    v15 = as_f64((uint64_t)v_fsqrt64x2(v14));
                }
                v16 = v9 * v9 + v7 * v7 + v11 * v11;
                if (f32_unordered(v16, 1.0f) || f32_lessgreater(v16, 1.0f)) {
                    if (!(1e-8f > v16)) {
                        v17 = 1.0f / f32_sqrt(v16);
                        v18 = v17 * v9;
                        v19 = v17 * v7;
                        v11 = v17 * v11;
                    } else {
                        v18 = 0.0f;
                        v19 = 0.0f;
                        v11 = 0.0f;
                    }
                } else {
                    v20 = v1->f0x5fc_64;
                    v18 = as_f32((uint32_t)(v20 >> 32));
                    v19 = as_f32((uint32_t)v20);
                }
                v21 = v5 * v18 + v4 * v19 + v6 * v11;
                if (0.0f > v21) {
                    v22 = 0.0f;
                } else {
                    v22 = f32_min_x86(v21, 1.0f);
                }
                shadow_0 = 0;
                v23 = as_f32((uint32_t)sub_14036f8c0((void *)a1 + 1080, v22 * (float)v15, &shadow_0, 0));
                a2->f0x0_f32 = v4 * v23;
                a2->f0x4_f32 = v5 * v23;
                a2->f0x8_f32 = v6 * v23;
                return a2;
            }
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    return a2;
}
