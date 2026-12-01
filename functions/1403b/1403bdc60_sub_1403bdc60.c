/* sub_1403bdc60 @ 0x1403bdc60
 * 522 bytes, 44 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403bdc84 sub_140550b30
 *   0x1403bdd09 sub_1403adf90
 *   0x1403bddd9 sub_1403adf90
 * structure: 22 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x142471ea0 g_142471ea0 read|addr|indexed 8
 *   0x1424b1ea0 g_1424b1ea0 read|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_1403bdc60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403bdc60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1403bdc60_32 * */
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1403bdc60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bdc60_32) == 88, "");

struct s_1403bdc60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403bdc60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bdc60_33) == 136, "");

struct s_1403bdc60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1403bdc60_34 * */
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* struct s_1403bdc60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bdc60_34) == 88, "");

struct s_1403bdc60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403bdc60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403bdc60_35) == 136, "");

// 0x1403bdc60 sub_1403bdc60 (522 bytes)
// likely: the result (heuristic)
uint64_t sub_1403bdc60(void *a1, int64_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1403bdc60_32 *v1;
    uint64_t v2, v4, v7, v8;
    uint32_t v3, v6, v10;
    struct s_1403bdc60_35 *v5;
    struct s_1403bdc60_33 *v9;
    uint64_t local_28;

    if ((uint32_t)sub_140550b30() == 0) {
        return 0;
    }
    if (a2 == 0) {
        v1 = *(ptr_u *)(g_142471ea0 + ((uint64_t)(((uint32_t)(a3 >> 32) ^ (uint32_t)a3) & 0x7fff) << 3));
        if (v1 == NULL) {
            return 0;
        }
        v2 = a6;
        v3 = a5;
        do {
            if (v1->f0x38_32 == -1) {
                sub_1403adf90(&local_28, u"<uninitialized>", 0, 1, 1);
                v4 = local_28;
            } else {
                v4 = v1->f0x48_64;
            }
            if (v4 != a3 || (v1->f0x10_64 & v2) != 0 || (v3 == 0 && v1->f0x40_64 != 0)) goto continue_1403bde3b;
            if (a1 == NULL) {
                return (uint64_t)v1;
            }
            if (a4 == 0) {
                v5 = (struct s_1403bdc60_35 *)v1->f0x50_64;
                while (v5 != NULL) {
                    if (v5 == a1) {
                        v6 = 1;
                        goto L_b39;
                    }
                    v5 = (struct s_1403bdc60_35 *)v5->f0x80_64;
                }
                v6 = 0;
            } else {
                v6 = v1->f0x50_64 == (uint64_t)a1;
            }
        L_b39:
            if (v6 != 0) {
                return (uint64_t)v1;
            }
        continue_1403bde3b:
            v1 = *(ptr_u *)((void *)v1 + 8);
        } while (v1 != NULL);
    } else {
        v1 = *(ptr_u *)(g_1424b1ea0 + ((uint64_t)((uint32_t)((a2 >> 4) ^ (int32_t)(uint32_t)(a3 >> 32) ^ (int32_t)a3) & 0x7fff) << 3));
        if (v1 == NULL) {
            return 0;
        }
        v7 = a6;
        do {
            if (v1->f0x38_32 == -1) {
                sub_1403adf90(&local_28, u"<uninitialized>", 0, 1, 1);
                v8 = local_28;
            } else {
                v8 = v1->f0x48_64;
            }
            if (v8 != a3 || (v1->f0x10_64 & v7) != 0 || v1->f0x40_64 != (uint64_t)a2) goto continue_1403bdd59;
            if (a1 == NULL) {
                return (uint64_t)v1;
            }
            if (a4 == 0) {
                v9 = (struct s_1403bdc60_33 *)v1->f0x50_64;
                while (v9 != NULL) {
                    if (v9 == a1) {
                        v10 = 1;
                        goto L_b17;
                    }
                    v9 = (struct s_1403bdc60_33 *)v9->f0x80_64;
                }
                v10 = 0;
            } else {
                v10 = v1->f0x50_64 == (uint64_t)a1;
            }
        L_b17:
            if (v10 != 0) {
                return (uint64_t)v1;
            }
        continue_1403bdd59:
            v1 = (struct s_1403bdc60_32 *)v1->f0x18_64;
        } while (v1 != NULL);
    }
    return 0;
}
