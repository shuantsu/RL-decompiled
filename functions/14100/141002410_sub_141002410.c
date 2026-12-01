/* sub_141002410 @ 0x141002410
 * 259 bytes, 18 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141002410(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbc1b0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_141002410_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[6];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002410_0) == 19, "");

struct s_141002410_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002410_1) == 12, "");

struct s_141002410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint32_t f0x310_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141002410_32) == 788, "");

// 0x141002410 sub_141002410 (259 bytes)
// likely: the result (heuristic)
uint64_t sub_141002410(struct s_141002410_0 *a1, struct s_141002410_1 *a2, void *a3)
{
    uint32_t v1, v10, v15, v19;
    int32_t v2, v6;
    void *v3;
    float v4;
    uint64_t v5, v7, v9;
    struct s_141002410_32 *v8;
    bool v11, v12, v14, v16, v17, v18;
    uint8_t v13;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint8_t *)a3 = 0;
        return a1->f0x0_64 + ((int64_t)v2 << 3);
    }
    v3 = (void *)a1->f0x0_64;
    v4 = a2->f0x0_f32;
    v5 = v1;
    v2 = 0;
    do {
        v6 = ((uint32_t)v5 >> 1) + v2;
        v7 = (int64_t)v6 << 3;
        v8 = *(ptr_u *)(v3 + v7);
        v9 = v8->f0x308_64;
        v10 = v8->f0x310_32;
        v11 = f32_lessgreater(as_f32((uint32_t)v9), v4);
        if (v11) {
            v12 = !(as_f32((uint32_t)v9) > v4);
            v13 = !v12;
        } else {
            if ((uint32_t)(v9 >> 32) == a2->f0x4_32 && v10 == a2->f0x8_32) {
                *(uint8_t *)a3 = 1;
                return a1->f0x0_64 + v7;
            }
            if (v11) {
                v14 = !(as_f32((uint32_t)v9) > v4);
            } else {
                v15 = a2->f0x8_32;
                if (a1->f0x12_8 != 0) {
                    if (v10 != v15) {
                        v16 = v10 < v15;
                    } else {
                        v16 = (uint32_t)(v9 >> 32) < a2->f0x4_32;
                        v9 = v9 >> 32;
                    }
                    v13 = v16;
                    goto continue_b14;
                }
                if (v10 == v15) {
                    v17 = (uint32_t)(v9 >> 32) <= a2->f0x4_32;
                    v13 = !v17;
                    goto continue_b14;
                }
                v14 = v10 <= v15;
            }
            v13 = !v14;
        }
    continue_b14:
        v18 = v13 == 0;
        v2 = v18 ? v2 : v6 + 1;
        v19 = (v18 ? (uint32_t)v5 : (uint32_t)(v5 - 1)) >> 1;
        v5 = v19;
    } while (v19 != 0);
    *(uint8_t *)a3 = 0;
    return a1->f0x0_64 + ((int64_t)v2 << 3);
}
