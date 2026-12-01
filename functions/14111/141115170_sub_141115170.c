/* sub_141115170 @ 0x141115170
 * 379 bytes, 36 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * interface:
 *   signature: i64@rax sub_141115170(i64 a0@rcx, f32 a1@xmm1, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, r8, r9, xmm1}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141115170_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[56];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115170_3) == 88, "");

struct s_141115170_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115170_0) == 8, "");

struct s_141115170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115170_32) == 8, "");

struct s_141115170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115170_33) == 8, "");

struct s_141115170_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115170_34) == 8, "");

struct s_141115170_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141115170_35) == 8, "");

// 0x141115170 sub_141115170 (379 bytes)
// likely: the result (heuristic)
struct s_141115170_0 *sub_141115170(struct s_141115170_0 *a1, float a2, uint64_t a3, struct s_141115170_3 *a4, uint64_t a5)
{
    void *v1;
    int32_t v2, v3, v7, v18;
    uint64_t v4, v6, v15, v16, v17;
    uint32_t v5, v8, v9, v11, v12, v13, v19, v20, v22;
    struct s_141115170_34 *v10;
    struct s_141115170_35 *v14;
    struct s_141115170_32 *v21;
    struct s_141115170_33 *v23;

    v1 = (void *)a5;
    v2 = a3 + 1;
    v3 = a4->f0x14_32 - (uint32_t)a3 - 1;
    if (a4->f0x18_32 != 0) {
        if (v2 > v3) {
            v4 = (uint32_t)v3;
        } else {
            v5 = a4->f0x54_32;
            v6 = (uint32_t)v2;
            v4 = (uint32_t)v3;
            do {
                v7 = v6 + v4;
                v8 = (v7 - (v7 >> 31)) >> 1;
                v9 = v8 * 12 + v5;
                if (v9 != 0) {
                    v10 = v1 + v9;
                } else {
                    v10 = NULL;
                }
                if (!(a2 >= v10->f0x4_f32)) {
                    v6 = v8 + 1;
                } else {
                    if (v8 == (uint32_t)v4) {
                        a1->f0x0_64 = 0;
                        v11 = v5 + ((uint64_t)(uint32_t)(v6 * 3) << 2);
                        goto L_b34;
                    }
                    v12 = v8 - 1;
                    v13 = v5 + ((uint64_t)(v12 * 3) << 2);
                    if (v13 != 0) {
                        v14 = v1 + v13;
                    } else {
                        v14 = NULL;
                    }
                    if (!(a2 >= v14->f0x4_f32)) {
                        a1->f0x0_64 = 0;
                        v11 = v9;
                        goto L_b34;
                    }
                    v4 = v12;
                }
            } while ((int32_t)v6 <= (int32_t)v4);
        }
        a1->f0x0_64 = 0;
        v11 = a4->f0x54_32 + ((uint64_t)(uint32_t)(v4 * 3) << 2);
    L_b34:
        a1->f0x0_16 = 1;
        a1->f0x4_32 = v11;
        return a1;
    }
    if (v2 > v3) {
        v15 = (uint32_t)v2;
    } else {
        v16 = a4->f0x54_32;
        v17 = (uint32_t)v3;
        v15 = (uint32_t)v2;
        do {
            v18 = v17 + v15;
            v19 = (v18 - (v18 >> 31)) >> 1;
            v20 = v16 + ((uint64_t)(v19 * 3) << 2);
            if (v20 != 0) {
                v21 = v1 + v20;
            } else {
                v21 = NULL;
            }
            if (!(a2 >= v21->f0x4_f32)) {
                v17 = v19 - 1;
            } else {
                if (v19 == (uint32_t)v17) {
                    a1->f0x0_64 = 0;
                    v22 = v16 + ((uint64_t)(uint32_t)(v17 * 3) << 2);
                    goto L_b16;
                }
                if (v20 != -12) {
                    v23 = v1 + (v20 + 12);
                } else {
                    v23 = NULL;
                }
                if (!(a2 >= v23->f0x4_f32)) {
                    a1->f0x0_64 = 0;
                    v22 = v20;
                    goto L_b16;
                }
                v15 = v19 + 1;
            }
        } while ((int32_t)v15 <= (int32_t)v17);
    }
    a1->f0x0_64 = 0;
    v22 = a4->f0x54_32 + ((uint64_t)(uint32_t)(v15 * 3) << 2);
L_b16:
    a1->f0x0_16 = 1;
    a1->f0x4_32 = v22;
    return a1;
}
