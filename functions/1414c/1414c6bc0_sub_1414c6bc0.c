/* sub_1414c6bc0 @ 0x1414c6bc0
 * 465 bytes, 28 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c6bdb sub_1414c6980
 *   0x1414c6cc1 sub_1415205f0
 *   0x1414c6d2f sub_14151f780
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414c6bc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c6bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64; /* struct s_1414c6bc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6bc0_1) == 104, "");

struct class_14201fae8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_1414c6bc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6bc0_32) == 16, "");

struct s_1414c6bc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6bc0_33) == 16, "");

struct s_1414c6bc0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* struct s_1414c6bc0_34 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* struct s_1414c6bc0_34 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c6bc0_34) == 28, "");

// 0x1414c6bc0 sub_1414c6bc0 (465 bytes)
// likely: that there is no result (heuristic)
void sub_1414c6bc0(struct class_14201fae8 *a1, struct s_1414c6bc0_1 *a2)
{
    struct s_1414c6bc0_32 *v1;
    uint64_t v2, v4, v7, v13;
    void *v3, *v6, *v14;
    uint128_t v5;
    struct s_1414c6bc0_33 *v8, *v12;
    struct s_1414c6bc0_34 *v9;
    uint32_t v10, v11;
    uint8_t local_18[16];

    sub_1414c6980(a1, a2);
    v1 = (struct s_1414c6bc0_32 *)a1->f0x70_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 32;
        }
        *(ptr_u *)local_18 = (void *)a1 + 112;
        *(uint64_u *)&local_18[8] = v4;
        v5 = *(uint128_u *)local_18;
    } else {
        v5 = 0;
    }
    *(uint128_u *)local_18 = v5;
    v6 = *(ptr_u *)local_18;
    v7 = *(uint64_u *)&local_18[8];
    while (v6 != NULL) {
        v8 = *(ptr_u *)v6;
        if (v8 == NULL || (int64_t)v7 > (int64_t)v8->f0x8_64) break;
        v9 = *(ptr_u *)((void *)v8 + (v7 << 5) + 40);
        v9->f0x18_32 = v9->f0x18_32 - 1;
        v10 = v9->f0x18_32;
        if ((v10 & 0x3ffffff) != 0) {
            sub_14151f780(v9);
        } else {
            if ((uint8_t)(v10 >> 31) != 0) {
                if (((uint8_t)(v10 >> 27) & 1) == 0) {
                    v11 = v9->f0x10_32;
                    if (v11 + 1 == a2->f0x18_64) {
                        sub_1415205f0((void *)a2 + 16, v11);
                    } else {
                        *(uint64_u *)(*(uint64_u *)(a2->f0x30_64 + ((uint64_t)v11 >> 10 << 3)) + ((uint64_t)(v11 & 0x3ff) << 3)) = (a2->f0x38_64 << 1) | 1;
                        a2->f0x38_64 = v9->f0x10_32;
                    }
                    v9->f0x18_32 = v9->f0x18_32 & 0x7fffffff;
                    if (((uint8_t)(v9->f0x18_32 >> 27) & 1) == 0) {
                        v9->f0x10_32 = 0xffffffff;
                    }
                }
            }
            v9->f0x18_32 = v9->f0x18_32 | 0x4000000;
            if (((uint8_t)(v9->f0x18_32 >> 27) & 1) == 0) {
                v9->f0x10_64 = *(uint64_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16);
                v9->f0x8_64 = *(uint64_u *)(a2->f0x60_64 + 8);
                *(ptr_u *)(*(uint64_u *)(a2->f0x60_64 + 8) + 16) = v9;
                *(ptr_u *)(a2->f0x60_64 + 8) = v9;
                a2->f0x60_64 = (uint64_t)v9;
                v9->f0x18_32 = v9->f0x18_32 | 0x8000000;
            }
        }
        v12 = *(ptr_u *)v6;
        v13 = v12->f0x8_64;
        if ((int64_t)v7 > (int64_t)v13) continue;
        v7 = v7 + 1;
        if (v7 > v13) continue;
        v14 = (void *)v12 + 16 + (v7 << 5);
        while (*(uint64_u *)v14 == -2) {
            v7 = v7 + 1;
            if (v7 > v13) break;
            v14 = v14 + 32;
        }
    }
    return;
}
