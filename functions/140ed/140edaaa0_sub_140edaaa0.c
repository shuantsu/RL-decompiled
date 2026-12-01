/* sub_140edaaa0 @ 0x140edaaa0
 * 443 bytes, 28 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edab01 (indirect)
 *   0x140edaba8 memmove (import)
 *   0x140edabee sub_140324820
 *   0x140edabfe sub_1417096b8
 * structure: 16 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f2060 g_1424f2060 read 8
 *   0x1424f2068 g_1424f2068 read|write 4
 * interface:
 *   signature: void sub_140edaaa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140edaaa0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140edaaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edaaa0_0) == 116, "");

struct s_140edaaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edaaa0_32) == 72, "");

struct s_140edaaa0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edaaa0_33) == 16, "");

// 0x140edaaa0 sub_140edaaa0 (443 bytes)
// likely: that there is no result (heuristic)
void sub_140edaaa0(struct s_140edaaa0_0 *a1, void *a2)
{
    uint64_t v1, v4, v6, v10, v19, v22;
    int32_t v2, v3, v11, v13, v16, v17, v18, v20;
    void *v5, *v7, *v9, *v12;
    struct s_140edaaa0_32 *v8;
    int64_t v14;
    uint32_t v15;
    struct s_140edaaa0_33 *v21;

    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v1 + a1->f0x68_64;
        if (*(uint64_u *)(v4 + 64) == 0) goto continue_b26;
        v5 = *(ptr_u *)(v4 + 56);
        if (v5 == NULL) goto continue_b26;
        if ((uint32_t)VCALL(v5, 14)(v5) /* likely */ != 0) goto continue_b26;
        v6 = a1->f0x68_64 + v1;
        v7 = (void *)(v6 + 56);
        v8 = *(ptr_u *)v7;
        if (v8 != a2 && v8->f0x40_64 != (uint64_t)a2) goto continue_b26;
        v9 = (void *)(v6 + 80);
        v10 = *(uint64_u *)v9;
        if (v10 != 0) {
            v11 = *(uint32_u *)&g_1424f2068;
            if (v11 >= 1) {
                v12 = *(ptr_u *)&g_1424f2060;
                v13 = 0;
                v14 = 0;
                v15 = *(uint64_u *)v12 != v10;
                v16 = 0;
                do {
                    v17 = v13 + 1;
                    v14 = v14 + 1;
                    if (v17 >= v11) {
                        v18 = v17;
                    } else {
                        v19 = *(uint64_u *)v9;
                        v18 = v17;
                        while (v15 == (*(uint64_u *)(v12 + (v14 << 3)) != v19)) {
                            v18 = v18 + 1;
                            v14 = v14 + 1;
                            if (v14 >= v11) break;
                        }
                    }
                    v20 = v18 - v13;
                    if (v15 == 0) goto continue_b18;
                    if (v16 != v13) {
                        memmove(v12 + ((int64_t)v16 << 3), v12 + ((int64_t)v13 << 3), (int64_t)v20 << 3, v12) /* likely */;
                        v12 = *(ptr_u *)&g_1424f2060;
                    }
                    v16 = v16 + v20;
                continue_b18:
                    v13 = v18;
                    v15 = v15 ^ 1;
                } while (v13 < v11);
                *(uint32_u *)&g_1424f2068 = v16;
            }
            v21 = *(ptr_u *)v9;
            if (v21 != NULL) {
                v21->f0x8_64 = 0;
                v22 = v21->f0x0_64;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    v21->f0x0_64 = 0;
                }
                sub_14038f780();
            }
            *(uint64_u *)v9 = 0;
            v2 = v3;
        }
        *(uint64_u *)(v6 + 64) = 0;
        *(uint64_u *)v7 = 0;
        *(uint8_t *)(v1 + a1->f0x68_64 + 44) = 3;
    continue_b26:
        v3 = v2 + 1;
        v1 = v1 + 88;
        v2 = v3;
    } while (v2 < (int32_t)a1->f0x70_32);
    return;
}
