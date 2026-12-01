/* sub_141607330 @ 0x141607330
 * 531 bytes, 36 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160736e sub_14163a790
 *   0x141607389 sub_1416469e0
 *   0x1416073d4 sub_1413c4da0
 *   0x1416073f1 sub_141616f10
 *   0x141607404 sub_1413c5580
 *   0x141607412 sub_141576b50
 *   0x141607431 sub_141650600
 *   0x141607438 sub_141650390
 *   0x1416074a2 sub_141543270
 *   0x1416074cb sub_141543270
 *   0x14160750b sub_141543270
 *   0x14160753b (indirect)
 * structure: 18 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141607330(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141607330_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141607330_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_0) == 48, "");

struct s_141607330_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141607330_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_32) == 136, "");

struct s_141607330_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141607330_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_33) == 24, "");

struct s_141607330_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_34) == 36, "");

struct s_141607330_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141607330_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_35) == 152, "");

struct s_141607330_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_36) == 32, "");

struct s_141607330_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_37) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141607330_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_38) == 28, "");

struct s_141607330_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_39) == 28, "");

struct s_141607330_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141607330_40) == 36, "");

// 0x141607330 sub_141607330 (531 bytes)
// likely: that there is no result (heuristic)
void sub_141607330(struct s_141607330_0 *a1, void *a2)
{
    struct s_141607330_32 *v1;
    uint64_t v2, v4, v12;
    struct s_141607330_34 *v3, *v9;
    struct s_141607330_38 *v5;
    struct s_141607330_39 *v6;
    uint32_t v7, v8, v10, v11, v16;
    void *v13, *v14, *v17;
    struct s_141607330_40 *v15;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141607330_32 *)a1->f0x28_64;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    v2 = sub_14163a790(v1->f0x80_64, &local_58);
    v3 = *(ptr_u *)sub_1416469e0(*(uint64_u *)(a1->f0x28_64 + 128), &shadow_0);
    if (v2 != 0) {
        v4 = 0;
        do {
            v5 = (struct s_141607330_38 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(local_58 + (v4 << 3)) + 144) + 24) & 0xfffffffffffffffc) + 12);
            shadow_0 = (uint64_t)v5;
            v5->f0x18_32 = v5->f0x18_32 + 1;
            sub_141616f10(&local_40, &shadow_0);
            v6 = (struct s_141607330_39 *)shadow_0;
            v7 = v6->f0x18_32;
            v6->f0x18_32 = v7 - 1;
            if (v7 == 1) {
                sub_1413c5580(v6);
            }
            sub_141576b50((void *)v3 + 64, &local_40);
            v8 = local_40;
            if ((uint8_t)(v8 & 0x1f) < 10) goto continue_b8;
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_40);
            } else {
                sub_141650600(&local_40);
            }
        continue_b8:
            v4 = v4 + 1;
        } while (v4 < v2);
    }
    if ((void *)&shadow_0 != a2) {
        if (v3 != NULL) {
            v3->f0x20_32 = (v3->f0x20_32 + 1) & 0x8fbfffff;
        }
        v9 = *(ptr_u *)a2;
        if (v9 != NULL) {
            if (((uint8_t)(uint64_t)v9 & 1) == 0) {
                v10 = v9->f0x20_32;
                if ((v10 & 0x3fffff) != 0) {
                    v9->f0x20_32 = v10 - 1;
                    sub_141543270(v9);
                }
            } else {
                *(ptr_u *)a2 = (void *)v9 - 1;
            }
        }
        *(ptr_u *)a2 = v3;
    }
    if (v3 != NULL && ((uint8_t)(uint64_t)v3 & 1) == 0) {
        v11 = v3->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            v3->f0x20_32 = v11 - 1;
            sub_141543270(v3);
        }
    }
    v12 = local_50;
    v13 = (void *)local_58;
    if (v12 != 0) {
        v14 = v13 + ((v12 - 1) << 3);
        do {
            v15 = *(ptr_u *)v14;
            if (v15 == NULL) goto continue_b29;
            if (((uint8_t)(uint64_t)v15 & 1) == 0) {
                v16 = v15->f0x20_32;
                if ((v16 & 0x3fffff) != 0) {
                    v15->f0x20_32 = v16 - 1;
                    sub_141543270(v15);
                }
            } else {
                *(ptr_u *)v14 = (void *)v15 - 1;
            }
        continue_b29:
            v14 = v14 - 8;
            v12 = v12 - 1;
        } while (v12 != 0);
        v13 = (void *)local_58;
    }
    if (v13 != NULL) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v13) /* likely */;
    }
    return;
}
