/* sub_140314280 @ 0x140314280
 * 467 bytes, 25 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140314326 sub_1403010a0
 *   0x14031442f sub_140315950
 *   0x14031443d (indirect)
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140314280(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140314280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140314280_34 * */
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[56];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314280_0) == 248, "");

struct s_140314280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140314280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314280_32) == 72, "");

struct s_140314280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140314280_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314280_33) == 72, "");

struct s_140314280_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314280_34) == 12, "");

// 0x140314280 sub_140314280 (467 bytes)
// likely: the result (heuristic)
struct s_140314280_0 *sub_140314280(struct s_140314280_0 *a1, void *a2)
{
    struct s_140314280_32 *v1, *v24;
    void *v2, *v7, *v20;
    struct s_140314280_33 *v3;
    struct s_140314280_34 *v4;
    uint64_t v5, v6, v8, v10, v18, v22;
    int32_t v9, v21;
    uint32_t v11, v12, v13, v14, v15, v16, v17, v19, v23;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return a1;
    }
    v2 = (void *)a1->f0xe8_64;
    if (v2 != NULL) {
        v3 = (struct s_140314280_33 *)v1->f0x40_64;
        if (v3 != v2) {
            if (a1->f0xf0_32 != 0 || v3 == NULL) {
                return a1;
            }
            while (v3 != v2) {
                v3 = (struct s_140314280_33 *)v3->f0x40_64;
                if (v3 == NULL) {
                    return a1;
                }
            }
        }
    }
    v4 = (struct s_140314280_34 *)a1->f0x90_64;
    v5 = v4->f0x0_64;
    v6 = v5 + ((int64_t)(int32_t)v4->f0x8_32 << 3);
    v7 = (void *)v5;
    while ((uint64_t)v7 < v6) {
        if (*(uint64_u *)v7 == (uint64_t)v1) {
            if ((uint32_t)(((uint64_t)v7 - v5) >> 3) != -1) goto L_b13;
            break;
        }
        v7 = v7 + 8;
    }
    v8 = sub_1403010a0(v4, 1);
    *(uint64_u *)(v4->f0x0_64 + ((int64_t)(int32_t)v8 << 3)) = *(uint64_u *)a2;
L_b13:
    if (a1->f0xf4_32 == 0) {
        return a1;
    }
    v9 = a1->f0xe0_32;
    v10 = *(uint64_u *)a2;
    if (v9 != 0) {
        v11 = (0x9e3779b9 - (uint32_t)v10) ^ ((uint32_t)v10 << 8);
        v12 = -(uint32_t)(v11 + v10) ^ (v11 >> 13);
        v13 = ((uint32_t)v10 - v12 - v11) ^ (v12 >> 12);
        v14 = (v11 - v13 - v12) ^ (v13 << 16);
        v15 = (v12 - v14 - v13) ^ (v14 >> 5);
        v16 = (v13 - v15 - v14) ^ (v15 >> 3);
        v17 = (v16 << 10) ^ (v14 - v16 - v15);
        v18 = a1->f0xd8_64;
        v19 = *(uint32_u *)(((v18 == 0 ? (uint64_t)a1 + 208 : 0) | v18) + ((((int32_t)(v15 - v17 - v16) ^ ((uint64_t)v17 >> 15)) & ((int64_t)v9 - 1)) << 2));
        v20 = (void *)a1->f0x98_64;
        v21 = v19;
        while (v21 != -1) {
            v22 = ((int64_t)v21 << 4) + (uint64_t)v20;
            if (*(uint64_u *)v22 == v10) {
                if (v22 == 0) break;
                return a1;
            }
            v23 = *(uint32_u *)(v22 + 8);
            v21 = v23;
        }
    }
    sub_140315950((void *)a1 + 152, shadow_0, a2, 0);
    v24 = *(ptr_u *)a2;
    VCALL(v24, 13)(v24, a1) /* likely */;
    return a1;
}
