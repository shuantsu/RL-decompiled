/* sub_1404a52f0 @ 0x1404a52f0
 * 482 bytes, 33 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a5327 sub_1404a5050
 *   0x1404a53c5 sub_1404a6c20
 *   0x1404a5474 sub_1404a6c20
 *   0x1404a5495 sub_1404b0c60
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1404a52f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a4fb0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1404a52f0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a52f0_1) == 16, "");

struct s_1404a52f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1404a52f0_32 * */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a52f0_2) == 72, "");

struct s_1404a52f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a52f0_0) == 64, "");

struct s_1404a52f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[14];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a52f0_32) == 16, "");

// 0x1404a52f0 sub_1404a52f0 (482 bytes)
// likely: that there is no result (heuristic)
void sub_1404a52f0(struct s_1404a52f0_0 *a1, struct s_1404a52f0_1 *a2, struct s_1404a52f0_2 *a3)
{
    struct s_1404a52f0_32 *v1, *v14;
    void *v2, *v4, *v7, *v9, *v11, *v12, *v15;
    uint8_t v3, v8, v10, v13;
    uint32_t v5, v6;
    uint8_t local_28[16];

    a2->f0x0_64 = a2->f0x0_64 + 1;
    if (a3->f0x38_64 + 16 > a3->f0x40_64) {
        sub_1404a5050((void *)a3 + 32, 1);
    }
    v1 = (struct s_1404a52f0_32 *)a3->f0x38_64;
    a3->f0x38_64 = (uint64_t)v1 + 16;
    *(uint128_u *)v1 = 0;
    v1->f0xe_16 = 4;
    *(uint128_u *)local_28 = *(uint128_u *)a2;
    v2 = *(ptr_u *)local_28;
    for (;;) {
        v3 = *(uint8_t *)v2;
        if (v3 == 32) goto continue_1404a536a;
        if (((uint8_t)((uint64_t)v3 - 9) & 0xfa) == 0 && v3 != 14) goto continue_1404a536a;
        *(ptr_u *)local_28 = v2;
        *(uint128_u *)a2 = *(uint128_u *)local_28;
        if (a1->f0x30_32 != 0) {
            return;
        }
        v4 = (void *)a2->f0x0_64;
        if (*(uint8_t *)v4 != 93) {
            sub_1404a6c20(a1, a2, a3) /* likely */;
            if (a1->f0x30_32 != 0) {
                return;
            }
            v5 = 0;
            do {
                v6 = v5 + 1;
                *(uint128_u *)local_28 = *(uint128_u *)a2;
                v7 = *(ptr_u *)local_28;
                for (;;) {
                    v8 = *(uint8_t *)v7;
                    if (v8 == 32) goto continue_1404a5404;
                    if (((uint8_t)((uint64_t)v8 - 9) & 0xfa) != 0 || v8 == 14) break;
                continue_1404a5404:
                    v7 = v7 + 1;
                }
                *(ptr_u *)local_28 = v7;
                *(uint128_u *)a2 = *(uint128_u *)local_28;
                if (a1->f0x30_32 != 0) {
                    return;
                }
                v9 = (void *)a2->f0x0_64;
                v10 = *(uint8_t *)v9;
                if (v10 != 44) {
                    if (v10 != 93) {
                        v11 = v9 - a2->f0x8_64;
                        a1->f0x30_32 = 7;
                    } else {
                        a2->f0x0_64 = (uint64_t)v9 + 1;
                        if ((uint8_t)sub_1404b0c60(a3, v6) != 0) {
                            return;
                        }
                        v11 = (void *)(a2->f0x0_64 - a2->f0x8_64);
                        a1->f0x30_32 = 16;
                    }
                    a1->f0x38_64 = (uint64_t)v11;
                    return;
                }
                a2->f0x0_64 = (uint64_t)v9 + 1;
                *(uint128_u *)local_28 = *(uint128_u *)a2;
                v12 = *(ptr_u *)local_28;
                for (;;) {
                    v13 = *(uint8_t *)v12;
                    if (v13 != 32 && (((v13 - 9) & 0xfa) != 0 || v13 == 14)) break;
                    v12 = v12 + 1;
                }
                *(ptr_u *)local_28 = v12;
                *(uint128_u *)a2 = *(uint128_u *)local_28;
                if (a1->f0x30_32 != 0) {
                    return;
                }
                sub_1404a6c20(a1, a2, a3) /* likely */;
                v5 = v6;
            } while (a1->f0x30_32 == 0);
        } else {
            a2->f0x0_64 = (uint64_t)v4 + 1;
            v14 = (struct s_1404a52f0_32 *)a3->f0x38_64;
            a3->f0x38_64 = (uint64_t)v14;
            *(uint16_u *)((void *)v14 - 2) = 4;
            v15 = (void *)v14 - 8;
            *(uint64_u *)v15 = *(uint64_u *)v15 & 0xffff000000000000;
            *(uint64_u *)((void *)v14 - 16) = 0;
        }
        return;
    continue_1404a536a:
        v2 = v2 + 1;
    }
}
