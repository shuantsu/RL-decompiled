/* sub_14100a8c0 @ 0x14100a8c0
 * 385 bytes, 28 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100a990 sub_140fa5080
 *   0x14100a9cd memmove (import)
 *   0x14100aa13 sub_140fa5080
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14100a8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14100a8c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a8c0_0) == 16, "");

struct s_14100a8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a8c0_32) == 12, "");

// 0x14100a8c0 sub_14100a8c0 (385 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14100a8c0(struct s_14100a8c0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v3, v8, v9, v12, v13, v14, v16, v17, v18;
    void *v2, *v15;
    int32_t v4, v5;
    uint64_t v6, v10, v11, v19, v20;
    struct s_14100a8c0_32 *v7;

    v1 = a1->f0x8_32;
    v2 = (void *)a1->f0x0_64;
    v3 = v1;
    v4 = 0;
    while (v3 != 0) {
        v5 = (v3 >> 1) + v4;
        v6 = (int64_t)v5 << 3;
        v7 = *(ptr_u *)(v2 + v6);
        v8 = v7->f0x8_32;
        v9 = v7->f0x4_32;
        if (v8 == (uint32_t)a2 && v9 == (uint32_t)(a2 >> 32)) {
            *(uint8_t *)a3 = 1;
            v10 = a1->f0x0_64;
            v11 = v6 + v10;
            goto L_b11;
        }
        if (v8 < (uint32_t)a2 || (v8 == (uint32_t)a2 && v9 < (uint32_t)(a2 >> 32))) {
            v3 = v3 - 1;
            v4 = v5 + 1;
        }
        v12 = v3 >> 1;
        v3 = v12;
    }
    *(uint8_t *)a3 = 0;
    v10 = a1->f0x0_64;
    v11 = v10 + ((int64_t)v4 << 3);
L_b11:
    v13 = a1->f0x8_32;
    v14 = a1->f0xc_32;
    if (v11 == 0) {
        if (v13 >= v14) {
            if ((uint8_t)sub_140fa5080(a1, v14 == 0 ? 1 : (v14 >> 1) + v14) == 0) {
                return NULL;
            }
        }
        if (v13 >= a1->f0xc_32) {
            v15 = NULL;
        } else {
            v16 = a1->f0x8_32;
            a1->f0x8_32 = v16 + 1;
            v15 = (void *)(a1->f0x0_64 + ((uint64_t)v16 << 3));
        }
    } else {
        if (v13 >= v14) {
            if ((uint8_t)sub_140fa5080(a1, v14 == 0 ? 1 : (v14 >> 1) + v14) == 0) {
                return NULL;
            }
        }
        if (v13 < a1->f0xc_32) {
            v17 = a1->f0x8_32;
            v18 = (uint32_t)((v11 - v10) >> 3);
            v19 = (uint64_t)v18 << 3;
            v20 = a1->f0x0_64 + v19;
            if (v18 < v17) {
                memmove(v20 + 8, v20, (v17 - v18) << 3) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            return (void *)(v19 + a1->f0x0_64);
        }
        v15 = NULL;
    }
    return v15;
}
