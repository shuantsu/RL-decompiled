/* sub_141682620 @ 0x141682620
 * 327 bytes, 23 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168265c sub_141613380
 *   0x141682667 sub_14165b0c0
 *   0x141682677 sub_1413c5580
 *   0x141682696 sub_141681df0
 *   0x1416826be (indirect)
 *   0x1416826d6 sub_141613380
 *   0x1416826e1 sub_14165b0e0
 *   0x1416826f1 sub_1413c5580
 *   0x14168271e sub_1413c5580
 *   0x141682743 sub_141650600
 *   0x14168274a sub_141650390
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141682620(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141677f80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141682620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682620_0) == 36, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141682620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682620_32) == 28, "");

struct s_141682620_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682620_33) == 28, "");

struct s_141682620_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682620_34) == 28, "");

struct s_141682620_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141682620_35) == 28, "");

// 0x141682620 sub_141682620 (327 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_141682620(struct s_141682620_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    uint32_t v1, v6, v9, v10, v13;
    void *v2;
    struct s_141682620_34 *v3;
    uint64_t v4;
    struct s_141682620_35 *v5;
    struct s_141613380_2 *v7, *v11;
    struct s_141682620_33 *v8;
    struct s_141682620_32 *v12;
    uint8_t local_38[8];
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x8_8 == 0 || a3 < a1->f0x20_32) {
        v1 = a1->f0x20_32;
        if (a3 <= v1) {
            if (a3 == v1) {
                if (*(uint8_t *)sub_141681df0(a1, shadow_0, a3 + 1) == 0) {
                    *(uint8_t *)a2 = 0;
                    return a2;
                }
            }
            v2 = (void *)a5;
            local_28 = 0;
            local_20 = 0;
            if ((uint8_t)VCALL(v2, 12)(v2, a4, &local_28) /* likely */ != 0) {
                v3 = (struct s_141682620_34 *)local_18;
                v4 = a1->f0x18_64 + ((uint64_t)a3 << 3);
                if (v3 != NULL) {
                    v3->f0x18_32 = v3->f0x18_32 + 1;
                }
                v5 = *(ptr_u *)v4;
                if (v5 != NULL) {
                    v6 = v5->f0x18_32;
                    v5->f0x18_32 = v6 - 1;
                    if (v6 == 1) {
                        sub_1413c5580(v5);
                    }
                }
                *(ptr_u *)v4 = v3;
                *(uint8_t *)a2 = 1;
            } else {
                v7 = (struct s_141613380_2 *)a1->f0x10_64;
                sub_14165b0e0(v7, sub_141613380(local_38, 1034, v7));
                v8 = (struct s_141682620_33 *)local_30;
                v9 = v8->f0x18_32;
                v8->f0x18_32 = v9 - 1;
                if (v9 == 1) {
                    sub_1413c5580(v8);
                }
                *(uint8_t *)a2 = 0;
            }
            v10 = local_28;
            if ((uint8_t)(v10 & 0x1f) < 10) {
                return a2;
            }
            if (((uint8_t)(v10 >> 9) & 1) == 0) {
                sub_141650390(&local_28);
                return a2;
            }
            sub_141650600(&local_28);
            return a2;
        }
    }
    v11 = (struct s_141613380_2 *)a1->f0x10_64;
    sub_14165b0c0(v11, sub_141613380(local_38, 1125, v11));
    v12 = (struct s_141682620_32 *)local_30;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 != 1) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    sub_1413c5580(v12);
    *(uint8_t *)a2 = 0;
    return a2;
}
