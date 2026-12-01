/* sub_1418d1870 @ 0x1418d1870
 * 421 bytes, 22 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d1888 sub_1418226f0
 *   0x1418d1893 sub_1418226a0
 *   0x1418d1931 (indirect)
 *   0x1418d1971 (indirect)
 *   0x1418d197f (indirect)
 *   0x1418d1987 (indirect)
 *   0x1418d199e (indirect)
 *   0x1418d19ac (indirect)
 *   0x1418d19ba (indirect)
 *   0x1418d19cd (indirect)
 *   0x1418d19de (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418d1870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d1870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1870_1) == 80, "");

struct s_1418d1870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1870_0) == 64, "");

// 0x1418d1870 sub_1418d1870 (421 bytes)
// likely: the result (heuristic)
uint64_t sub_1418d1870(struct s_1418d1870_0 *a1, struct s_1418d1870_1 *a2)
{
    void *v1, *v2, *v9, *v12, *v14, *v15, *v16, *v18, *v20;
    uint64_t v3, v5, v6, v13;
    uint32_t v4, v10, v11, v17, v19;
    uint128_t v7, v8;
    int64_t v21;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a2 + 40;
    v2 = (void *)sub_1418226f0(v1);
    v3 = sub_1418226a0(v1);
    if ((uint32_t)((a1->f0x18_64 - a1->f0x10_64) >> 5) == 0) {
        return v3;
    }
    v4 = 0;
    do {
        v5 = (uint64_t)v4 << 5;
        v6 = v5 + a1->f0x10_64;
        v7 = *(uint128_u *)v6;
        v8 = *(uint128_u *)(v6 + 16);
        local_48 = v7;
        local_38 = v8;
        if ((uint32_t)v3 != 0) {
            v9 = v2;
            v10 = 0;
            do {
                if ((uint64_t)v7 == *(uint64_u *)v9) {
                    if (v10 < (uint32_t)v3) goto L_1418d1926;
                    break;
                }
                v11 = v10 + 1;
                v9 = v9 + 8;
                v10 = v11;
            } while (v10 < (uint32_t)v3);
        }
        if ((uint64_t)v7 != a2->f0x48_64) {
            v4 = v4 + 1;
            goto continue_b18;
        }
    L_1418d1926:
        v12 = (void *)VCALL((uint64_t)v8, 2)((uint64_t)v8, (uint64_t)v7) /* likely */;
        v13 = a1->f0x10_64;
        v14 = (void *)a1->f0x18_64;
        if (v4 != (uint32_t)(((uint64_t)v14 - v13) >> 5) - 1) {
            v15 = (void *)(v13 + v5);
            *(uint128_u *)v15 = *(uint128_u *)(v14 - 32);
            *(uint128_u *)(v15 + 16) = *(uint128_u *)(v14 - 16);
        }
        a1->f0x18_64 = a1->f0x18_64 - 32;
        VCALL((uint64_t)(v7 >> 64), 10)((uint64_t)(v7 >> 64), (uint64_t)v8) /* likely */;
        if (v12 != NULL) {
            VCALL(v12, 0)(v12) /* likely */;
        }
        v16 = (void *)VCALL((uint64_t)v8, 122)((uint64_t)v8) /* likely */;
        a1->f0x3c_32 = a1->f0x3c_32 - 1;
        if (v16 == NULL) goto continue_b18;
        if ((uint32_t)VCALL(v16, 1)(v16) /* likely */ == 9) {
            v17 = (uint32_t)VCALL(v16, 120)(v16) /* likely */;
            v18 = (void *)VCALL(v16, 118)(v16) /* likely */;
            v19 = v17;
            while (v19 != 0) {
                v20 = *(ptr_u *)v18;
                VCALL(v20, 0)(v20) /* likely */;
                v18 = v18 + 8;
                v19 = v19 - 1;
            }
        }
        VCALL(v16, 0)(v16) /* likely */;
    continue_b18:
        v21 = a1->f0x18_64 - a1->f0x10_64;
    } while (v4 < (uint32_t)((uint64_t)v21 >> 5));
    return v21 >> 5;
}
