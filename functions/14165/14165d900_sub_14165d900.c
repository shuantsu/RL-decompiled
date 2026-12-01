/* sub_14165d900 @ 0x14165d900
 * 491 bytes, 25 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165d92c sub_14164e4b0
 *   0x14165d94e sub_1416147d0
 *   0x14165d95f sub_14164b860
 *   0x14165da1b sub_14163b6f0
 *   0x14165da29 sub_141682140
 *   0x14165da4d sub_141576ad0
 *   0x14165da82 (indirect)
 *   0x14165dab4 sub_141650390
 *   0x14165dabe sub_141619030
 *   0x14165dace __security_check_cookie
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14165d900(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14165d900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14165d900_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d900_32) == 40, "");

struct s_14165d900_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165d900_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d900_33) == 48, "");

struct s_14165d900_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165d900_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d900_34) == 48, "");

struct s_14165d900_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64; /* struct s_14165d900_36 * */
    uint8_t _pad_0x1e8[24];
    uint64_t f0x200_64; /* pointer */
    uint64_t f0x208_64; /* pointer */
    uint64_t f0x210_64; /* pointer */
    uint64_t f0x218_64; /* pointer */
    uint8_t _pad_0x220[32];
    uint64_t f0x240_64;
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d900_35) == 608, "");

struct s_14165d900_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14165d900_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165d900_36) == 48, "");

struct s_141682140_0; /* likely: accessed elsewhere (types.h) */

// 0x14165d900 sub_14165d900 (491 bytes)
// likely: that there is no result (heuristic)
void sub_14165d900(void *a1, uint32_t a2)
{
    struct s_14165d900_35 *v1;
    void *v2, *v9, *v11;
    uint64_t v3, v6;
    uint32_t v4, v8, v10;
    struct s_14165d900_36 *v5;
    struct s_14165d900_34 *v7;
    uint32_t local_1a8;
    uint64_t local_1a0;
    uint64_t local_198;
    uint8_t local_188[16];
    uint32_t local_178;
    uint32_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_148[256];
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;

    sub_14164e4b0(a1, a2);
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40) + 40);
    sub_1416147d0(local_188, v1, a1, a2);
    v2 = a1 + 56;
    sub_14164b860(v2, &local_48);
    local_178 = local_178 + 1;
    v3 = local_170 <= local_160 ? local_168 : (uint64_t)local_148;
    v4 = *(uint32_u *)v3 & 0x1f;
    if (v4 == 0) {
        v5 = (struct s_14165d900_36 *)v1->f0x1e0_64;
    } else if (v4 == 9) {
        v5 = *(ptr_u *)(v3 + 16);
    } else if (v4 == 12) {
        if (*(uint64_u *)(v3 + 16) != 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_14165d900_36 *)v1->f0x1e0_64;
        }
    } else if (v4 != 13) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)(*(uint64_u *)(v3 + 16) + 40);
    }
    if (v5 == NULL) {
        v6 = v1->f0x1e0_64;
    } else if ((uint64_t)v5 != v1->f0x208_64) {
        if ((uint64_t)v5 != v1->f0x210_64) {
            if ((uint64_t)v5 != v1->f0x200_64) {
                if ((uint64_t)v5 != v1->f0x218_64) {
                    v7 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1 + 32) + 40);
                    v6 = sub_141682140(sub_14163b6f0(v1), v5, v7);
                } else {
                    v6 = v1->f0x258_64;
                }
            } else {
                v6 = v1->f0x250_64;
            }
        } else {
            v6 = v1->f0x248_64;
        }
    } else {
        v6 = v1->f0x240_64;
    }
    local_1a0 = 0;
    local_198 = v6;
    local_1a8 = 9;
    sub_141576ad0(v2, &local_1a8);
    v8 = local_48;
    if ((uint8_t)(v8 & 0x1f) < 10) {
        sub_141619030(local_188);
        return;
    }
    if (((uint8_t)(v8 >> 9) & 1) == 0) {
        sub_141650390(&local_48);
    } else {
        v9 = (void *)local_40;
        v10 = *(uint32_u *)v9;
        *(uint32_u *)v9 = v10 - 1;
        if (v10 == 1) {
            v11 = *(ptr_u *)&g_14251f348;
            VCALL(v11, 12)(v11, v9) /* likely */;
        }
        local_40 = 0;
        local_38 = 0;
        local_48 = v8 & 0xfffffde0;
    }
    sub_141619030(local_188);
    return;
}
