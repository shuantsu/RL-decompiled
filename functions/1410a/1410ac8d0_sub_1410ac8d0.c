/* sub_1410ac8d0 @ 0x1410ac8d0
 * 372 bytes, 29 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410ac8d0(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ac8d0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[768];
            uint32_t f0x300_32;
            uint8_t _pad_0x304[8];
            uint32_t f0x30c_32;
            uint8_t _pad_0x310[4];
            uint32_t f0x314_32;
            uint32_t f0x318_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[768];
            uint64_t f0x300_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac8d0_0) == 796, "");

struct s_1410ac8d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ac8d0_32) == 24, "");

// 0x1410ac8d0 sub_1410ac8d0 (372 bytes)
// likely: the result (heuristic)
void *sub_1410ac8d0(struct s_1410ac8d0_0 *a1, uint32_t a2)
{
    int32_t v1, v5, v11;
    uint64_t v2, v3, v9, v18;
    void *v4, *v6, *v7, *v8, *v19, *v20;
    uint32_t v10, v12, v15, v16, v17;
    struct s_1410ac8d0_32 *v13;
    int64_t v14;

    v1 = a1->f0x318_32;
    if (v1 < 1) {
        return NULL;
    }
    v2 = a1->f0x314_32;
    v3 = 0;
    v4 = (void *)a1 + 16;
    for (;;) {
        if ((uint32_t)1 << ((uint8_t)(v2 + v3) & 0x1f) >= a2 && *(uint64_u *)v4 != 0) break;
        v5 = (uint32_t)v3 + 1;
        if (v5 >= v1) {
            return NULL;
        }
        v3 = (uint32_t)v5;
        v4 = v4 + 24;
    }
    v6 = (void *)a1 + (int64_t)(int32_t)v3 * 24;
    v7 = v6 + 16;
    v8 = *(ptr_u *)v7;
    if (v8 == NULL) {
        return NULL;
    }
    v9 = *(uint64_u *)v8;
    if (v9 != 0) {
        *(uint64_u *)v7 = v9;
    } else {
        *(uint64_u *)v7 = 0;
        *(uint64_u *)(v6 + 8) = 0;
    }
    *(uint64_u *)v8 = 0;
    *(uint32_u *)v6 = *(uint32_u *)v6 - 1;
    v10 = (uint32_t)(uint64_t)v8 - a1->f0x300_32;
    v11 = (uint32_t)v3 - 1;
    if (v11 < 0) {
        return v8;
    }
    v12 = v11;
    v13 = (void *)a1 + (int64_t)v11 * 24;
    v14 = v11;
    do {
        v15 = a1->f0x30c_32;
        v16 = (uint32_t)1 << ((uint8_t)(a1->f0x314_32 + v12) & 0x1f);
        v17 = v15 - a2;
        if ((v16 & v17) == 0) goto continue_1410aca04;
        v18 = v15 - (-v16 & v17) + v10 + a1->f0x300_64;
        if (v18 != 0) {
            *(uint64_u *)v18 = 0;
        }
        v19 = (void *)v13 + 16;
        v20 = NULL;
        for (;;) {
            v19 = *(ptr_u *)v19;
            if (v19 == NULL) break;
            if ((uint64_t)v19 >= v18) break;
            v20 = v19;
        }
        *(ptr_u *)v18 = v19;
        if (v20 != NULL) {
            *(uint64_u *)v20 = v18;
        } else {
            v13->f0x10_64 = v18;
        }
        if (v19 == NULL) {
            v13->f0x8_64 = v18;
        }
        v13->f0x0_32 = v13->f0x0_32 + 1;
    continue_1410aca04:
        v14 = v14 - 1;
        v12 = v12 - 1;
        v13 = (void *)v13 - 24;
    } while (v14 > -1);
    return v8;
}
