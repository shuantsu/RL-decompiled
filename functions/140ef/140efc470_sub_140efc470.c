/* sub_140efc470 @ 0x140efc470
 * 394 bytes, 18 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140efc470(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ec5010_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140efc470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1724];
    uint64_t f0x6bc_64;
    uint32_t f0x6c4_32;
    uint8_t _pad_0x6c8[312];
    uint64_t f0x800_64; /* struct s_140efc470_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc470_0) == 2056, "");

struct s_140efc470_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140efc470_1) == 12, "");

struct s_140efc470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc470_32) == 172, "");

struct s_140efc470_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint8_t f0x160_8;
    uint8_t _pad_0x161[35];
    union { uint32_t f0x184_32; float f0x184_f32; };
    union { uint32_t f0x188_32; float f0x188_f32; };
    union { uint32_t f0x18c_32; float f0x18c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140efc470_33) == 400, "");

// 0x140efc470 sub_140efc470 (394 bytes)
// likely: the result (heuristic)
struct s_140efc470_1 *sub_140efc470(struct s_140efc470_0 *a1, struct s_140efc470_1 *a2)
{
    struct s_140efc470_32 *v1;
    int32_t v2, v8;
    bool v3;
    void *v4, *v5;
    uint64_t v6, v7, v12;
    float v9, v10, v11, v14, v15, v16, v17, v19;
    struct s_140efc470_33 *v13;
    uint32_t v18, v20;

    v1 = (struct s_140efc470_32 *)a1->f0x800_64;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    if (v1 != NULL) {
        v2 = v1->f0xa8_32;
        v3 = v2 < 1;
        if (!v3) {
            v4 = (void *)v1->f0xa0_64;
            v5 = v4;
            v6 = 0;
            v7 = v2;
            do {
                v8 = (*(uint8_t *)(*(uint64_u *)v5 + 352) & 2) == 0 ? (uint32_t)v6 : (uint32_t)(v6 + 1);
                v5 = v5 + 8;
                v6 = (uint32_t)v8;
                v7 = v7 - 1;
            } while (v7 != 0);
            if (v8 >= 1) {
                if (!v3) {
                    v9 = 0.0f;
                    v10 = 0.0f;
                    v11 = 0.0f;
                    v12 = (uint32_t)v2;
                    do {
                        v13 = *(ptr_u *)v4;
                        if ((v13->f0x160_8 & 2) != 0) {
                            v9 = v9 + v13->f0x184_f32;
                            v10 = v10 + v13->f0x188_f32;
                            v11 = v11 + v13->f0x18c_f32;
                        }
                        v4 = v4 + 8;
                        v12 = v12 - 1;
                    } while (v12 != 0);
                    a2->f0x0_f32 = v9;
                    a2->f0x4_f32 = v10;
                    a2->f0x8_f32 = v11;
                }
                v14 = a2->f0x0_f32;
                v15 = a2->f0x8_f32;
                v16 = a2->f0x4_f32;
                v17 = v14 * v14 + v16 * v16 + v15 * v15;
                if (!f32_unordered(v17, 1.0f) && !f32_lessgreater(v17, 1.0f)) {
                    v18 = a2->f0x8_32;
                    a2->f0x0_64 = a2->f0x0_64;
                    a2->f0x8_32 = v18;
                    return a2;
                }
                if (!(1e-8f > v17)) {
                    v19 = 1.0f / f32_sqrt(v17);
                    a2->f0x0_64 = v_shuffle32x4(insert128(0x3f800000, as_u32(v19 * v14), 0, 32), insert128(0x3f800000, as_u32(v19 * a2->f0x4_f32), 0, 32), 0, 4, 1, 5);
                    a2->f0x8_f32 = v19 * v15;
                    return a2;
                }
                a2->f0x0_64 = 0;
                a2->f0x8_32 = 0;
                return a2;
            }
        }
    }
    v20 = a1->f0x6c4_32;
    a2->f0x0_64 = a1->f0x6bc_64;
    a2->f0x8_32 = v20;
    return a2;
}
