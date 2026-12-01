/* sub_1401430c0 @ 0x1401430c0
 * 391 bytes, 21 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1401431a1 free (import)
 *   0x1401431a9 sub_1400c49b0
 *   0x1401431bb sub_140092130
 *   0x1401431fe memset (import)
 *   0x140143203 _errno (import)
 *   0x14014320f _invalid_parameter_noinfo (import)
 *   0x140143231 memcpy (import)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1401430c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140138020_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1401430c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401430c0_0) == 32, "");

struct s_1401430c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401430c0_1) == 32, "");

// 0x1401430c0 sub_1401430c0 (391 bytes)
// likely: that there is no result (heuristic)
void sub_1401430c0(struct s_1401430c0_0 *a1, struct s_1401430c0_1 *a2)
{
    void *v1, *v4, *v5, *v10;
    uint64_t v2, v3, v6, v7, v8, v9, v11, v12, v13;

    if ((void *)a1 == a2) {
        v1 = (void *)a1 + 8;
    } else {
        v2 = a2->f0x10_64;
        v3 = a1->f0x10_64;
        v4 = (void *)a1->f0x18_64;
        if (v3 != v2) {
            if (v3 != 0) {
                v5 = v4 + (v3 << 3);
                v6 = v3 & 7;
                if (v6 == 0) {
                    v7 = v3;
                } else {
                    v8 = 0;
                    do {
                        v5 = v5 - 8;
                        *(uint64_u *)v5 = 0;
                        v8 = v8 + 1;
                    } while (v6 != v8);
                    v7 = v3 - v8;
                }
                if (v3 - 1 >= 7) {
                    v9 = 0;
                    do {
                        v10 = v5 + (v9 << 3);
                        *(uint64_u *)(v10 - 8) = 0;
                        *(uint64_u *)(v10 - 16) = 0;
                        *(uint64_u *)(v10 - 24) = 0;
                        *(uint64_u *)(v10 - 32) = 0;
                        *(uint64_u *)(v10 - 40) = 0;
                        *(uint64_u *)(v10 - 48) = 0;
                        *(uint64_u *)(v10 - 56) = 0;
                        *(uint64_u *)(v10 - 64) = 0;
                        v9 = v9 - 8;
                    } while (-v7 != v9);
                }
            }
            free(v4) /* likely */;
            sub_1400c49b0(v2);
            if (v2 == 0) {
                *(uint128_u *)&a1->f0x10_64 = 0;
                a1->f0x8_64 = 0x1fffffffffffffff;
                v1 = (void *)a1 + 8;
                *(uint64_u *)v1 = 0x1fffffffffffffff;
                return;
            }
            v4 = (void *)sub_140092130(v2 << 3) /* likely */;
        }
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x10_64 = v2;
        a1->f0x8_64 = 0x1fffffffffffffff;
        if (v4 == NULL) {
            v1 = (void *)a1 + 8;
            *(uint64_u *)v1 = 0x1fffffffffffffff;
            return;
        }
        v11 = a2->f0x18_64;
        if (v11 == 0) {
            v1 = (void *)a1 + 8;
            *(uint64_u *)v1 = 0x1fffffffffffffff;
            return;
        }
        v12 = a2->f0x10_64 << 3;
        if (v12 == 0) {
            v1 = (void *)a1 + 8;
        } else {
            v13 = v2 << 3;
            if (v13 >= v12) {
                memcpy(v4, v11, v12) /* likely */;
                v1 = (void *)a1 + 8;
            } else {
                memset(v4, 0, v13) /* likely */;
                *(uint32_u *)_errno() /* likely */ = 34;
                _invalid_parameter_noinfo() /* likely */;
                v1 = (void *)a1 + 8;
            }
        }
    }
    *(uint64_u *)v1 = 0x1fffffffffffffff;
    return;
}
