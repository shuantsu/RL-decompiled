/* sub_1418c9bf0 @ 0x1418c9bf0
 * 594 bytes, 27 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418c9c93 sub_1418cff60
 *   0x1418c9ced sub_141753c30
 *   0x1418c9d0a sub_1418cfa80
 *   0x1418c9d8c (indirect)
 *   0x1418c9df1 (indirect)
 *   0x1418c9e0d (indirect)
 * structure: 16 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: void sub_1418c9bf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418c9bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint64_t f0x118_64; /* pointer */
    uint64_t f0x120_64;
    uint8_t _pad_0x128[8];
    uint64_t f0x130_64; /* pointer */
    uint64_t f0x138_64;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9bf0_0) == 328, "");

struct s_1418cff60_2; /* likely: accessed elsewhere (types.h) */

struct s_1418c9bf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c9bf0_32) == 40, "");

// 0x1418c9bf0 sub_1418c9bf0 (594 bytes)
// likely: that there is no result (heuristic)
void sub_1418c9bf0(struct s_1418c9bf0_0 *a1)
{
    uint32_t v1, v3, v8, v9, v12, v13, v16, v17, v22;
    void *v2, *v4, *v15, *v20, *v21;
    uint64_t v5, v6, v7, v10, v11, v14, v19;
    struct s_1418c9bf0_32 *v18;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    a1->f0x138_64 = a1->f0x130_64;
    if ((uint32_t)((int64_t)(a1->f0x108_64 - a1->f0x100_64) / 40) != 0) {
        v1 = 0;
        do {
            v2 = (void *)(a1->f0x100_64 + (uint64_t)v1 * 40);
            v3 = *(uint32_u *)(v2 + 32);
            if (v3 == 0) {
                sub_1418cfa80(a1, v2, *(uint64_u *)(v2 + 16));
            } else {
                if (v3 != 1) goto continue_b13;
                v4 = v2 + 24;
                if ((uint8_t)sub_1418cff60(a1, v2, *(uint64_u *)v4, *(uint64_u *)(v2 + 16)) == 0) goto continue_b13;
                if ((uint32_t)((a1->f0x138_64 - a1->f0x130_64) >> 3) != 0) {
                    v5 = a1->f0x130_64;
                    v6 = *(uint64_u *)v4;
                    v7 = a1->f0x138_64 - v5;
                    v8 = 0;
                    do {
                        if (*(uint64_u *)(v5 + ((uint64_t)v8 << 3)) == v6) goto continue_b13;
                        v9 = v8 + 1;
                        v8 = v9;
                    } while (v8 < (uint32_t)(v7 >> 3));
                }
                v10 = *(uint64_u *)v4;
                v11 = a1->f0x138_64;
                if (a1->f0x140_64 <= v11) {
                    sub_141753c30((void *)a1 + 304, (uint32_t)(((int64_t)(v11 - a1->f0x130_64) >> 3 << 1) + 2));
                }
                *(uint64_u *)a1->f0x138_64 = v10;
                a1->f0x138_64 = a1->f0x138_64 + 8;
            }
        continue_b13:
            v12 = v1 + 1;
            v1 = v12;
        } while (v1 < (uint32_t)((int64_t)(a1->f0x108_64 - a1->f0x100_64) / 40));
    }
    a1->f0x108_64 = a1->f0x100_64;
    if ((uint32_t)((a1->f0x120_64 - a1->f0x118_64) >> 3) != 0) {
        v13 = 0;
        do {
            v14 = *(uint64_u *)(a1->f0x118_64 + ((uint64_t)v13 << 3));
            if (v14 != 0) {
                v15 = *(ptr_u *)&g_1425578d0;
                VCALL(v15, 5)(v15, v14) /* likely */;
            }
            v16 = v13 + 1;
            v13 = v16;
        } while (v13 < (uint32_t)((a1->f0x120_64 - a1->f0x118_64) >> 3));
    }
    a1->f0x120_64 = a1->f0x118_64;
    if ((uint32_t)((a1->f0x138_64 - a1->f0x130_64) >> 3) == 0) {
        a1->f0x138_64 = a1->f0x130_64;
        return;
    }
    v17 = 0;
    do {
        v18 = *(ptr_u *)(a1->f0x130_64 + ((uint64_t)v17 << 3));
        if (v18 == NULL) goto continue_b25;
        v19 = v18->f0x10_64;
        if (v19 != 0) {
            v20 = *(ptr_u *)&g_1425578d0;
            VCALL(v20, 5)(v20, v19) /* likely */;
        }
        v18->f0x10_64 = 0;
        v18->f0x18_64 = 0;
        v18->f0x20_64 = 0;
        v21 = *(ptr_u *)&g_1425578d0;
        VCALL(v21, 5)(v21, v18) /* likely */;
    continue_b25:
        v22 = v17 + 1;
        v17 = v22;
    } while (v17 < (uint32_t)((a1->f0x138_64 - a1->f0x130_64) >> 3));
    a1->f0x138_64 = a1->f0x130_64;
    return;
}
