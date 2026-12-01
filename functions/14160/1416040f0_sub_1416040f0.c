/* sub_1416040f0 @ 0x1416040f0
 * 317 bytes, 16 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141604175 sub_1413c5580
 *   0x141604194 sub_141625d40
 *   0x1416041df sub_141624410
 *   0x141604207 sub_141650600
 *   0x14160421a sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14202b1b8 g_14202b1b8 arg
 * interface:
 *   signature: i64@rax sub_1416040f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416040f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416040f0_1) == 177, "");

struct s_1416040f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416040f0_1 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1416040f0_34 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416040f0_0) == 40, "");

struct s_1416040f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416040f0_32) == 24, "");

struct s_1416040f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416040f0_34 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416040f0_33) == 16, "");

struct s_1416040f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416040f0_35 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416040f0_34) == 28, "");

struct s_1416040f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416040f0_35) == 132, "");

// 0x1416040f0 sub_1416040f0 (317 bytes)
// likely: the result (heuristic)
struct s_1416040f0_0 *sub_1416040f0(struct s_1416040f0_0 *a1, struct s_1416040f0_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1416040f0_32 *v1;
    struct s_1416040f0_33 *v2;
    struct s_1416040f0_34 *v3, *v5;
    struct s_1416040f0_35 *v4;
    uint32_t v6, v7;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_1416040f0_32 *)a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = 0;
    v2 = (struct s_1416040f0_33 *)a6;
    v3 = (struct s_1416040f0_34 *)v2->f0x0_64;
    a1->f0x18_64 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    if (a4 != 0) {
        if ((v1->f0x0_32 & 0x1f) - 12 > 3 || v1->f0x10_64 != 0) {
            sub_141625d40(v1, shadow_3, (void *)a1 + 24);
        } else {
            v4 = *(ptr_u *)(a1->f0x18_64 + 8);
            v4->f0x80_32 = v4->f0x80_32 + 1;
            v5 = (struct s_1416040f0_34 *)a1->f0x18_64;
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 == 1) {
                sub_1413c5580(v5);
            }
            a1->f0x18_64 = (uint64_t)v4 + 104;
        }
    }
    a1->f0x20_64 = v2->f0x8_64;
    if (a2->f0xb0_8 != 0 || a4 < 2) {
        return a1;
    }
    local_48 = 0;
    local_40 = 0;
    sub_141624410(a2, &g_14202b1b8, &local_48, (void *)v1 + 32);
    v7 = local_48;
    a1->f0x20_64 = local_38;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) != 0) {
            sub_141650600(&local_48);
            return a1;
        }
        sub_141650390(&local_48);
    }
    return a1;
}
