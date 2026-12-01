/* sub_1416007f0 @ 0x1416007f0
 * 461 bytes, 22 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160084f sub_1413c5580
 *   0x141600877 sub_141603fb0
 *   0x141600893 sub_1416253e0
 *   0x1416008c7 sub_141624410
 *   0x1416008ec sub_141650600
 *   0x1416008f3 sub_141650390
 *   0x141600912 sub_1416253e0
 *   0x14160093b sub_141626760
 *   0x14160097f (indirect)
 *   0x141600989 sub_14154ed40
 *   0x141600997 sub_1413c5580
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202b1b8 g_14202b1b8 arg
 *   0x142535a60 g_142535a60 read 8
 *   0x142535a68 g_142535a68 read 4
 * interface:
 *   signature: void sub_1416007f0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416007f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416007f0_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416007f0_1) == 177, "");

struct s_1416007f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416007f0_2) == 24, "");

struct s_1416007f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1416007f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416007f0_32) == 512, "");

struct s_1416007f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416007f0_33) == 92, "");

// 0x1416007f0 sub_1416007f0 (461 bytes)
// likely: that there is no result (heuristic)
void sub_1416007f0(uint64_t a1, struct s_1416007f0_1 *a2, struct s_1416007f0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    struct s_1416007f0_32 *v1;
    uint64_t v2, v8, v11;
    struct s_1416007f0_33 *v3;
    void *v4, *v6;
    uint32_t v5, v7, v9, v10, v12, v13;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint64_t local_90;
    uint8_t local_88;
    uint32_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[8];
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50;
    uint64_t local_48;
    uint8_t local_40;
    uint32_t local_38;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_1416007f0_32 *)a2->f0x10_64;
    v2 = a3->f0x10_64;
    local_a0 = 0;
    *(uint8_t *)local_98 = 0;
    v3 = (struct s_1416007f0_33 *)v1->f0x1f8_64;
    v4 = (void *)v3 + 64;
    local_90 = 0;
    *(ptr_u *)local_a8 = v4;
    local_88 = 0;
    local_80 = 0;
    v5 = v3->f0x58_32;
    v3->f0x58_32 = v5 + 1;
    if (v5 == -1) {
        sub_1413c5580(v4);
    }
    v6 = (void *)a6;
    v7 = a5;
    sub_141603fb0(local_78, a2, a4, v7, v6, local_a8, /*out rax*/ &v8);
    local_50 = 0;
    if (a2->f0xb0_8 == 0 && v7 >= 3) {
        v8 = sub_1416253e0(v6 + 64);
        local_50 = v8;
    }
    local_48 = 0;
    if (a2->f0xb0_8 == 0 && v7 >= 4) {
        *(uint32_u *)local_a8 = 0;
        local_a0 = 0;
        sub_141624410(a2, &g_14202b1b8, local_a8, v6 + 96);
        v9 = *(uint32_u *)local_a8;
        local_48 = *(uint64_u *)local_98;
        v10 = v9 & 0x1f;
        if ((uint8_t)v10 < 10) {
            v8 = v10;
        } else if (((uint8_t)(v9 >> 9) & 1) == 0) {
            sub_141650390(local_a8, /*out rax*/ &v8);
        } else {
            sub_141650600(local_a8, /*out rax*/ &v8);
        }
    }
    v11 = (v8 & 0xffffffffffffff00) | 0;
    local_40 = 0;
    if (a2->f0xb0_8 == 0 && v7 >= 5) {
        v11 = sub_1416253e0(v6 + 128);
        local_40 = v11;
    }
    local_38 = 0;
    if (a2->f0xb0_8 != 0 || v7 < 6) {
        v12 = 0;
    } else {
        sub_141626760(v6 + 160, shadow_1, &local_38);
        v12 = local_38;
        v11 = local_40;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_142535a60)(*(int32_u *)&g_142535a68 + v2, local_68, local_60, local_58, local_50, local_48, (uint8_t)v11, v12) /* likely */;
    }
    sub_14154ed40(local_78);
    v13 = v3->f0x58_32;
    v3->f0x58_32 = v13 - 1;
    if (v13 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
