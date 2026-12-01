/* sub_141458680 @ 0x141458680
 * 658 bytes, 13 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414586f3 ceilf (import)
 *   0x141458701 floorf (import)
 *   0x141458714 ceilf (import)
 *   0x141458722 floorf (import)
 *   0x141458739 sub_141457040
 *   0x141458755 sub_14148b890
 *   0x1414587e5 ceilf (import)
 *   0x1414587f1 floorf (import)
 *   0x141458809 ceilf (import)
 *   0x141458814 floorf (import)
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141458680(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457440_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141458680_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[104];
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
_Static_assert(sizeof(struct s_141458680_0) == 272, "");

// 0x141458680 sub_141458680 (658 bytes)
// likely: the result (heuristic)
int32_t sub_141458680(struct s_141458680_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v9, v11, v14, v15, v16, v29;
    uint64_t v2, v3, v4, v10, v12, v18, v19, v20;
    uint128_t v5, v7, v23, v24, v28;
    int32_t v6, v8;
    void *v13, *v17, *v21, *v25, *v27, *v30;
    float v22, v26, v31;

    v1 = a5;
    v2 = a3;
    a1->f0x68_64 = 0;
    a1->f0x90_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xe0_64 = 0;
    a1->f0x108_64 = 0;
    if (a3 < a4) {
        v3 = v2 << 6;
        do {
            v4 = v3 + *(uint64_u *)a2;
            if (*(uint32_u *)(v4 + 12) == -1) {
                v5 = ceilf(*(uint32_u *)(v4 + 44)) /* likely */;
                v6 = f32_to_i32_trunc(as_f32((uint32_t)v5) - as_f32((uint32_t)floorf(*(uint32_u *)(v4 + 36)) /* likely */));
                v7 = ceilf(*(uint32_u *)(v4 + 40)) /* likely */;
                v8 = f32_to_i32_trunc(as_f32((uint32_t)v7) - as_f32((uint32_t)floorf(*(uint32_u *)(v4 + 32)) /* likely */));
                sub_141457040((void *)a1 + 72, (uint32_t)v8, (uint32_t)v6, (uint32_t)v2);
            }
            v9 = (uint32_t)v2 + 1;
            v3 = v3 + 64;
            v2 = v9;
        } while (v9 < a4);
    }
    sub_14148b890((void *)a1 + 72);
    if (a1->f0xb8_64 == 0) {
        return a1->f0xb8_32 + v1;
    }
    v10 = 0;
    v11 = 0;
    do {
        v12 = *(uint64_u *)(a1->f0xd0_64 + (v10 >> 4 << 3)) + ((uint64_t)((uint32_t)v10 & 0xf) << 3);
        v13 = (void *)(v12 + 4);
        if (*(uint32_u *)v13 == 0) goto continue_b10;
        v14 = 0;
        v15 = 0;
        do {
            v16 = *(uint32_u *)v12 + v14;
            v17 = (void *)a1->f0xa8_64;
            v18 = (uint64_t)v16 >> 8;
            v19 = *(uint64_u *)(v17 + (v18 << 3)) + (uint64_t)(uint8_t)v16 * 12;
            v20 = ((uint64_t)*(uint32_u *)(v19 + 8) << 6) + *(uint64_u *)a2;
            v21 = (void *)(v20 + 32);
            v22 = *(float_u *)v21;
            v23 = ceilf(v17, __noarg, v18) /* likely */;
            v24 = floorf(v22) /* likely */;
            v25 = (void *)(v20 + 36);
            v26 = *(float_u *)v25;
            v27 = (void *)(v20 + 44);
            v28 = ceilf(*(uint32_u *)v27) /* likely */;
            v29 = f32_to_i64_trunc(as_f32((uint32_t)v28) - as_f32((uint32_t)floorf(v26) /* likely */));
            *(float_u *)(v20 + 48) = (float)(int64_t)(uint64_t)*(uint32_u *)v19 - v22;
            v30 = (void *)(v19 + 4);
            *(float_u *)(v20 + 52) = (float)(int64_t)(uint64_t)*(uint32_u *)v30 - v26;
            *(float_u *)v21 = (float)(int64_t)(uint64_t)*(uint32_u *)v19;
            *(float_u *)v25 = (float)(int64_t)(uint64_t)*(uint32_u *)v30;
            *(float_u *)(v20 + 40) = (float)(int64_t)(uint64_t)(*(uint32_u *)v19 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v23) - as_f32((uint32_t)v24)));
            v15 = v15 + 1;
            v31 = (float)(int64_t)(uint64_t)(*(uint32_u *)v30 + v29);
            *(uint32_u *)(v20 + 16) = v1 + v11;
            *(float_u *)v27 = v31;
            v14 = v15;
        } while (v14 < *(uint32_u *)v13);
    continue_b10:
        v10 = v11 + 1;
        v11 = v10;
    } while (v10 < a1->f0xb8_64);
    return a1->f0xb8_32 + v1;
}
