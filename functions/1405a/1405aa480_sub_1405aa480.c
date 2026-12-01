/* sub_1405aa480 @ 0x1405aa480
 * 545 bytes, 18 blocks, 115 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aa5b0 sub_14036c520
 * structure: 8 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: i64@rax sub_1405aa480(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405aa480_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1405aa480_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1405aa480_32 * */
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[16];
            uint64_t f0x2c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aa480_0) == 56, "");

struct s_1405aa480_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aa480_1) == 12, "");

struct s_1405aa480_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aa480_32) == 168, "");

struct s_1405aa480_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aa480_33) == 12, "");

struct s_1405aa480_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aa480_34) == 12, "");

// 0x1405aa480 sub_1405aa480 (545 bytes)
// likely: the result (heuristic)
struct s_1405aa480_1 *sub_1405aa480(struct s_1405aa480_0 *a1, struct s_1405aa480_1 *a2)
{
    struct s_1405aa480_32 *v1;
    uint32_t v2, v18;
    float v3, v4, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    struct s_1405aa480_33 *v5;
    struct s_1405aa480_34 *v6;
    void *v7, *v8;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;

    v1 = (struct s_1405aa480_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = a1->f0x10_32;
        a2->f0x0_64 = a1->f0x8_64;
        a2->f0x8_32 = v2;
    } else {
        v3 = a1->f0x14_f32;
        v4 = v1->f0x90_f32;
        if (f32_unordered(v3, v4)) {
            v5 = (void *)v1 + 156;
            v6 = (void *)a1 + 32;
            v7 = (void *)v1 + 148;
            v8 = (void *)v1 + 152;
        } else if (f32_lessgreater(v3, v4)) {
            v5 = (void *)v1 + 156;
            v6 = (void *)a1 + 32;
            v7 = (void *)v1 + 148;
            v8 = (void *)v1 + 152;
        } else {
            v9 = a1->f0x18_f32;
            v10 = v1->f0x94_f32;
            if (f32_unordered(v9, v10)) {
                v5 = (void *)v1 + 156;
                v6 = (void *)a1 + 32;
                v7 = (void *)v1 + 148;
                v8 = (void *)v1 + 152;
            } else if (f32_lessgreater(v9, v10)) {
                v5 = (void *)v1 + 156;
                v6 = (void *)a1 + 32;
                v7 = (void *)v1 + 148;
                v8 = (void *)v1 + 152;
            } else {
                v11 = a1->f0x1c_f32;
                v12 = v1->f0x98_f32;
                if (f32_unordered(v11, v12)) {
                    v5 = (void *)v1 + 156;
                    v6 = (void *)a1 + 32;
                    v7 = (void *)v1 + 148;
                    v8 = (void *)v1 + 152;
                } else if (f32_lessgreater(v11, v12)) {
                    v5 = (void *)v1 + 156;
                    v6 = (void *)a1 + 32;
                    v7 = (void *)v1 + 148;
                    v8 = (void *)v1 + 152;
                } else {
                    if (a1->f0x20_32 == v1->f0x9c_32 && a1->f0x24_32 == v1->f0xa0_32 && a1->f0x28_32 == v1->f0xa4_32) goto L_1405aa65c;
                    v5 = (void *)v1 + 156;
                    v6 = (void *)a1 + 32;
                    v7 = (void *)v1 + 148;
                    v8 = (void *)v1 + 152;
                }
            }
        }
        a1->f0x14_64 = v1->f0x90_64;
        a1->f0x1c_32 = v1->f0x98_32;
        v6->f0x0_64 = v5->f0x0_64;
        v6->f0x8_32 = v5->f0x8_32;
        sub_14036c520(&local_58, v5, &g_1423e7980);
        v13 = a1->f0xc_f32;
        v14 = a1->f0x8_f32;
        v15 = a1->f0x10_f32;
        v16 = v14 * as_f32(local_54) + v13 * as_f32(local_44) + v15 * as_f32(local_34) + as_f32(local_24) + *(float_u *)v7;
        v17 = v13 * as_f32(local_40) + v14 * as_f32(local_50) + v15 * as_f32(local_30) + as_f32(local_20) + *(float_u *)v8;
        a1->f0x2c_f32 = v13 * as_f32(local_48) + v14 * as_f32(local_58) + v15 * as_f32(local_38) + as_f32(local_28) + v1->f0x90_f32;
        a1->f0x30_f32 = v16;
        a1->f0x34_f32 = v17;
    L_1405aa65c:
        v18 = a1->f0x34_32;
        a2->f0x0_64 = a1->f0x2c_64;
        a2->f0x8_32 = v18;
    }
    return a2;
}
