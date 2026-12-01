/* sub_141241580 @ 0x141241580
 * 498 bytes, 29 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141241591 __chkstk
 *   0x1412415d4 sub_1411ec540
 *   0x1412415e7 sub_1411ec790
 *   0x141241619 sub_141241780
 *   0x14124163f sub_141241780
 *   0x14124165b sub_141241780
 *   0x14124166b sub_1411ec540
 *   0x14124167d sub_1411ec790
 *   0x1412416af sub_141241780
 *   0x1412416d5 sub_141241780
 *   0x1412416f1 sub_141241780
 *   0x141241707 memcmp (import)
 *   0x141241724 memcmp (import)
 *   0x141241733 sub_1411ec540
 *   0x14124174e __security_check_cookie
 * structure: 19 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_141241580(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141241580_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141241580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241580_32) == 16, "");

struct s_141241580_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141241780_1 * */
    uint64_t f0x8_64; /* struct s_141241580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241580_33) == 16, "");

struct s_141241780_1; /* likely: accessed elsewhere (types.h) */

struct s_141241580_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141241580_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241580_34) == 16, "");

struct s_141241580_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141241780_1 * */
    uint64_t f0x8_64; /* struct s_141241580_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241580_35) == 16, "");

// 0x141241580 sub_141241580 (498 bytes)
// likely: the result (heuristic)
int32_t sub_141241580(struct s_1411ec790_0 *a1, struct s_1411ec790_0 *a2, int32_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v8;
    struct s_141241580_32 *v4;
    struct s_141241580_33 *v6;
    struct s_141241580_34 *v7;
    struct s_141241580_35 *v9;
    int32_t v10;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    __chkstk();
    v1 = a3;
    if (a2 == NULL || (void *)a1 == a2) {
        return 1;
    }
    if (a1 == NULL) {
        return 0;
    }
    if ((int32_t)sub_1411ec540(a2) < 1) {
        return 1;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (struct s_141241580_32 *)sub_1411ec790(a2, v2);
        if (v4 == NULL) break;
        v5 = v4->f0x0_32;
        if (v5 == 0) {
            if ((uint32_t)sub_141241780(local_58, v4->f0x8_64, (uint32_t)a3, 0) == 0) break;
            v6 = (struct s_141241580_33 *)v4->f0x8_64;
        } else {
            if (v5 != 1) break;
            if ((uint32_t)sub_141241780(local_58, *(uint64_u *)v4->f0x8_64, (uint32_t)a3, 0) == 0) break;
            v6 = *(ptr_u *)(v4->f0x8_64 + 8);
        }
        if ((uint32_t)sub_141241780(local_78, v6, (uint32_t)a3, 255) == 0) break;
        for (;;) {
            if ((int32_t)v3 >= (int32_t)sub_1411ec540(a1)) {
                return 0;
            }
            v7 = (struct s_141241580_34 *)sub_1411ec790(a1, v3);
            if (v7 == NULL) {
                return 0;
            }
            v8 = v7->f0x0_32;
            if (v8 == 0) {
                if ((uint32_t)sub_141241780(local_48, v7->f0x8_64, (uint32_t)a3, 0) == 0) {
                    return 0;
                }
                v9 = (struct s_141241580_35 *)v7->f0x8_64;
            } else {
                if (v8 != 1) {
                    return 0;
                }
                if ((uint32_t)sub_141241780(local_48, *(uint64_u *)v7->f0x8_64, (uint32_t)a3, 0) == 0) {
                    return 0;
                }
                v9 = *(ptr_u *)(v7->f0x8_64 + 8);
            }
            if ((uint32_t)sub_141241780(local_68, v9, (uint32_t)a3, 255) == 0) {
                return 0;
            }
            if ((int32_t)memcmp(local_68, local_78, v1) /* likely */ > -1) break;
            v3 = v3 + 1;
        }
        if ((int32_t)memcmp(local_48, local_58, v1) /* likely */ > 0) {
            return 0;
        }
        v10 = v2 + 1;
        if (v10 >= (int32_t)sub_1411ec540(a2)) {
            return 1;
        }
        v2 = v10;
    }
    return 0xffffffff;
}
