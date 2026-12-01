/* sub_141544550 @ 0x141544550
 * 118 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154456e sub_1413c5280
 *   0x14154458c sub_141650600
 *   0x141544593 sub_141650390
 *   0x1415445b6 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141544550(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141544550_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141544550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544550_2) == 24, "");

struct s_141544550_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544550_3) == 4, "");

struct s_141544550_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544550_32) == 28, "");

struct s_141544550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544550_33) == 28, "");

// 0x141544550 sub_141544550 (118 bytes)
// likely: that there is no result (heuristic)
void sub_141544550(uint64_t a1, uint64_t a2, struct s_141544550_2 *a3, struct s_141544550_3 *a4)
{
    struct s_141544550_32 *v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_141544550_33 *v4;
    uint8_t local_18[16];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_141544550_32 *)a3->f0x10_64;
    shadow_2 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = sub_1413c5280(&shadow_2);
    v3 = a4->f0x0_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390(a4);
        } else {
            sub_141650600(a4);
        }
    }
    a4->f0x0_32 = a4->f0x0_32 & 0xffffffe2;
    v4 = (struct s_141544550_33 *)shadow_2;
    a4->f0x0_32 = a4->f0x0_32 | 2;
    *(uint32_u *)local_18 = v2;
    *(uint128_u *)((void *)a4 + 16) = *(uint128_u *)local_18;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    return;
}
