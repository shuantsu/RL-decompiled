/* sub_141624310 @ 0x141624310
 * 227 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162438a sub_141652250
 *   0x1416243a0 (indirect)
 *   0x1416243bc sub_141613380
 *   0x1416243ce sub_14165ad40
 *   0x1416243de sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 * interface:
 *   signature: void sub_141624310(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141624310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624310_0) == 280, "");

struct s_141624310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_141624310_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624310_32) == 152, "");

struct s_141624310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[40];
    uint64_t f0xe0_64; /* pointer */
    uint8_t _pad_0xe8[112];
    uint64_t f0x158_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624310_33) == 352, "");

struct s_141624310_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624310_34) == 28, "");

struct s_141624310_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624310_35) == 8, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141624310_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141624310_36) == 28, "");

// 0x141624310 sub_141624310 (227 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_141624310(struct s_141624310_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5, v7;
    struct s_141624310_32 *v3;
    struct s_141624310_33 *v4;
    void *v6;
    struct s_141624310_36 *v8;
    uint32_t v9;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = a1->f0xf8_64 - 1;
    v2 = (uint64_t)((uint32_t)v1 & 0x3f) * 136 + *(uint64_u *)(a1->f0x110_64 + (v1 >> 6 << 3));
    v3 = *(ptr_u *)(v2 + 40);
    v4 = (struct s_141624310_33 *)v3->f0x90_64;
    v5 = *(uint64_u *)(v4->f0xe0_64 + ((int64_t)*(int32_u *)(*(uint64_u *)(v4->f0x158_64 + ((int64_t)*(int32_u *)(v2 + 48) << 3)) + 24) << 3)) + 4;
    v6 = (void *)sub_141652250(a1, v3, ((int64_t)*(int32_u *)v5 << 4) + v4->f0xb0_64);
    if (v6 == NULL) {
        v7 = 1014;
    } else {
        if ((uint8_t)VCALL(v6, 12)(v6, a2, a3) /* likely */ != 0) {
            return;
        }
        v7 = 1034;
    }
    sub_14165ad40(a1, sub_141613380(local_18, v7, a1), &g_142025580);
    v8 = (struct s_141624310_36 *)local_10;
    v9 = v8->f0x18_32;
    v8->f0x18_32 = v9 - 1;
    if (v9 != 1) {
        return;
    }
    sub_1413c5580(v8);
    return;
}
