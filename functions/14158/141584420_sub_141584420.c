/* sub_141584420 @ 0x141584420
 * 612 bytes, 32 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141584467 sub_1413c4ca0
 *   0x141584493 sub_1413c5580
 *   0x1415844ba sub_14158f980
 *   0x1415844eb sub_141624410
 *   0x141584510 sub_141650600
 *   0x141584517 sub_141650390
 *   0x141584569 sub_1413c5580
 *   0x14158457c sub_141625d40
 *   0x1415845b0 sub_141624410
 *   0x1415845d5 sub_141650600
 *   0x1415845dc sub_141650390
 *   0x1415845fa sub_1416253e0
 *   0x141584640 (indirect)
 *   0x141584650 sub_1413c5580
 *   0x14158465e sub_1413c5580
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14200d27c "null"
 * globals:
 *   0x14203be88 g_14203be88 arg
 *   0x14203c548 g_14203c548 arg
 *   0x1425318c0 g_1425318c0 read 8
 *   0x1425318c8 g_1425318c8 read 4
 * interface:
 *   signature: void sub_141584420(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141584420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141584420_32 * */
    uint8_t _pad_0x18[152];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584420_1) == 177, "");

struct s_141584420_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584420_2) == 24, "");

struct s_141584420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4ca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584420_32) == 512, "");

struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141584420_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584420_33) == 28, "");

struct s_141584420_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584420_34) == 120, "");

struct s_141584420_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141584420_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584420_35) == 16, "");

struct s_141584420_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584420_36) == 132, "");

struct s_141584420_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584420_37) == 28, "");

struct s_141584420_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141584420_38) == 28, "");

// 0x141584420 sub_141584420 (612 bytes)
// likely: that there is no result (heuristic)
void sub_141584420(uint64_t a1, struct s_141584420_1 *a2, struct s_141584420_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1, v14;
    struct s_141584420_33 *v2;
    uint32_t v3, v5, v7, v8, v11, v12, v13, v16, v17;
    struct s_141584420_34 *v4;
    struct s_141584420_35 *v6;
    struct s_141584420_36 *v9;
    struct s_141584420_37 *v10;
    struct s_141584420_38 *v15;
    uint8_t local_98[16];
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3->f0x10_64;
    v2 = (struct s_141584420_33 *)sub_1413c4ca0(*(uint64_u *)(a2->f0x10_64 + 504), "null", 4, 0);
    local_80 = (uint64_t)v2;
    local_88 = 0;
    local_78 = 0;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    *(uint128_u *)local_98 = 0;
    local_70 = 0;
    if (v3 == -1) {
        sub_1413c5580(v2);
    }
    v4 = (struct s_141584420_34 *)a6;
    v5 = a5;
    sub_14158f980(local_68, a2, a4, v5, v4, local_98, /*out rax*/ &v6);
    local_48 = 0;
    if (a2->f0xb0_8 == 0 && v5 >= 3) {
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0;
        sub_141624410(a2, &g_14203c548, local_98, (void *)v4 + 64);
        v7 = *(uint32_u *)local_98;
        local_48 = local_88;
        v8 = v7 & 0x1f;
        if ((uint8_t)v8 < 10) {
            v6 = (struct s_141584420_35 *)(uint64_t)v8;
        } else if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390(local_98, /*out rax*/ &v6);
        } else {
            sub_141650600(local_98, /*out rax*/ &v6);
        }
    }
    local_40 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    if (a2->f0xb0_8 == 0 && v5 >= 4) {
        if ((v4->f0x60_32 & 0x1f) - 12 > 3 || v4->f0x70_64 != 0) {
            sub_141625d40((void *)v4 + 96, shadow_1, &local_40, /*out rax*/ &v6);
        } else {
            v6 = (struct s_141584420_35 *)local_40;
            v9 = (struct s_141584420_36 *)v6->f0x8_64;
            v9->f0x80_32 = v9->f0x80_32 + 1;
            v10 = (struct s_141584420_37 *)local_40;
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_1413c5580(v10, /*out rax*/ &v6);
            }
            local_40 = (uint64_t)v9 + 104;
        }
    }
    local_38 = 0;
    if (a2->f0xb0_8 == 0 && v5 >= 5) {
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0;
        sub_141624410(a2, &g_14203be88, local_98, (void *)v4 + 128);
        v12 = *(uint32_u *)local_98;
        local_38 = local_88;
        v13 = v12 & 0x1f;
        if ((uint8_t)v13 < 10) {
            v6 = (struct s_141584420_35 *)(uint64_t)v13;
        } else if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390(local_98, /*out rax*/ &v6);
        } else {
            sub_141650600(local_98, /*out rax*/ &v6);
        }
    }
    v14 = ((uint64_t)v6 & 0xffffffffffffff00) | 0;
    local_30 = 0;
    if (a2->f0xb0_8 == 0 && v5 >= 6) {
        v14 = sub_1416253e0((void *)v4 + 160);
        local_30 = v14;
    }
    if (a2->f0xb0_8 == 0) {
        ((fn_t)*(uint64_u *)&g_1425318c0)(*(int32_u *)&g_1425318c8 + v1, local_60, local_58, local_50, local_48, &local_40, local_38, (uint8_t)v14) /* likely */;
    }
    v15 = (struct s_141584420_38 *)local_40;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = v2->f0x18_32;
    v2->f0x18_32 = v17 - 1;
    if (v17 == 1) {
        sub_1413c5580(v2);
    }
    return;
}
