/* sub_1410523c0 @ 0x1410523c0
 * 435 bytes, 25 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105249b sub_14101c070
 *   0x1410524db memmove (import)
 *   0x141052527 sub_14101c070
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410523c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14101c070_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410523c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410523c0_0) == 16, "");

// 0x1410523c0 sub_1410523c0 (435 bytes)
// likely: the result (heuristic)
void *sub_1410523c0(struct s_1410523c0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v14, v15, v16, v18, v19, v20;
    int32_t v2, v8, v9;
    uint64_t v3, v4, v6, v7, v10, v11, v12, v17, v21;
    void *v5, *v22;
    bool v13;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
        *(uint8_t *)a3 = 0;
        v3 = a1->f0x0_64;
        v4 = v3 + ((int64_t)v2 << 3);
    } else {
        v5 = (void *)a1->f0x0_64;
        v6 = ((uint64_t)(uint8_t)(a2 >> 32) << 32) | (uint32_t)a2;
        v7 = v1;
        v8 = 0;
        do {
            v9 = ((uint32_t)v7 >> 1) + v8;
            v10 = (int64_t)v9 << 3;
            v11 = *(uint64_u *)(v5 + v10);
            v12 = ((uint64_t)(uint8_t)(v11 >> 32) << 32) | (uint32_t)v11;
            if (v12 == v6) {
                *(uint8_t *)a3 = 1;
                v3 = a1->f0x0_64;
                v4 = v10 + v3;
                goto L_b6;
            }
            v13 = v12 >= v6;
            v8 = v13 ? v8 : v9 + 1;
            v14 = (v13 ? (uint32_t)v7 : (uint32_t)(v7 - 1)) >> 1;
            v7 = v14;
        } while (v14 != 0);
        *(uint8_t *)a3 = 0;
        v3 = a1->f0x0_64;
        v4 = v3 + ((int64_t)v8 << 3);
    }
L_b6:
    v15 = a1->f0x8_32;
    v16 = a1->f0xc_32;
    if (v4 == 0) {
        if (v15 >= v16) {
            if ((uint8_t)sub_14101c070(a1, v16 == 0 ? 1 : (v16 >> 1) + v16) == 0) {
                return NULL;
            }
        }
        if (v15 >= a1->f0xc_32) {
            v17 = 0;
        } else {
            v18 = a1->f0x8_32;
            v17 = a1->f0x0_64 + ((uint64_t)v18 << 3);
            a1->f0x8_32 = v18 + 1;
            if (v17 != 0) {
                *(uint32_u *)v17 = 0;
                *(uint8_t *)(v17 + 4) = 8;
            }
        }
    } else {
        if (v15 >= v16) {
            if ((uint8_t)sub_14101c070(a1, v16 == 0 ? 1 : (v16 >> 1) + v16) == 0) {
                return NULL;
            }
        }
        if (v15 >= a1->f0xc_32) {
            return NULL;
        }
        v19 = a1->f0x8_32;
        v20 = (uint32_t)((v4 - v3) >> 3);
        v21 = (uint64_t)v20 << 3;
        v22 = (void *)(a1->f0x0_64 + v21);
        if (v20 < v19) {
            memmove(v22 + 8, v22, (v19 - v20) << 3, (void *)a1 + 8) /* likely */;
        }
        if (v22 != NULL) {
            *(uint32_u *)v22 = 0;
            *(uint8_t *)(v22 + 4) = 8;
        }
        a1->f0x8_32 = a1->f0x8_32 + 1;
        v17 = a1->f0x0_64 + v21;
    }
    return (void *)v17;
}
