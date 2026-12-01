/* sub_14161e350 @ 0x14161e350
 * 345 bytes, 18 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161e3a3 sub_141653de0
 *   0x14161e3b8 (indirect)
 *   0x14161e3ca sub_141650740
 *   0x14161e3dc sub_14145e100
 *   0x14161e407 sub_1413d2340
 *   0x14161e41c (indirect)
 *   0x14161e42b sub_141648050
 *   0x14161e461 (indirect)
 *   0x14161e48c sub_1413cf620
 *   0x14161e499 __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a5ef0 g_1423a5ef0 read 1
 * interface:
 *   signature: void sub_14161e350(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161e140_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14161e350_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[44];
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[8];
            uint64_t f0x38_64; /* struct s_14161e350_33 * */
            uint8_t _pad_0x40[42];
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[1];
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[18];
            uint64_t f0x80_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint8_t f0x6b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e350_1) == 136, "");

struct s_14161e350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14161e350_32 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e350_0) == 48, "");

struct s_14161e350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e350_32) == 228, "");

struct s_14161e350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e350_33) == 110, "");

struct s_141650740_0; /* likely: accessed elsewhere (types.h) */

struct s_141648050_0; /* likely: accessed elsewhere (types.h) */

struct s_14161e350_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14161e350_34) == 48, "");

// 0x14161e350 sub_14161e350 (345 bytes)
// likely: that there is no result (heuristic)
void sub_14161e350(struct s_14161e350_0 *a1, struct s_14161e350_1 *a2, uint32_t a3)
{
    struct s_14161e350_32 *v1;
    struct s_14161e350_33 *v2;
    uint32_t v3, v4;
    void *v5, *v9, *v14;
    uint64_t v6, v10;
    struct s_141650740_0 *v7;
    uint16_t v8;
    struct s_141648050_0 *v11;
    struct s_14161e350_1 *v12;
    struct s_14161e350_34 *v13;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_14161e350_32 *)a1->f0x18_64;
    v2 = (struct s_14161e350_33 *)a2->f0x38_64;
    v3 = v1->f0xe0_32;
    v4 = a3 > v3 ? v3 : a3;
    if (v2 != NULL) {
        if ((void *)v2 == v1) {
            sub_141653de0(a1, a2, v4);
            return;
        }
        v5 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
        v6 = VCALL(v5, 5)(v5, v1) /* likely */;
        if (v6 != 0) {
            v7 = (struct s_141650740_0 *)(v6 - 72);
        } else {
            v7 = NULL;
        }
        sub_141650740(v7, a2);
    }
    sub_14145e100((void *)v1 + 216, a1->f0x18_64, v4, a2);
    a2->f0x38_64 = a1->f0x18_64;
    v8 = (uint32_t)a2->f0x6a_16 & 0xefef;
    a2->f0x2c_32 = 0xffffffff;
    a2->f0x6a_16 = v8;
    if ((uint8_t)v8 >> 7 != 0) {
        if ((uint8_t)sub_1413d2340(a2) != 0) {
            v9 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
            v10 = VCALL(v9, 1)(v9) /* likely */;
            if (v10 != 0) {
                v11 = (struct s_141648050_0 *)(v10 - 56);
            } else {
                v11 = NULL;
            }
            sub_141648050(v11);
        }
    }
    v12 = (a2->f0x6b_8 & 1) != 0 ? a2 : NULL;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (void *)v12 + ((uint64_t)v12->f0x6d_8 << 2);
    }
    if (*(uint8_t *)&g_1423a5ef0 != 0) {
        v13->f0x28_64 = a1->f0x28_64;
    }
    VCALL(v13, 19)(v13, 0) /* likely */;
    v14 = (void *)v12->f0x80_64;
    if (v14 == NULL) {
        return;
    }
    local_58 = *(uint128_u *)v14;
    local_48 = *(uint128_u *)(v14 + 16);
    sub_1413cf620(v12, &local_58);
    return;
}
