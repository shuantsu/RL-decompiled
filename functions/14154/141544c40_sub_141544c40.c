/* sub_141544c40 @ 0x141544c40
 * 261 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141544c5e sub_1416413a0
 *   0x141544caa sub_141572120
 *   0x141544cba sub_1415721f0
 *   0x141544cca sub_141570f90
 *   0x141544cd1 sub_141570c90
 *   0x141544ce3 (indirect)
 *   0x141544cee sub_1413c4ac0
 *   0x141544cfe sub_1413c5580
 *   0x141544d13 sub_1413c4ac0
 *   0x141544d20 sub_141622670
 *   0x141544d30 sub_1413c5580
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141544c40(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141544c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141544c40_33 * */
    uint8_t _pad_0x18[472];
    uint64_t f0x1f0_64; /* struct s_141544c40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544c40_1) == 504, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141570c90_2; /* likely: accessed elsewhere (types.h) */

struct s_141544c40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544c40_32) == 124, "");

struct s_141544c40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_141544c40_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544c40_33) == 160, "");

struct s_141544c40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544c40_34) == 232, "");

struct s_141544c40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544c40_35) == 28, "");

struct s_141544c40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544c40_36) == 28, "");

struct s_141544c40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544c40_37) == 28, "");

// 0x141544c40 sub_141544c40 (261 bytes)
// likely: that there is no result (heuristic)
void sub_141544c40(uint64_t a1, struct s_141544c40_1 *a2, struct s_141570c90_2 *a3, struct s_141622670_0 *a4)
{
    struct s_141544c40_32 *v1;
    struct s_141544c40_34 *v2;
    struct s_141544c40_35 *v3;
    uint64_t v4;
    struct s_141544c40_36 *v5;
    uint32_t v6, v8;
    struct s_141544c40_37 *v7;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_141544c40_32 *)sub_1416413a0(a2, a3);
    v2 = (struct s_141544c40_34 *)a2->f0x1f0_64;
    v3 = *(ptr_u *)(a2->f0x10_64 + 152);
    shadow_1 = (uint64_t)v3;
    v3->f0x18_32 = v3->f0x18_32 + 1;
    if (v1->f0x78_32 != 9 || (~(v1->f0x70_8 >> 5) & 1) == 0) {
        v4 = VCALL(v1, 4)(v1, &local_18) /* likely */;
    } else if ((uint64_t)v1 != v2->f0xd0_64) {
        if ((uint64_t)v1 != v2->f0xd8_64) {
            if ((uint64_t)v1 != v2->f0xe0_64) {
                v4 = sub_141570c90(v1, &local_18, a3);
            } else {
                v4 = sub_141570f90(v1, &local_18, a3);
            }
        } else {
            v4 = sub_1415721f0(v1, &local_18, a3);
        }
    } else {
        v4 = sub_141572120(v1, &local_18, a3);
    }
    sub_1413c4ac0(&shadow_1, v4);
    v5 = (struct s_141544c40_36 *)local_18;
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    sub_1413c4ac0(&shadow_1, a2->f0x10_64 + 160);
    sub_141622670(a4, &shadow_1);
    v7 = (struct s_141544c40_37 *)shadow_1;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v7);
    }
    return;
}
