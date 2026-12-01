/* sub_1403b1610 @ 0x1403b1610
 * 480 bytes, 30 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403b1661 sub_1403adf90
 *   0x1403b16d7 sub_140550b30
 *   0x1403b1749 sub_1403adf90
 *   0x1403b17a9 sub_1403adf90
 * structure: 14 ifs, 0 switches, 3 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x142471ea0 g_142471ea0 read|addr|indexed 8
 *   0x1424b1ea0 g_1424b1ea0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1403b1610(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402ed6c0_0 (likely: the first parameter of 14 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1403b1610_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[412];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1610_2) == 496, "");

struct s_1403b1610_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1403b1610_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1403b1610_32 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b1610_32) == 80, "");

// 0x1403b1610 sub_1403b1610 (480 bytes)
// likely: the result (heuristic)
void *sub_1403b1610(void *a1, int64_t a2, struct s_1403b1610_2 *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_1403b1610_32 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (a4 == 0) {
        if (a3->f0x38_32 == -1) {
            sub_1403adf90(shadow_0, u"<uninitialized>", 0, 1, 1);
            a4 = *(uint64_u *)shadow_0;
        } else {
            a4 = a3->f0x48_64;
        }
    }
    for (;;) {
        v1 = a3->f0x1ec_32 + 1;
        if ((uint32_t)a4 != 674) {
            *(uint32_u *)shadow_3 = a4;
            *(uint32_u *)&shadow_3[4] = v1;
            *(uint64_u *)a1 = *(uint64_u *)shadow_3;
            v2 = (uint32_t)a4;
        } else {
            *(uint32_u *)shadow_0 = 1209;
            *(uint32_u *)&shadow_0[4] = v1;
            *(uint64_u *)a1 = *(uint64_u *)shadow_0;
            v2 = 1209;
        }
        v3 = ((uint64_t)v1 << 32) | v2;
        a3->f0x1ec_32 = v1;
        if ((uint32_t)sub_140550b30() == 0) {
            return a1;
        }
        if (a2 == 0) {
            v4 = *(ptr_u *)(g_142471ea0 + ((uint64_t)(((uint32_t)(v3 >> 32) ^ (uint32_t)v3) & 0x7fff) << 3));
            if (v4 == NULL) {
                return a1;
            }
            for (;;) {
                if (v4->f0x38_32 == -1) {
                    sub_1403adf90(&local_30, u"<uninitialized>", 0, 1, 1);
                    v5 = local_30;
                } else {
                    v5 = v4->f0x48_64;
                }
                if (v5 == v3 && v4->f0x40_64 == 0) goto continue_b28;
                v4 = (struct s_1403b1610_32 *)v4->f0x8_64;
                if (v4 == NULL) break;
            }
        } else {
            v4 = *(ptr_u *)(g_1424b1ea0 + ((uint64_t)((uint32_t)((a2 >> 4) ^ (int32_t)(uint32_t)(v3 >> 32) ^ (int32_t)v3) & 0x7fff) << 3));
            if (v4 == NULL) {
                return a1;
            }
            for (;;) {
                if (v4->f0x38_32 == -1) {
                    sub_1403adf90(&local_38, u"<uninitialized>", 0, 1, 1);
                    v6 = local_38;
                } else {
                    v6 = v4->f0x48_64;
                }
                if (v6 == v3 && v4->f0x40_64 == (uint64_t)a2) goto continue_b28;
                v4 = (struct s_1403b1610_32 *)v4->f0x18_64;
                if (v4 == NULL) break;
            }
        }
        return a1;
    continue_b28:
        if (v4 == NULL) {
            return a1;
        }
    }
}
