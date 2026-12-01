/* sub_141682330 @ 0x141682330
 * 443 bytes, 27 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141682367 sub_141613380
 *   0x141682372 sub_14165b0c0
 *   0x141682382 sub_1413c5580
 *   0x1416823d2 sub_141613380
 *   0x1416823dd sub_14165b0c0
 *   0x1416823ed sub_1413c5580
 *   0x14168240f sub_141577ab0
 *   0x141682455 (indirect)
 *   0x14168246d sub_141613380
 *   0x141682478 sub_14165b0e0
 *   0x141682488 sub_1413c5580
 *   0x1416824c0 sub_141650600
 *   0x1416824c7 sub_141650390
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141682330(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141596410_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141682330_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_141613380_2 * */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682330_0) == 40, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141682330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682330_32) == 28, "");

struct s_141682330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682330_33) == 28, "");

struct s_141682330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682330_34) == 28, "");

// 0x141682330 sub_141682330 (443 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_141682330(struct s_141682330_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    bool v1;
    uint32_t v2, v6, v10, v13, v14, v17;
    uint64_t v3, v7;
    struct s_141613380_2 *v4, *v11, *v15;
    struct s_141682330_33 *v5;
    void *v8, *v9;
    struct s_141682330_34 *v12;
    struct s_141682330_32 *v16;
    uint8_t local_58[8];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    v1 = a1->f0x8_8 == 0;
    if (v1 || a3 < a1->f0x20_32) {
        v2 = a1->f0x20_32;
        if (a3 <= v2) {
            if (a3 == v2) {
                v3 = a3 + 1;
                if (!v1) {
                    v4 = (struct s_141613380_2 *)a1->f0x10_64;
                    sub_14165b0c0(v4, sub_141613380(local_58, 1126, v4));
                    v5 = (struct s_141682330_33 *)local_50;
                    v6 = v5->f0x18_32;
                    v5->f0x18_32 = v6 - 1;
                    if (v6 == 1) {
                        sub_1413c5580(v5);
                    }
                }
                if (a1->f0x8_8 != 0) {
                    *(uint8_t *)a2 = 0;
                    return a2;
                }
                v7 = a1->f0x20_64;
                sub_141577ab0((void *)a1 + 24, v3);
                while (v7 < v3) {
                    *(uint32_u *)(a1->f0x18_64 + (v7 << 2)) = 0;
                    v7 = v7 + 1;
                }
            }
            v8 = (void *)a5;
            local_48 = 0;
            local_40 = 0;
            if ((uint8_t)VCALL(v8, 12)(v8, a4, &local_48) /* likely */ != 0) {
                v9 = (void *)a1->f0x18_64;
                v10 = local_38;
                *(uint8_t *)a2 = 1;
                *(uint32_u *)(v9 + ((uint64_t)a3 << 2)) = v10;
            } else {
                v11 = (struct s_141613380_2 *)a1->f0x10_64;
                sub_14165b0e0(v11, sub_141613380(local_58, 1034, v11));
                v12 = (struct s_141682330_34 *)local_50;
                v13 = v12->f0x18_32;
                v12->f0x18_32 = v13 - 1;
                if (v13 == 1) {
                    sub_1413c5580(v12);
                }
                *(uint8_t *)a2 = 0;
            }
            v14 = local_48;
            if ((uint8_t)(v14 & 0x1f) < 10) {
                return a2;
            }
            if (((uint8_t)(v14 >> 9) & 1) == 0) {
                sub_141650390(&local_48);
                return a2;
            }
            sub_141650600(&local_48);
            return a2;
        }
    }
    v15 = (struct s_141613380_2 *)a1->f0x10_64;
    sub_14165b0c0(v15, sub_141613380(local_58, 1125, v15));
    v16 = (struct s_141682330_32 *)local_50;
    v17 = v16->f0x18_32;
    v16->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v16);
    }
    *(uint8_t *)a2 = 0;
    return a2;
}
