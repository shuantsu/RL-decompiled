/* sub_140ff2820 @ 0x140ff2820
 * 269 bytes, 20 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff28a6 sub_140fa6210
 *   0x140ff28d4 memmove (import)
 *   0x140ff28e6 sub_140fa6210
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ff2820(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_140ff2820_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2820_0) == 16, "");

// 0x140ff2820 sub_140ff2820 (269 bytes)
// likely: the result (heuristic)
void *sub_140ff2820(struct s_140ff2820_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v9, v10, v11, v13;
    void *v3, *v6;
    uint64_t v4, v7, v12, v14, v15;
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
            v6 = v3 + ((int64_t)v5 << 4);
            v7 = *(uint64_u *)v6;
            if (v7 == a2) {
                return v6;
            }
            v8 = v7 >= a2;
            v2 = v8 ? v2 : (uint32_t)(v5 + 1);
            v9 = (v8 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) >> 1;
            v4 = v9;
        } while (v9 != 0);
    }
    v10 = a1->f0xc_32;
    if (a1->f0x0_64 + ((int64_t)(int32_t)v2 << 4) == 0) {
        if (v1 >= v10) {
            if ((uint8_t)sub_140fa6210(a1) == 0) {
                v6 = NULL;
                goto L_b16;
            }
        }
        if (v1 >= a1->f0xc_32) {
            v6 = NULL;
        } else {
            v11 = a1->f0x8_32;
            a1->f0x8_32 = v11 + 1;
            v12 = (uint64_t)v11 << 4;
            v6 = (void *)(v12 + a1->f0x0_64);
        }
    } else {
        if (v1 >= v10) {
            if ((uint8_t)sub_140fa6210(a1) == 0) {
                v6 = NULL;
                goto L_b16;
            }
        }
        if (v1 >= a1->f0xc_32) {
            v6 = NULL;
        } else {
            v13 = a1->f0x8_32;
            v14 = (uint64_t)v2 << 4;
            v15 = a1->f0x0_64 + v14;
            if (v2 < v13) {
                memmove(v15 + 16, v15, (v13 - v2) << 4) /* likely */;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v6 = (void *)(v14 + a1->f0x0_64);
        }
    }
L_b16:
    if (v6 == NULL) {
        return v6;
    }
    *(uint64_u *)v6 = a2;
    return v6;
}
