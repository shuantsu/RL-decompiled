/* sub_140ba21e0 @ 0x140ba21e0
 * 505 bytes, 22 blocks, 146 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba223b sub_140469f40
 *   0x140ba2273 (indirect)
 *   0x140ba2290 (indirect)
 *   0x140ba22ab (indirect)
 *   0x140ba22cf (indirect)
 *   0x140ba22ec (indirect)
 *   0x140ba2313 sub_140324c10
 *   0x140ba232e (indirect)
 *   0x140ba2346 sub_140c3c520
 *   0x140ba2376 sub_140c3c5c0
 *   0x140ba2382 sub_140300940
 *   0x140ba2395 sub_140324820
 *   0x140ba23ab sub_140324820
 *   0x140ba23b8 __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140ba21e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rsi, rdi, r9, r13, r14, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140ba21e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba21e0_0) == 84, "");

struct s_140ba21e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba21e0_32) == 84, "");

// 0x140ba21e0 sub_140ba21e0 (505 bytes)
// likely: that there is no result (heuristic)
void sub_140ba21e0(struct s_140ba21e0_0 *a1)
{
    struct s_140ba21e0_32 *v1;
    uint64_t v2, v5, v9, v11, v12, v13;
    int32_t v3, v4, v6, v7, v8;
    uint32_t v10;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_ac[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_40[8];

    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    local_88 = 0;
    local_78 = 0;
    local_68 = 0;
    *(uint128_u *)local_58 = 0;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (struct s_140ba21e0_32 *)sub_140469f40(a1, &local_88);
    if (v1->f0x50_32 == 0) {
        VCALL(v1, 1)(v1, &local_40[4], 4) /* likely */;
    } else {
        v2 = (uint64_t)&local_40[7];
        v3 = 3;
        do {
            VCALL(v1, 1)(v1, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    if (a1->f0x18_32 == 0) {
        *(uint32_u *)local_ac = *(uint32_u *)local_40;
        *(uint32_u *)&local_ac[4] = *(uint32_u *)&local_40[4];
        local_b8 = 0;
        local_b0 = 0;
        sub_140c3c5c0(&local_b8, &local_98);
        sub_140300940(a1, &local_98);
    } else {
        VCALL(a1, 6)(a1, (int64_t)*(int32_u *)local_90, (int64_t)*(int32_u *)&local_90[4]) /* likely */;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, local_90, 4) /* likely */;
        } else {
            v5 = (uint64_t)&local_90[3];
            v6 = 3;
            do {
                VCALL(a1, 1)(a1, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
        v8 = *(uint32_u *)local_90;
        v9 = local_98;
        if (a1->f0x18_32 == 0) {
            v10 = v8;
        } else {
            *(uint32_u *)&local_90[4] = v8;
            if (v9 != 0 || v8 >= 1) {
                v9 = sub_140324c10(v9, (uint32_t)v8, 8) /* likely */;
                local_98 = v9;
                v10 = *(uint32_u *)local_90;
            } else {
                v10 = v8;
            }
        }
        VCALL(a1, 1)(a1, v9, v10) /* likely */;
        *(uint64_u *)local_ac = 0;
        local_b8 = 0;
        local_b0 = 0;
        v11 = sub_140c3c520(&local_b8, &local_98);
        *(uint32_u *)local_40 = (uint32_t)v11 != 0 ? *(uint32_u *)local_ac : 0;
    }
    *(uint64_u *)&local_58[8] = 0;
    v12 = *(uint64_u *)local_58;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        *(uint64_u *)local_58 = 0;
    }
    *(uint64_u *)local_90 = 0;
    v13 = local_98;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
