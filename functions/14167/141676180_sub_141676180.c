/* sub_141676180 @ 0x141676180
 * 256 bytes, 14 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416761d6 sub_141625d40
 *   0x1416761f8 sub_141650600
 *   0x1416761ff sub_141650390
 *   0x141676227 sub_141682080
 *   0x141676252 sub_1413c5580
 *   0x141676276 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141676180(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141676180_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141676180_32 * */
    uint64_t f0x10_64; /* struct s_141676180_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676180_0) == 24, "");

struct s_141676180_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141676180_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676180_32) == 24, "");

struct s_141676180_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141676180_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676180_33) == 512, "");

struct s_141676180_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676180_34) == 92, "");

struct s_141676180_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676180_35) == 28, "");

struct s_141676180_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676180_36) == 32, "");

struct s_141676180_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141676180_37) == 28, "");

// 0x141676180 sub_141676180 (256 bytes)
// likely: that there is no result (heuristic)
void sub_141676180(struct s_141676180_0 *a1, uint32_t a2, void *a3)
{
    struct s_141676180_33 *v1;
    struct s_141676180_34 *v2;
    uint64_t v3, v8;
    uint32_t v4, v9, v11;
    uint8_t v5;
    struct s_141676180_35 *v6;
    struct s_141676180_36 *v7;
    struct s_141676180_37 *v10;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)(a1->f0x8_64 + 16);
    local_38 = 2;
    local_30 = 0;
    v2 = (struct s_141676180_34 *)v1->f0x1f8_64;
    shadow_2 = (uint64_t)v2 + 64;
    v2->f0x58_32 = v2->f0x58_32 + 1;
    local_28 = *(uint32_u *)a3;
    v3 = sub_141625d40(&local_38, shadow_0, &shadow_2);
    v4 = local_38;
    v5 = *(uint8_t *)v3;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390(&local_38);
        } else {
            sub_141650600(&local_38);
        }
    }
    if (v5 != 0) {
        v6 = (struct s_141676180_35 *)shadow_2;
        v6->f0x18_32 = v6->f0x18_32 + 1;
        v7 = (struct s_141676180_36 *)a1->f0x10_64;
        sub_141682080(v7, v7->f0x18_64, v7->f0x8_64 + 1);
        v8 = v7->f0x0_64 - 16 + (v7->f0x8_64 << 4);
        if (v8 != 0) {
            *(ptr_u *)v8 = v6;
            v6->f0x18_32 = v6->f0x18_32 + 1;
            *(uint32_u *)(v8 + 8) = a2;
        }
        v9 = v6->f0x18_32;
        v6->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v6);
        }
    }
    v10 = (struct s_141676180_37 *)shadow_2;
    v11 = v10->f0x18_32;
    v10->f0x18_32 = v11 - 1;
    if (v11 == 1) {
        sub_1413c5580(v10);
    }
    return;
}
