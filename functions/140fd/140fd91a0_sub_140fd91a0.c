/* sub_140fd91a0 @ 0x140fd91a0
 * 447 bytes, 32 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd9293 sub_140fd8170
 *   0x140fd92d2 memmove (import)
 *   0x140fd9303 sub_140fd8170
 * structure: 15 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fd91a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd8170_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140fd91a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd91a0_0) == 16, "");

// 0x140fd91a0 sub_140fd91a0 (447 bytes)
// likely: the result (heuristic)
void *sub_140fd91a0(struct s_140fd91a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    uint32_t v2, v9, v13, v14, v15, v18, v19, v20;
    int32_t v3, v6;
    void *v4, *v8, *v17, *v22, *v23;
    uint64_t v5, v7, v10, v21;
    uint8_t v11;
    bool v12;
    int64_t v16;
    uint128_t local_28;

    v1 = *(uint128_u *)a2;
    v2 = a1->f0x8_32;
    local_28 = v1;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x0_64;
        v5 = v2;
        v3 = 0;
        do {
            v6 = ((uint32_t)v5 >> 1) + v3;
            v7 = (int64_t)v6 * 24;
            v8 = v4 + v7;
            v9 = *(uint32_u *)v8;
            v10 = *(uint64_u *)(v8 + 8);
            if (v9 == (uint32_t)v1 && v10 == (uint64_t)(v1 >> 64)) {
                *(uint8_t *)a3 = 1;
                return (void *)(a1->f0x0_64 + v7);
            }
            if (v9 < (uint32_t)v1 || (v9 == (uint32_t)v1 && v10 < (uint64_t)(v1 >> 64))) {
                v11 = 1;
            } else {
                v11 = 0;
            }
            v12 = v11 == 0;
            v3 = v12 ? v3 : v6 + 1;
            v13 = (v12 ? (uint32_t)v5 : (uint32_t)(v5 - 1)) >> 1;
            v5 = v13;
        } while (v13 != 0);
    }
    *(uint8_t *)a3 = 0;
    v14 = a1->f0x8_32;
    v15 = a1->f0xc_32;
    v16 = (int64_t)v3 * 24;
    if (a1->f0x0_64 + v16 == 0) {
        if (v14 >= v15) {
            if ((uint8_t)sub_140fd8170(a1) == 0) {
                v17 = NULL;
                goto L_b27;
            }
        }
        if (v14 >= a1->f0xc_32) {
            v17 = NULL;
        } else {
            v18 = a1->f0x8_32;
            v17 = (void *)(a1->f0x0_64 + (uint64_t)v18 * 24);
            a1->f0x8_32 = v18 + 1;
            if (v17 == NULL) {
                return v17;
            }
            *(uint32_u *)(v17 + 16) = 0xff7fffff;
        }
    } else {
        v19 = v16 / 24;
        if (v14 >= v15) {
            if ((uint8_t)sub_140fd8170(a1) == 0) {
                v17 = NULL;
                goto L_b27;
            }
        }
        if (v14 >= a1->f0xc_32) {
            v17 = NULL;
        } else {
            v20 = a1->f0x8_32;
            v21 = (uint64_t)v19 * 24;
            v22 = (void *)(a1->f0x0_64 + v21);
            if (v19 < v20) {
                memmove(v22 + 24, v22, (v20 - v19) * 24) /* likely */;
            }
            if (v22 != NULL) {
                *(uint32_u *)(v22 + 16) = 0xff7fffff;
            }
            v23 = (void *)a1->f0x0_64;
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v17 = v23 + v21;
        }
    }
L_b27:
    if (v17 == NULL) {
        return v17;
    }
    *(uint128_u *)v17 = *(uint128_u *)a2;
    return v17;
}
