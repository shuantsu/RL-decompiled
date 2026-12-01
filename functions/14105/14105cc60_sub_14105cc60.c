/* sub_14105cc60 @ 0x14105cc60
 * 443 bytes, 14 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14105cd2d memmove (import)
 *   0x14105cd6f memmove (import)
 *   0x14105cd9a memmove (import)
 *   0x14105cdba memmove (import)
 *   0x14105cdd7 memcpy (import)
 *   0x14105cdf9 memmove (import)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14105cc60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141037610_0 (likely: the first parameter of 19 functions, structs.tsv)
 */
struct s_14105cc60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105cc60_0) == 34, "");

// 0x14105cc60 sub_14105cc60 (443 bytes)
// likely: the result (heuristic)
int32_t sub_14105cc60(struct s_14105cc60_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v16, v20, v24;
    void *v2, *v3, *v10;
    int32_t v5, v6, v12, v13, v25;
    uint64_t v7, v8, v9, v11, v14, v17, v18, v19, v21, v22, v23, v26;
    uint16_t v15;

    v1 = a1->f0x18_32;
    v2 = (void *)a1->f0x8_64;
    v3 = (void *)a1->f0x0_64;
    v4 = v1 - 1;
    v5 = (uint32_t)a2 & v4;
    if (*(uint8_t *)(v2 + v5) == 0) {
        v6 = v5;
    } else {
        v7 = v5;
        v8 = (uint32_t)v5;
        v9 = 0;
        do {
            v10 = v3 + (v7 << 3);
            if ((int32_t)v9 <= (int32_t)(((uint32_t)v8 - *(uint32_u *)v10) & v4)) goto continue_14105ccb0;
            if (*(uint8_t *)(v2 + v7) == 0) {
                v11 = v8;
            } else {
                v12 = v8;
                do {
                    v13 = (v12 + 1) & v4;
                    v12 = v13;
                } while (*(uint8_t *)(v2 + v12) != 0);
                v11 = (uint32_t)v13;
            }
            v14 = a1->f0x10_64;
            v15 = a1->f0x20_16;
            if ((int32_t)v11 <= (int32_t)v8) {
                if ((int32_t)v11 < (int32_t)v8) {
                    memmove(v3 + 8, v3, (uint32_t)(v11 << 3), v9) /* likely */;
                    *(uint64_u *)v3 = *(uint64_u *)(v3 + ((uint64_t)v4 << 3));
                    v16 = v1 - (uint32_t)v8 - 1;
                    memmove(v10 + 8, v10, v16 << 3) /* likely */;
                    memmove(v15 + v14, v14, v15 * (uint32_t)v11) /* likely */;
                    memcpy(v14, v4 * v15 + v14, v15) /* likely */;
                    v17 = v15 * ((uint32_t)v8 + 1) + v14;
                    v18 = v15 * (uint32_t)v8 + v14;
                    v19 = v16 * v15;
                    memmove(v17, v18, v19) /* likely */;
                }
            } else {
                v20 = (uint32_t)v11 - (uint32_t)v8;
                memmove(v10 + 8, v10, v20 << 3, v9) /* likely */;
                v21 = ((uint32_t)v8 + 1) * v15 + v14;
                v22 = v15 * (uint32_t)v8 + v14;
                v23 = v20 * v15;
                memmove(v21, v22, v23) /* likely */;
            }
            *(uint64_u *)v10 = a2;
            *(uint8_t *)(v2 + (int32_t)v11) = 1;
            v24 = v8;
            a1->f0x1c_32 = a1->f0x1c_32 + 1;
            return v24;
        continue_14105ccb0:
            v25 = ((uint32_t)v8 + 1) & v4;
            v7 = v25;
            v8 = (uint32_t)v25;
            v9 = (uint32_t)v9 + 1;
        } while (*(uint8_t *)(v2 + v25) != 0);
        v6 = v25;
    }
    v26 = v6;
    *(uint64_u *)(v3 + (v26 << 3)) = a2;
    *(uint8_t *)(v2 + v26) = 1;
    v24 = v6;
    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    return v24;
}
