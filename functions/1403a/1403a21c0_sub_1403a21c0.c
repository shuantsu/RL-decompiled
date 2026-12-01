/* sub_1403a21c0 @ 0x1403a21c0
 * 481 bytes, 11 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a232a wcslen (import)
 *   0x1403a2343 sub_1402d7bd0
 *   0x1403a2360 sub_140324c10
 *   0x1403a2374 memcpy (import)
 *   0x1403a2387 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b6957c g_141b6957c stored
 *   0x141b69580 g_141b69580 stored
 *   0x141b69584 g_141b69584 stored
 *   0x141b69588 g_141b69588 stored
 *   0x141b6958c g_141b6958c stored
 *   0x141b69590 g_141b69590 stored
 *   0x141b69594 g_141b69594 stored
 *   0x141b69598 g_141b69598 stored
 *   0x141b6959c g_141b6959c stored
 *   0x141b695a0 g_141b695a0 stored
 *   0x141b695a4 g_141b695a4 stored
 * interface:
 *   signature: i64@rax sub_1403a21c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1403a21c0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a21c0_0) == 16, "");

// 0x1403a21c0 sub_1403a21c0 (481 bytes)
// likely: the result (heuristic)
struct s_1403a21c0_0 *sub_1403a21c0(struct s_1403a21c0_0 *a1, int32_t a2)
{
    int64_t v1, v5, v7;
    bool v2;
    int32_t v3;
    uint64_t v4, v6, v8, v10, v11;
    uint32_t v9;
    uint8_t local_c8[32];
    uint32_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_38;
    uint8_t local_30[30];
    uint16_t local_12;

    v1 = a2;
    local_38 = (uint64_t)a1;
    local_a8 = 0;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_98 = (uint64_t)&g_141b6957c;
    local_90 = (uint64_t)&g_141b69580;
    local_88 = (uint64_t)&g_141b69584;
    local_80 = (uint64_t)&g_141b69588;
    local_78 = (uint64_t)&g_141b6958c;
    local_70 = (uint64_t)&g_141b69590;
    local_68 = (uint64_t)&g_141b69594;
    local_60 = (uint64_t)&g_141b69598;
    local_58 = (uint64_t)&g_141b6959c;
    local_50 = (uint64_t)&g_141b695a0;
    local_48 = (uint64_t)&g_141b695a4;
    local_12 = 0;
    v2 = a2 > -1;
    v3 = 15;
    v4 = (uint64_t)&local_12;
    v5 = v2 ? v1 : -v1;
    for (;;) {
        v6 = (uint32_t)(v3 - 1);
        v4 = v4 - 2;
        v7 = v5 / 10;
        *(uint16_u *)v4 = *(uint16_u *)*(uint64_u *)(local_c8 + ((v5 % 10) << 3) + 48);
        if (v7 != 0) {
            v3 = v6;
            v5 = v7;
        } else {
            break;
        }
    }
    if (!v2) {
        *(uint16_u *)(local_c8 + ((int64_t)v3 << 1) + 148) = 45;
        v6 = (uint32_t)(v3 - 2);
    }
    v8 = (uint64_t)local_30 + ((int64_t)(int32_t)v6 << 1);
    if (*(uint16_u *)v8 == 0) {
        return a1;
    }
    v9 = (uint32_t)(wcslen(v8, v7, v6, v4, 1) /* likely */ + 1);
    a1->f0x8_32 = v9;
    if ((int32_t)v9 >= 1) {
        v10 = sub_1402d7bd0(v9, 0, 2);
        a1->f0xc_32 = v10;
        v11 = a1->f0x0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a1->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 1), 8) /* likely */;
        }
    }
    memcpy(a1->f0x0_64, v8, (int64_t)(int32_t)v9 << 1) /* likely */;
    return a1;
}
