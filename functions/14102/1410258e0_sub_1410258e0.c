/* sub_1410258e0 @ 0x1410258e0
 * 438 bytes, 26 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410259ac sub_141024df0
 *   0x1410259f7 memmove (import)
 *   0x141025a34 sub_141024df0
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410258e0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141024df0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410258e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410258e0_0) == 16, "");

struct s_1410258e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410258e0_32) == 9, "");

// 0x1410258e0 sub_1410258e0 (438 bytes)
// likely: the result (heuristic)
void *sub_1410258e0(struct s_1410258e0_0 *a1, uint8_t a2, void *a3)
{
    uint32_t v1, v9, v10, v11, v14, v15, v16;
    int32_t v2, v5;
    void *v3, *v18;
    uint64_t v4, v6, v17;
    uint8_t v7;
    bool v8;
    int64_t v12;
    struct s_1410258e0_32 *v13;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = v1;
        v2 = 0;
        do {
            v5 = ((uint32_t)v4 >> 1) + v2;
            v6 = (int64_t)v5 * 12;
            v7 = *(uint8_t *)(v3 + v6 + 8);
            if (v7 == a2) {
                *(uint8_t *)a3 = 1;
                return (void *)(a1->f0x0_64 + v6);
            }
            v8 = v7 >= a2;
            v2 = v8 ? v2 : v5 + 1;
            v9 = (v8 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) >> 1;
            v4 = v9;
        } while (v9 != 0);
    }
    *(uint8_t *)a3 = 0;
    v10 = a1->f0x8_32;
    v11 = a1->f0xc_32;
    v12 = (int64_t)v2 * 12;
    if (a1->f0x0_64 + v12 == 0) {
        if (v10 >= v11) {
            if ((uint8_t)sub_141024df0(a1) == 0) {
                v13 = NULL;
                goto L_b22;
            }
        }
        if (v10 >= a1->f0xc_32) {
            v13 = NULL;
        } else {
            v14 = a1->f0x8_32;
            v13 = (struct s_1410258e0_32 *)(a1->f0x0_64 + (uint64_t)v14 * 12);
            a1->f0x8_32 = v14 + 1;
            if (v13 != NULL) {
                *(uint32_u *)v13 = 0;
                *(uint16_u *)((void *)v13 + 4) = 0;
                *(uint16_u *)&v13->f0x8_8 = 255;
                *(uint8_t *)((void *)v13 + 10) = 0;
            }
        }
    } else {
        v15 = v12 / 12;
        if (v10 >= v11) {
            if ((uint8_t)sub_141024df0(a1) == 0) {
                v13 = NULL;
                goto L_b22;
            }
        }
        if (v10 >= a1->f0xc_32) {
            v13 = NULL;
        } else {
            v16 = a1->f0x8_32;
            v17 = (uint64_t)v15 * 12;
            v18 = (void *)(a1->f0x0_64 + v17);
            if (v15 < v16) {
                memmove(v18 + 12, v18, (v16 - v15) * 12) /* likely */;
            }
            if (v18 != NULL) {
                *(uint32_u *)v18 = 0;
                *(uint16_u *)(v18 + 4) = 0;
                *(uint16_u *)(v18 + 8) = 255;
                *(uint8_t *)(v18 + 10) = 0;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v13 = (struct s_1410258e0_32 *)(a1->f0x0_64 + v17);
        }
    }
L_b22:
    if (v13 == NULL) {
        return (void *)v13;
    }
    v13->f0x8_8 = a2;
    return (void *)v13;
}
