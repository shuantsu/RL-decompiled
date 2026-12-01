/* sub_141066b50 @ 0x141066b50
 * 356 bytes, 24 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141066b84 sub_140ff1690
 *   0x141066bbf sub_14104e790
 *   0x141066bd8 sub_14104e920
 *   0x141066bf0 sub_14104e960
 *   0x141066c42 (indirect)
 *   0x141066c76 sub_141066d90
 *   0x141066c90 sub_14104e960
 * structure: 12 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141066b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141066b50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141066b50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066b50_1) == 32, "");

struct s_141066b50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_141066b50_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066b50_2) == 144, "");

struct class_141f20220; /* likely: a class, its layout is in types.h; fields used here: f0x24_32 */

struct s_141066b50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066b50_32) == 16, "");

struct s_141066b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141066b50_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066b50_33) == 32, "");

struct s_141066b50_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141066b50_36 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066b50_34) == 12, "");

struct s_141066b50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066b50_35) == 40, "");

struct s_141066b50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141066b50_36) == 20, "");

struct s_14104e910_0; /* likely: accessed elsewhere (types.h) */

// 0x141066b50 sub_141066b50 (356 bytes)
// likely: the result (heuristic)
int32_t sub_141066b50(struct class_141f20220 *a1, struct s_141066b50_1 *a2, struct s_141066b50_2 *a3, void *a4)
{
    struct s_141066b50_32 *v1, *v15;
    uint32_t v2, v3, v11;
    void *v4, *v8, *v9, *v13;
    uint64_t v5;
    struct s_141066b50_34 *v6, *v7, *v12;
    struct s_141066b50_35 *v10;
    struct s_14104e910_0 *v14;

    v1 = (struct s_141066b50_32 *)a2->f0x18_64;
    v2 = v1->f0x8_32;
    if (v2 >= v1->f0xc_32) {
        if ((uint8_t)sub_140ff1690(v1) == 0 || v2 >= v1->f0xc_32) goto L_b19;
    }
    v3 = v1->f0x8_32;
    v4 = (void *)(v1->f0x0_64 + (uint64_t)v3 * 40);
    v1->f0x8_32 = v3 + 1;
    if (v4 != NULL) {
        sub_14104e790(v4);
        v5 = a3->f0x88_64 + 24;
        if (*(uint64_u *)v5 == 0) {
            v6 = (struct s_141066b50_34 *)sub_14104e920();
            v7 = *(ptr_u *)v5;
            *(ptr_u *)v5 = v6;
            if (v7 != NULL) {
                sub_14104e960(v7);
            }
        }
        if (*(uint64_u *)(a3->f0x88_64 + 24) != 0) {
            v8 = v4 + 32;
            *(uint64_u *)v8 = *(uint64_u *)a4;
            if (a1 != NULL) {
                a1->f0x24_32 = a1->f0x24_32 + 1;
            }
            v9 = v4 + 24;
            v10 = *(ptr_u *)v9;
            *(ptr_u *)v9 = a1;
            if (v10 != NULL) {
                v11 = v10->f0x24_32;
                v10->f0x24_32 = v11 - 1;
                if (v11 == 1) {
                    VCALL(&v10->f0x10_64, 3)((void *)v10 + 16) /* likely */;
                }
            }
            v12 = *(ptr_u *)(a3->f0x88_64 + 24);
            if (v12->f0x8_32 == 0) {
                v13 = v4 + 18;
                *(uint8_t *)v13 = *(uint8_t *)v13 & 0xfc;
                *(uint16_u *)(v4 + 16) = 1;
            } else {
                *(uint32_u *)(v4 + 16) = *(uint32_u *)(v12->f0x0_64 + 16);
            }
            v14 = *(ptr_u *)v8;
            if (v14 != NULL) {
                sub_141066d90(a1, v14);
            }
            return 1;
        }
    }
L_b19:
    v15 = (struct s_141066b50_32 *)a2->f0x18_64;
    a2->f0x18_64 = 0;
    if (v15 != NULL) {
        sub_14104e960(v15);
    }
    return 52;
}
