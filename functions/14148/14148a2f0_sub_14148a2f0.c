/* sub_14148a2f0 @ 0x14148a2f0
 * 572 bytes, 22 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148a32b sub_141421ca0
 *   0x14148a39f sub_14148a1f0
 *   0x14148a3bc sub_14148a1f0
 *   0x14148a3d5 memset (import)
 *   0x14148a508 sub_141489b80
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14148a2f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14148a2f0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[584];
            uint32_t f0x248_32;
            uint8_t _pad_0x24c[4];
            uint64_t f0x250_64;
            uint8_t _pad_0x258[8];
            uint64_t f0x260_64; /* pointer */
            uint8_t _pad_0x268[16];
            uint64_t f0x278_64; /* pointer */
            uint8_t _pad_0x280[8];
            uint64_t f0x288_64;
            uint64_t f0x290_64; /* pointer */
            uint32_t f0x298_32;
            uint64_t f0x29c_64;
            uint32_t f0x2a4_32;
            uint8_t _pad_0x2a8[4];
            uint32_t f0x2ac_32;
            uint8_t _pad_0x2b0[4];
            uint32_t f0x2b4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[584];
            uint64_t f0x248_64;
            uint8_t _pad1_0x250[80];
            uint32_t f0x2a0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148a2f0_0) == 696, "");

// 0x14148a2f0 sub_14148a2f0 (572 bytes)
// likely: the result (heuristic)
int8_t sub_14148a2f0(struct s_14148a2f0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v9, v11, v12, v13, v14, v16, v18, v20, v21;
    uint32_t v8, v10, v17, v19;
    void *v15;
    uint64_t local_18;
    uint64_t local_10;

    if ((a1->f0x2a0_32 | a1->f0x2a4_32) != 0) {
        v1 = a1->f0x248_64 >> 4;
        if (v1 >= a1->f0x250_64) {
            sub_141421ca0((void *)a1 + 576, v1);
        }
        *(uint128_u *)(*(uint64_u *)(a1->f0x260_64 + (v1 << 3)) + ((uint64_t)(a1->f0x248_32 & 0xf) << 4)) = *(uint128_u *)&a1->f0x298_32;
        a1->f0x248_64 = a1->f0x248_64 + 1;
    }
    v2 = a1->f0x248_64;
    a1->f0x298_32 = 0x7fffffff;
    a1->f0x29c_64 = 0x7fffffff;
    a1->f0x2a4_32 = 0;
    if (v2 == 0) {
        return 0;
    }
    if (a1->f0x288_64 != 0) {
        return 1;
    }
    sub_14148a1f0((void *)a1 + 616, v2);
    sub_14148a1f0((void *)a1 + 640, (int64_t)(int32_t)(a1->f0x2b4_32 - a1->f0x2ac_32 + 1));
    memset(a1->f0x290_64, 0, a1->f0x288_64 << 3) /* likely */;
    if (a1->f0x248_64 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v4 = (uint32_t)v4 + 1;
            v5 = a1->f0x290_64 + ((int64_t)(int32_t)(*(uint32_u *)(*(uint64_u *)(a1->f0x260_64 + (v3 >> 4 << 3)) + ((uint64_t)((uint32_t)v3 & 0xf) << 4) + 4) - a1->f0x2ac_32) << 3);
            *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
            v3 = v4;
        } while (v3 < a1->f0x248_64);
    }
    if (a1->f0x288_64 != 0) {
        v6 = 0;
        v7 = 0;
        v8 = 0;
        do {
            v6 = (uint32_t)v6 + 1;
            v9 = a1->f0x290_64 + (v7 << 3);
            v10 = *(uint32_u *)v9;
            *(uint32_u *)v9 = v8;
            v7 = v6;
            v8 = v8 + v10;
        } while (v7 < a1->f0x288_64);
    }
    if (a1->f0x248_64 != 0) {
        v11 = 0;
        v12 = 0;
        do {
            v12 = (uint32_t)v12 + 1;
            v13 = ((uint64_t)((uint32_t)v11 & 0xf) << 4) + *(uint64_u *)(a1->f0x260_64 + (v11 >> 4 << 3));
            v14 = a1->f0x290_64 + ((int64_t)(int32_t)(*(uint32_u *)(v13 + 4) - a1->f0x2ac_32) << 3);
            v15 = (void *)(v14 + 4);
            *(uint64_u *)(a1->f0x278_64 + ((uint64_t)(*(uint32_u *)v14 + *(uint32_u *)v15) << 3)) = v13;
            *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            v11 = v12;
        } while (v11 < a1->f0x248_64);
    }
    if (a1->f0x288_64 == 0) {
        return 1;
    }
    v16 = 0;
    v17 = 0;
    do {
        v18 = a1->f0x290_64 + (v16 << 3);
        v19 = *(uint32_u *)(v18 + 4);
        if (v19 != 0) {
            v20 = *(uint32_u *)v18;
            v21 = a1->f0x278_64;
            local_10 = v19;
            local_18 = v21 + (v20 << 3);
            sub_141489b80(&local_18, 0, v19, sub_14148a6f0);
        }
        v16 = v17 + 1;
        v17 = v16;
    } while (v16 < a1->f0x288_64);
    return 1;
}
