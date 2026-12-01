/* sub_141458310 @ 0x141458310
 * 868 bytes, 22 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414583f1 ceilf (import)
 *   0x1414583ff floorf (import)
 *   0x141458412 ceilf (import)
 *   0x141458420 floorf (import)
 *   0x141458437 sub_141457040
 *   0x14145845a sub_14148b890
 *   0x1414584d5 ceilf (import)
 *   0x1414584e1 floorf (import)
 *   0x1414584f9 ceilf (import)
 *   0x141458504 floorf (import)
 *   0x14145863a sub_141458680
 *   0x141458663 sub_141458680
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141458310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457440_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141458310_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458310_1) == 16, "");

struct s_141458310_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64; /* struct s_141458310_32 * */
            uint8_t _pad_0x18[80];
            uint64_t f0x68_64;
            uint8_t _pad_0x70[32];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[16];
            uint64_t f0xa8_64; /* pointer */
            uint8_t _pad_0xb0[8];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[20];
            uint64_t f0xd0_64; /* pointer */
            uint8_t _pad_0xd8[8];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[32];
            uint64_t f0x108_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint64_t f0xb8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458310_0) == 272, "");

struct s_141458310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458310_32) == 41, "");

// 0x141458310 sub_141458310 (868 bytes)
// likely: the result (heuristic)
int32_t sub_141458310(struct s_141458310_0 *a1, struct s_141458310_1 *a2)
{
    uint32_t v1, v2, v5, v6, v14, v19, v20, v21, v34;
    uint64_t v3, v4, v8, v9, v15, v16, v17, v23, v24, v25;
    void *v7, *v18, *v22, *v26, *v30, *v32, *v35;
    uint128_t v10, v12, v28, v29, v33;
    int32_t v11, v13;
    float v27, v31, v36;

    if (*(uint8_t *)(a1->f0x10_64 + 40) == 0) {
        return sub_141458680(a1, a2, 0, a2->f0x8_32, 0);
    }
    if (a2->f0x8_64 < 2) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = 1;
        v4 = 1;
        v1 = 0;
        v2 = 0;
        v5 = 0;
        v6 = 1;
        do {
            v7 = (void *)a2->f0x0_64;
            if (*(uint64_u *)(v7 + ((uint64_t)(uint32_t)(v3 - 1) << 6)) == *(uint64_u *)(v7 + (v4 << 6))) goto continue_b18;
            a1->f0x68_64 = 0;
            a1->f0x90_64 = 0;
            a1->f0xb8_64 = 0;
            a1->f0xe0_64 = 0;
            a1->f0x108_64 = 0;
            if (v1 < (uint32_t)v3) {
                v8 = (uint64_t)v1 << 6;
                do {
                    v9 = v8 + a2->f0x0_64;
                    if (*(uint32_u *)(v9 + 12) == -1) {
                        v10 = ceilf(*(uint32_u *)(v9 + 44)) /* likely */;
                        v11 = f32_to_i32_trunc(as_f32((uint32_t)v10) - as_f32((uint32_t)floorf(*(uint32_u *)(v9 + 36)) /* likely */));
                        v12 = ceilf(*(uint32_u *)(v9 + 40)) /* likely */;
                        v13 = f32_to_i32_trunc(as_f32((uint32_t)v12) - as_f32((uint32_t)floorf(*(uint32_u *)(v9 + 32)) /* likely */));
                        sub_141457040((void *)a1 + 72, (uint32_t)v13, (uint32_t)v11, v1);
                    }
                    v14 = v1 + 1;
                    v8 = v8 + 64;
                    v1 = v14;
                } while (v1 < (uint32_t)v3);
                v2 = v5;
            }
            sub_14148b890((void *)a1 + 72);
            if (a1->f0xb8_64 != 0) {
                v15 = 0;
                v16 = 0;
                do {
                    v17 = *(uint64_u *)(a1->f0xd0_64 + (v15 >> 4 << 3)) + ((uint64_t)((uint32_t)v15 & 0xf) << 3);
                    v18 = (void *)(v17 + 4);
                    if (*(uint32_u *)v18 == 0) goto continue_b15;
                    v19 = 0;
                    v20 = 0;
                    do {
                        v21 = *(uint32_u *)v17 + v19;
                        v22 = (void *)a1->f0xa8_64;
                        v23 = (uint64_t)v21 >> 8;
                        v24 = *(uint64_u *)(v22 + (v23 << 3)) + (uint64_t)(uint8_t)v21 * 12;
                        v25 = ((uint64_t)*(uint32_u *)(v24 + 8) << 6) + a2->f0x0_64;
                        v26 = (void *)(v25 + 32);
                        v27 = *(float_u *)v26;
                        v28 = ceilf(v22, __noarg, v23) /* likely */;
                        v29 = floorf(v27) /* likely */;
                        v30 = (void *)(v25 + 36);
                        v31 = *(float_u *)v30;
                        v32 = (void *)(v25 + 44);
                        v33 = ceilf(*(uint32_u *)v32) /* likely */;
                        v34 = f32_to_i64_trunc(as_f32((uint32_t)v33) - as_f32((uint32_t)floorf(v31) /* likely */));
                        *(float_u *)(v25 + 48) = (float)(int64_t)(uint64_t)*(uint32_u *)v24 - v27;
                        v35 = (void *)(v24 + 4);
                        *(float_u *)(v25 + 52) = (float)(int64_t)(uint64_t)*(uint32_u *)v35 - v31;
                        *(float_u *)v26 = (float)(int64_t)(uint64_t)*(uint32_u *)v24;
                        *(float_u *)v30 = (float)(int64_t)(uint64_t)*(uint32_u *)v35;
                        *(float_u *)(v25 + 40) = (float)(int64_t)(uint64_t)(*(uint32_u *)v24 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v28) - as_f32((uint32_t)v29)));
                        v20 = v20 + 1;
                        v36 = (float)(int64_t)(uint64_t)(*(uint32_u *)v35 + v34);
                        *(uint32_u *)(v25 + 16) = v16 + v5;
                        *(float_u *)v32 = v36;
                        v19 = v20;
                    } while (v19 < *(uint32_u *)v18);
                    v2 = v5;
                continue_b15:
                    v15 = (uint32_t)v16 + 1;
                    v16 = v15;
                } while (v16 < a1->f0xb8_64);
                v3 = v6;
            }
            v5 = v2 + a1->f0xb8_32;
            v1 = v3;
            v2 = v5;
        continue_b18:
            v3 = (uint32_t)v3 + 1;
            v4 = v3;
            v6 = v3;
        } while (v4 < a2->f0x8_64);
    }
    return sub_141458680(a1, a2, v1, a2->f0x8_32, v2);
}
