/* sub_141678050 @ 0x141678050
 * 256 bytes, 15 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167807d sub_141613380
 *   0x141678088 sub_14165b0c0
 *   0x141678098 sub_1413c5580
 *   0x1416780d6 sub_141577e30
 *   0x14167811a sub_1416202b0
 *   0x141678121 sub_141620270
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141678050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141678050_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141678050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678050_0) == 56, "");

struct s_141678050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678050_1) == 36, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141678050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141678050_32) == 28, "");

// 0x141678050 sub_141678050 (256 bytes)
// likely: that there is no result (heuristic)
void sub_141678050(struct s_141678050_0 *a1, struct s_141678050_1 *a2)
{
    struct s_141613380_2 *v1;
    struct s_141678050_32 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v7;
    void *v6;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_18, 1126, v1));
        v2 = (struct s_141678050_32 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    if (a2->f0x20_32 == 0) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)(a2->f0x18_64 + v4);
        sub_141577e30((void *)a1 + 24, a1->f0x30_64, a1->f0x20_64 + 1);
        v7 = a1->f0x18_64 - 32 + (a1->f0x20_64 << 5);
        if (v7 == 0) goto continue_b11;
        *(uint32_u *)v7 = *(uint32_u *)v6;
        *(uint64_u *)(v7 + 8) = *(uint64_u *)(v6 + 8);
        *(uint128_u *)(v7 + 16) = *(uint128_u *)(v6 + 16);
        v8 = *(uint32_u *)v6;
        if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b11;
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141620270(v6);
        } else {
            sub_1416202b0(v6);
        }
    continue_b11:
        v5 = v5 + 1;
        v4 = v4 + 32;
    } while (v5 < a2->f0x20_32);
    return;
}
