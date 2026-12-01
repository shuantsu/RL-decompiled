/* sub_1415c0ab0 @ 0x1415c0ab0
 * 421 bytes, 29 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c0adf sub_1416469e0
 *   0x1415c0af0 sub_141577b20
 *   0x1415c0b96 sub_141578a70
 *   0x1415c0bb5 sub_141650600
 *   0x1415c0bbc sub_141650390
 *   0x1415c0c13 sub_141543270
 *   0x1415c0c37 sub_141543270
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415c0ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415c0190_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415c0ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415c0ab0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0ab0_0) == 72, "");

struct s_1415c0ab0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416469e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0ab0_32) == 136, "");

struct s_1416469e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415c0ab0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c0ab0_33) == 36, "");

// 0x1415c0ab0 sub_1415c0ab0 (421 bytes)
// likely: that there is no result (heuristic)
void sub_1415c0ab0(struct s_1415c0ab0_0 *a1, void *a2)
{
    struct s_1415c0ab0_33 *v1, *v13;
    void *v2, *v3;
    uint32_t v4, v6, v7, v10, v11, v12, v14, v15;
    uint64_t v5, v8;
    uint128_t v9;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint32_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)sub_1416469e0(*(uint64_u *)(a1->f0x28_64 + 128), shadow_0);
    v2 = (void *)v1 + 64;
    sub_141577b20(v2, 20);
    v3 = (void *)a1->f0x40_64;
    v4 = 0;
    v5 = 0;
    do {
        local_40 = 0;
        v6 = v4 / 5;
        if (v4 != v6 * 5 || v4 == 0) {
            v7 = v4 - v6;
            if (v7 > 19) {
                v8 = 0;
            } else {
                v8 = *(uint32_u *)(v3 + ((uint64_t)v7 << 2) + 24);
            }
            *(uint64_u *)local_58 = v_fconvert32to64x2(v8);
            v9 = *(uint128_u *)local_58;
        } else {
            v10 = v6 + 16;
            if (v10 > 19) {
                *(uint64_u *)local_68 = 0;
                v9 = *(uint128_u *)local_68;
            } else {
                *(uint64_u *)local_68 = v_fconvert32to64x2((uint64_t)*(uint32_u *)(v3 + ((uint64_t)v10 << 2) + 24));
                v9 = *(uint128_u *)local_68;
            }
        }
        local_48 = 4;
        local_38 = v9;
        sub_141578a70(v2, v5, &local_48);
        v11 = local_48;
        if ((uint8_t)(v11 & 0x1f) < 10) goto continue_b14;
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390(&local_48);
        } else {
            sub_141650600(&local_48);
        }
    continue_b14:
        v12 = v4 + 1;
        v4 = v12;
        v5 = v5 + 1;
    } while (v4 < 20);
    if ((void *)shadow_0 != a2) {
        if (v1 != NULL) {
            v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
        }
        v13 = *(ptr_u *)a2;
        if (v13 != NULL) {
            if (((uint8_t)(uint64_t)v13 & 1) == 0) {
                v14 = v13->f0x20_32;
                if ((v14 & 0x3fffff) != 0) {
                    v13->f0x20_32 = v14 - 1;
                    sub_141543270(v13);
                }
            } else {
                *(ptr_u *)a2 = (void *)v13 - 1;
            }
        }
        *(ptr_u *)a2 = v1;
    }
    if (v1 != NULL && ((uint8_t)(uint64_t)v1 & 1) == 0) {
        v15 = v1->f0x20_32;
        if ((v15 & 0x3fffff) != 0) {
            v1->f0x20_32 = v15 - 1;
            sub_141543270(v1);
        }
    }
    return;
}
