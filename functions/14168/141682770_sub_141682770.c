/* sub_141682770 @ 0x141682770
 * 299 bytes, 18 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416827ad sub_141613380
 *   0x1416827b8 sub_14165b0c0
 *   0x1416827c8 sub_1413c5580
 *   0x1416827e6 sub_141681f40
 *   0x14168280e (indirect)
 *   0x141682826 sub_141613380
 *   0x141682831 sub_14165b0e0
 *   0x141682841 sub_1413c5580
 *   0x141682855 sub_141682ba0
 *   0x141682877 sub_141650600
 *   0x14168287e sub_141650390
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141682770(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141678050_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141682770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682770_0) == 36, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141682770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682770_32) == 28, "");

struct s_141682770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682770_33) == 28, "");

// 0x141682770 sub_141682770 (299 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_141682770(struct s_141682770_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v5, v6, v9;
    void *v2;
    struct s_141613380_2 *v3, *v7;
    struct s_141682770_33 *v4;
    struct s_141682770_32 *v8;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x8_8 == 0 || a3 < a1->f0x20_32) {
        v1 = a1->f0x20_32;
        if (a3 <= v1) {
            if (a3 == v1) {
                if (*(uint8_t *)sub_141681f40(a1, shadow_0, a3 + 1) == 0) {
                    *(uint8_t *)a2 = 0;
                    return a2;
                }
            }
            v2 = (void *)a5;
            local_28 = 0;
            local_20 = 0;
            if ((uint8_t)VCALL(v2, 12)(v2, a4, &local_28) /* likely */ != 0) {
                sub_141682ba0(a1, a3, &local_28);
                *(uint8_t *)a2 = 1;
            } else {
                v3 = (struct s_141613380_2 *)a1->f0x10_64;
                sub_14165b0e0(v3, sub_141613380(local_38, 1034, v3));
                v4 = (struct s_141682770_33 *)local_30;
                v5 = v4->f0x18_32;
                v4->f0x18_32 = v5 - 1;
                if (v5 == 1) {
                    sub_1413c5580(v4);
                }
                *(uint8_t *)a2 = 0;
            }
            v6 = local_28;
            if ((uint8_t)(v6 & 0x1f) < 10) {
                return a2;
            }
            if (((uint8_t)(v6 >> 9) & 1) == 0) {
                sub_141650390(&local_28);
                return a2;
            }
            sub_141650600(&local_28);
            return a2;
        }
    }
    v7 = (struct s_141613380_2 *)a1->f0x10_64;
    sub_14165b0c0(v7, sub_141613380(local_38, 1125, v7));
    v8 = (struct s_141682770_32 *)local_30;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    sub_1413c5580(v8);
    *(uint8_t *)a2 = 0;
    return a2;
}
