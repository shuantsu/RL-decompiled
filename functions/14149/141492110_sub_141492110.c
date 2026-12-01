/* sub_141492110 @ 0x141492110
 * 130 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141492128 sub_14148ead0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141492110(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141492110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint8_t _pad_0x60[235];
    uint8_t f0x14b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141492110_0) == 332, "");

struct s_141492110_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141492110_32) == 12, "");

// 0x141492110 sub_141492110 (130 bytes)
// likely: the result (heuristic)
uint64_t sub_141492110(struct s_141492110_0 *a1, int32_t a2)
{
    uint64_t v1;
    struct s_141492110_32 *v2;
    uint32_t v3;

    v1 = (uint32_t)a2;
    if ((a1->f0x14b_8 & 3) != 0) {
        sub_14148ead0(a1);
        a1->f0x14b_8 = a1->f0x14b_8 & 0xfc;
    }
    if ((uint64_t)a1 == 0xffffffffffffffb0 || v1 >= a1->f0x58_64 || a2 < 0) {
        return 0xffffffffffffffff;
    }
    v2 = *(ptr_u *)(a1->f0x50_64 + (v1 << 3));
    if ((uint8_t)(v2->f0x0_32 >> 31) == 0) {
        return v2->f0x8_32;
    }
    v3 = v2->f0x8_32 & 0xffffff;
    return v3 == 0xffffff ? 0xffffffff : v3;
}
