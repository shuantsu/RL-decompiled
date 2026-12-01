/* sub_14134d630 @ 0x14134d630
 * 359 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d63e __chkstk
 *   0x14134d6b7 sub_1411f59d0
 *   0x14134d6da sub_1411f6680
 *   0x14134d6f5 sub_14134dc80
 *   0x14134d76b sub_14000b700
 *   0x14134d77a __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_14134d630(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410a6bb0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14134d630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1411f6680_0 * */
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d630_0) == 64, "");

struct s_1411f6680_0; /* likely: accessed elsewhere (types.h) */

// 0x14134d630 sub_14134d630 (359 bytes)
// likely: the result (heuristic)
int32_t sub_14134d630(struct s_14134d630_0 *a1, uint64_t a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2, v5, v6;
    uint128_t v3;
    struct s_1411f6680_0 *v4;
    uint32_t local_68;
    uint8_t local_60[16];
    uint8_t local_50[16];

    __chkstk();
    v1 = a1->f0x3c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint64_t)a1 + 16;
    v3 = *(uint128_u *)v2;
    v4 = (struct s_1411f6680_0 *)a1->f0x20_64;
    a1->f0x3c_32 = v1 - 1;
    *(uint128_u *)local_50 = v3;
    *(uint8_t *)&local_50[12] = *(uint8_t *)&local_50[12] & 0x7f;
    local_68 = a4;
    *(uint8_t *)&local_50[8] = (uint8_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1) & 0x7f;
    if ((uint32_t)sub_1411f59d0(v4, 0, 0, 0, local_50, 1) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411f6680(v4, a3, &local_68, a2, local_68) == 0) {
        return 0;
    }
    if ((uint32_t)sub_14134dc80(a1, local_60, a3, a4) == 0) {
        return 0;
    }
    if ((uint64_t)local_60 > (uint64_t)a1 + 31 || (uint64_t)&local_60[15] < v2) {
        *(uint128_u *)local_60 = *(uint128_u *)local_60 ^ *(uint128_u *)v2;
        v5 = 16;
    } else {
        v5 = 0;
    }
    if (v5 <= 15) {
        do {
            v6 = (uint64_t)local_60 + v5;
            v5 = v5 + 1;
            *(uint8_t *)v6 = *(uint8_t *)v6 ^ *(uint8_t *)(v2 - (uint64_t)local_60 + v6);
        } while ((int64_t)v5 < 16);
    }
    if ((*(uint64_u *)local_60 | *(uint64_u *)&local_60[8]) == 0) {
        a1->f0x38_32 = 0;
        return a4;
    }
    sub_14000b700(a3, a4);
    return 0;
}
