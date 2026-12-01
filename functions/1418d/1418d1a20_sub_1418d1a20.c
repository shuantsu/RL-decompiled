/* sub_1418d1a20 @ 0x1418d1a20
 * 348 bytes, 17 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418d1a97 (indirect)
 *   0x1418d1ad7 (indirect)
 *   0x1418d1ae5 (indirect)
 *   0x1418d1aed (indirect)
 *   0x1418d1b04 (indirect)
 *   0x1418d1b12 (indirect)
 *   0x1418d1b20 (indirect)
 *   0x1418d1b36 (indirect)
 *   0x1418d1b47 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1418d1a20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418d1a20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[28];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1a20_0) == 64, "");

struct s_1418d1a20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418d1a20_1) == 32, "");

// 0x1418d1a20 sub_1418d1a20 (348 bytes)
// likely: the result (heuristic)
uint64_t sub_1418d1a20(struct s_1418d1a20_0 *a1, struct s_1418d1a20_1 *a2)
{
    int64_t v1, v17;
    uint64_t v2, v4, v5, v9;
    uint32_t v3, v13, v15;
    uint128_t v6, v7;
    void *v8, *v10, *v11, *v12, *v14, *v16;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x18_64 - a1->f0x10_64;
    v2 = a2->f0x18_64;
    if ((uint32_t)((uint64_t)v1 >> 5) == 0) {
        return v1 >> 5;
    }
    v3 = 0;
    do {
        v4 = (uint64_t)v3 << 5;
        v5 = a1->f0x10_64 + v4;
        v6 = *(uint128_u *)v5;
        v7 = *(uint128_u *)(v5 + 16);
        local_38 = v6;
        local_28 = v7;
        if ((uint64_t)v6 != v2) {
            v3 = v3 + 1;
        } else {
            v8 = (void *)VCALL((uint64_t)v7, 2)((uint64_t)v7, v7, v6) /* likely */;
            v9 = a1->f0x10_64;
            v10 = (void *)a1->f0x18_64;
            if (v3 != (uint32_t)(((uint64_t)v10 - v9) >> 5) - 1) {
                v11 = (void *)(v9 + v4);
                *(uint128_u *)v11 = *(uint128_u *)(v10 - 32);
                *(uint128_u *)(v11 + 16) = *(uint128_u *)(v10 - 16);
            }
            a1->f0x18_64 = a1->f0x18_64 - 32;
            VCALL((uint64_t)(v6 >> 64), 10)((uint64_t)(v6 >> 64), (uint64_t)v7) /* likely */;
            if (v8 != NULL) {
                VCALL(v8, 0)(v8) /* likely */;
            }
            v12 = (void *)VCALL((uint64_t)v7, 122)((uint64_t)v7) /* likely */;
            a1->f0x3c_32 = a1->f0x3c_32 - 1;
            if (v12 == NULL) goto continue_b14;
            if ((uint32_t)VCALL(v12, 1)(v12) /* likely */ == 9) {
                v13 = (uint32_t)VCALL(v12, 120)(v12) /* likely */;
                v14 = (void *)VCALL(v12, 118)(v12) /* likely */;
                v15 = v13;
                while (v15 != 0) {
                    v16 = *(ptr_u *)v14;
                    VCALL(v16, 0)(v16) /* likely */;
                    v14 = v14 + 8;
                    v15 = v15 - 1;
                }
            }
            VCALL(v12, 0)(v12) /* likely */;
        }
    continue_b14:
        v17 = a1->f0x18_64 - a1->f0x10_64;
    } while (v3 < (uint32_t)((uint64_t)v17 >> 5));
    return v17 >> 5;
}
