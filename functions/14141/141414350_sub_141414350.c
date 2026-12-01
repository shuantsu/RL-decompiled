/* sub_141414350 @ 0x141414350
 * 496 bytes, 33 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141414391 sub_1413b3ef0
 *   0x1414143b7 sub_14137f310
 *   0x1414143eb sub_1413b3f00
 *   0x141414420 sub_14137f310
 *   0x141414461 sub_141414810
 *   0x1414144e4 sub_141412fb0
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141414350(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414126f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141414350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64; /* struct s_141414350_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414350_1) == 1056, "");

struct s_141414350_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141414350_34 * */
            uint8_t _pad_0x8[32];
            uint64_t f0x28_64; /* pointer */
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414350_0) == 56, "");

struct s_141414350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414350_32) == 104, "");

struct s_141414350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[44];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414350_33) == 72, "");

struct s_141414350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414350_34) == 25, "");

struct s_141414350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141414350_35) == 72, "");

// 0x141414350 sub_141414350 (496 bytes)
// likely: the result (heuristic)
int32_t sub_141414350(struct s_141414350_0 *a1, struct s_141414350_1 *a2, uint32_t a3)
{
    struct s_141414350_32 *v1, *v6, *v10, *v21;
    int32_t v2, v7;
    uint32_t v3, v5, v8, v11, v12, v17, v19, v28;
    uint8_t v4;
    void *v9, *v15, *v23;
    uint64_t v13, v14, v16, v18, v20, v22, v25, v27;
    struct s_141414350_33 *v24;
    struct s_141414350_35 *v26;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    v1 = (struct s_141414350_32 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 0) {
        sub_1413b3ef0(v1);
    }
    v3 = v1->f0x4c_32;
    v4 = *(uint8_t *)(v3 + v1->f0x60_64);
    v1->f0x4c_32 = v3 + 1;
    sub_14137f310();
    if (v4 != 255) {
        v5 = v4;
    } else {
        v6 = (struct s_141414350_32 *)a2->f0x418_64;
        if (v6 == NULL) {
            v6 = (void *)a2 + 80;
        }
        v7 = v6->f0x50_32 - v6->f0x4c_32;
        v6->f0x29_8 = 0;
        if (v7 <= 1) {
            sub_1413b3f00(v6, 2);
        }
        v8 = v6->f0x4c_32;
        v9 = (void *)v6->f0x60_64;
        v5 = ((uint32_t)*(uint8_t *)(v9 + (v8 + 1)) << 8) | *(uint8_t *)(v9 + v8);
        v6->f0x4c_32 = v8 + 2;
        sub_14137f310();
    }
    v10 = (struct s_141414350_32 *)a2->f0x418_64;
    if (v10 == NULL) {
        v10 = (void *)a2 + 80;
    }
    v11 = v10->f0x54_32 - v10->f0x50_32 + v10->f0x4c_32;
    v12 = a1->f0x30_32;
    v13 = a1->f0x30_64;
    *(uint32_u *)shadow_0 = v12;
    v14 = v12 + v5;
    shadow_1 = v11;
    sub_141414810((void *)a1 + 40, __noarg, v14);
    if (v14 > v13) {
        v15 = (void *)(a1->f0x28_64 + v13 * 40);
        if (v14 != v13) {
            v16 = v14 - v13;
            do {
                if (v15 != NULL) {
                    *(uint64_u *)(v15 + 24) = 0;
                    *(uint64_u *)(v15 + 32) = 0;
                }
                v15 = v15 + 40;
                v16 = v16 - 1;
            } while (v16 != 0);
        }
    }
    if (v5 == 0) {
        v17 = v11;
    } else {
        v18 = *(uint32_u *)shadow_0;
        v19 = shadow_2;
        v20 = 0;
        do {
            v21 = (struct s_141414350_32 *)a2->f0x418_64;
            if (v21 == NULL) {
                v21 = (void *)a2 + 80;
            }
            v21->f0x29_8 = 0;
            v22 = a1->f0x28_64 + (uint64_t)(uint32_t)(v20 + v18) * 40;
            *(uint64_u *)shadow_0 = v22;
            sub_141412fb0(shadow_0, a2, v19);
            v23 = (void *)(v22 + 24);
            v24 = *(ptr_u *)v23;
            if (v24 != NULL && (v24->f0x10_64 != 0 || v24->f0x44_32 != -1)) {
                v25 = a1->f0x0_64 + 24;
                *(uint8_t *)v25 = *(uint8_t *)v25 | 1;
            }
            v26 = *(ptr_u *)v23;
            if (v26 != NULL && v26->f0x44_32 != -1) {
                v27 = a1->f0x0_64 + 24;
                *(uint8_t *)v27 = *(uint8_t *)v27 | 4;
            }
            v28 = (uint32_t)v20 + 1;
            v20 = v28;
        } while (v28 < v5);
        v17 = shadow_1;
    }
    return v17;
}
