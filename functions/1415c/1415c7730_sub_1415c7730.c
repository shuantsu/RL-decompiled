/* sub_1415c7730 @ 0x1415c7730
 * 287 bytes, 14 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415c7795 sub_141624410
 *   0x1415c77bd sub_141650600
 *   0x1415c77c4 sub_141650390
 *   0x1415c781a sub_1413c5580
 *   0x1415c782e sub_141625d40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142055450 g_142055450 arg
 * interface:
 *   signature: i64@rax sub_1415c7730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415c7730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7730_1) == 177, "");

struct s_1415c7730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1415c7730_1 * */
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_1415c7730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7730_0) == 40, "");

struct s_1415c7730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1415c7730_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7730_32) == 16, "");

struct s_1415c7730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7730_33) == 56, "");

struct s_1415c7730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1415c7730_35 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7730_34) == 28, "");

struct s_1415c7730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415c7730_35) == 132, "");

// 0x1415c7730 sub_1415c7730 (287 bytes)
// likely: the result (heuristic)
struct s_1415c7730_0 *sub_1415c7730(struct s_1415c7730_0 *a1, struct s_1415c7730_1 *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1415c7730_32 *v1;
    struct s_1415c7730_33 *v2;
    uint32_t v3, v7;
    struct s_1415c7730_34 *v4, *v6;
    struct s_1415c7730_35 *v5;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    v1 = (struct s_1415c7730_32 *)a6;
    v2 = (struct s_1415c7730_33 *)a5;
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x10_8 = 0;
    a1->f0x18_64 = v1->f0x0_64;
    if (a4 != 0) {
        local_38 = 0;
        local_30 = 0;
        sub_141624410(a2, &g_142055450, &local_38, v2);
        v3 = local_38;
        a1->f0x18_64 = local_28;
        if ((uint8_t)(v3 & 0x1f) >= 10) {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(&local_38);
            } else {
                sub_141650600(&local_38);
            }
        }
    }
    v4 = (struct s_1415c7730_34 *)v1->f0x8_64;
    a1->f0x20_64 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    if (a2->f0xb0_8 != 0 || a4 < 2) {
        return a1;
    }
    if ((v2->f0x20_32 & 0x1f) - 12 > 3 || v2->f0x30_64 != 0) {
        sub_141625d40((void *)v2 + 32, shadow_3, (void *)a1 + 32);
    } else {
        v5 = *(ptr_u *)(a1->f0x20_64 + 8);
        v5->f0x80_32 = v5->f0x80_32 + 1;
        v6 = (struct s_1415c7730_34 *)a1->f0x20_64;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
        }
        a1->f0x20_64 = (uint64_t)v5 + 104;
    }
    return a1;
}
