/* sub_14012f770 @ 0x14012f770
 * 521 bytes, 32 blocks, 147 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012f8f2 sub_14012f340
 *   0x14012f935 sub_14038f5c0
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14012f770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14012e8f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14012f770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012f770_0) == 40, "");

// 0x14012f770 sub_14012f770 (521 bytes)
// likely: that there is no result (heuristic)
void sub_14012f770(struct s_14012f770_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v20;
    void *v3, *v14, *v19;

    v1 = a1->f0x20_64;
    v2 = v1 < a2 ? v1 : a2;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = a1->f0x18_64;
        v5 = a1->f0x10_64 + 0x3fffffffffffffff;
        if (((uint8_t)v2 & 1) == 0) {
            v6 = v2;
        } else {
            *(uint32_u *)(*(uint64_u *)(v3 + (((v4 >> 2) & v5) << 3)) + ((uint64_t)((uint32_t)v4 & 3) << 2)) = *(uint32_u *)a3;
            v4 = v4 + 1;
            v6 = v2 - 1;
        }
        if (v2 != 1) {
            do {
                *(uint32_u *)(*(uint64_u *)(v3 + (((v4 >> 2) & v5) << 3)) + ((uint64_t)((uint32_t)v4 & 3) << 2)) = *(uint32_u *)a3;
                v7 = v4 + 1;
                *(uint32_u *)(*(uint64_u *)(v3 + (((v7 >> 2) & v5) << 3)) + ((uint64_t)((uint32_t)v7 & 3) << 2)) = *(uint32_u *)a3;
                v4 = v4 + 2;
                v6 = v6 - 2;
            } while (v6 != 0);
        }
    }
    if (v1 != 0) {
        v8 = v1 - 1;
        v9 = v1 & 3;
        if (v9 != 0) {
            v10 = 0;
            do {
                if (v8 == v10) {
                    a1->f0x18_64 = 0;
                }
                v10 = v10 + 1;
            } while (v9 != v10);
            v1 = v1 - v10;
        }
        if (v8 >= 3) {
            v11 = v1;
            do {
                if (v1 == 3 || v1 == 2 || v1 == 1) {
                    a1->f0x18_64 = 0;
                }
                if (v1 == 4) {
                    a1->f0x18_64 = 0;
                }
                v1 = v1 - 4;
                v11 = v11 - 4;
            } while (v11 != 0);
        }
        a1->f0x20_64 = 0;
    }
    if (a2 == 0) {
        return;
    }
    v12 = 0;
    do {
        v13 = a1->f0x18_64;
        if (((uint8_t)(v13 + v12) & 3) == 0 && a1->f0x10_64 <= (v12 + 4) >> 2) {
            sub_14012f340(a1, 1);
            v13 = a1->f0x18_64;
            v12 = a1->f0x20_64;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = a1->f0x10_64;
        v16 = ((v15 << 2) - 1) & v13;
        a1->f0x18_64 = v16;
        v17 = v16 + v12;
        v18 = ((v15 + 0x3fffffffffffffff) & (v17 >> 2)) << 3;
        v19 = *(ptr_u *)(v14 + v18);
        if (v19 == NULL) {
            v20 = sub_14038f5c0(16) /* likely */;
            *(uint64_u *)(a1->f0x8_64 + v18) = v20;
            v19 = *(ptr_u *)(a1->f0x8_64 + v18);
            v12 = a1->f0x20_64;
        }
        *(uint32_u *)(v19 + ((uint64_t)((uint32_t)v17 & 3) << 2)) = *(uint32_u *)a3;
        v12 = v12 + 1;
        a1->f0x20_64 = v12;
        a2 = a2 - 1;
    } while (a2 != 0);
    return;
}
