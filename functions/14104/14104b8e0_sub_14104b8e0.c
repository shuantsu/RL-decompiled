/* sub_14104b8e0 @ 0x14104b8e0
 * 340 bytes, 24 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104b98a sub_14104b1e0
 *   0x14104b9be memmove (import)
 *   0x14104b9ee sub_14104b1e0
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14104b8e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_14104b8e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104b8e0_0) == 16, "");

// 0x14104b8e0 sub_14104b8e0 (340 bytes)
// likely: the result (heuristic)
void *sub_14104b8e0(struct s_14104b8e0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v2, v9, v10, v11, v13, v15;
    void *v3;
    uint64_t v4, v6, v7, v12, v14, v16, v17;
    int32_t v5;
    bool v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = v1;
        v2 = 0;
        do {
            v5 = ((uint32_t)v4 >> 1) + v2;
            v6 = (int64_t)v5 << 4;
            v7 = *(uint64_u *)(v3 + v6);
            if (v7 == a2) {
                *(uint8_t *)a3 = 1;
                return (void *)(a1->f0x0_64 + v6);
            }
            v8 = v7 >= a2;
            v2 = v8 ? v2 : (uint32_t)(v5 + 1);
            v9 = (v8 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) >> 1;
            v4 = v9;
        } while (v9 != 0);
    }
    *(uint8_t *)a3 = 0;
    v10 = a1->f0x8_32;
    v11 = a1->f0xc_32;
    if (a1->f0x0_64 + ((int64_t)(int32_t)v2 << 4) == 0) {
        if (v10 >= v11) {
            if ((uint8_t)sub_14104b1e0(a1, v11 == 0 ? 1 : (v11 >> 1) + v11) == 0) {
                v12 = 0;
                goto L_b20;
            }
        }
        if (v10 >= a1->f0xc_32) {
            v12 = 0;
        } else {
            v13 = a1->f0x8_32;
            a1->f0x8_32 = v13 + 1;
            v14 = (uint64_t)v13 << 4;
            v12 = v14 + a1->f0x0_64;
        }
    } else {
        if (v10 >= v11) {
            if ((uint8_t)sub_14104b1e0(a1, v11 == 0 ? 1 : (v11 >> 1) + v11) == 0) {
                v12 = 0;
                goto L_b20;
            }
        }
        if (v10 >= a1->f0xc_32) {
            v12 = 0;
        } else {
            v15 = a1->f0x8_32;
            v16 = (uint64_t)v2 << 4;
            v17 = a1->f0x0_64 + v16;
            if (v2 < v15) {
                memmove(v17 + 16, v17, (v15 - v2) << 4) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v12 = v16 + a1->f0x0_64;
        }
    }
L_b20:
    if (v12 == 0) {
        return (void *)v12;
    }
    *(uint64_u *)v12 = a2;
    return (void *)v12;
}
