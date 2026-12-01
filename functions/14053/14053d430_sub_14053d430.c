/* sub_14053d430 @ 0x14053d430
 * 88 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c3e20 g_1422c3e20 read 4
 * class: class_141be4af0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14053d430(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053d430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14053d430_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d430_1) == 24, "");

struct class_141be4af0; /* likely: a class, its layout is in types.h; fields used here: f0x80_32 */

struct s_14053d430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053d430_32) == 40, "");

// 0x14053d430 sub_14053d430 (88 bytes)
// likely: the result (heuristic)
int32_t sub_14053d430(struct class_141be4af0 *this, struct s_14053d430_1 *a2)
{
    uint64_t v1;
    uint128_t v2;
    uint32_t v3;
    uint8_t local_18[16];

    v1 = *(uint64_u *)(a2->f0x10_64 + 32) & 0x100000000;
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)local_18 = v1;
    v2 = *(uint128_u *)local_18;
    if (((uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        v3 = 0;
    } else if (*(uint32_u *)&g_1422c3e20 == 0) {
        v3 = 0;
    } else {
        v3 = (int32_t)this->f0x80_32 > 0;
    }
    return v3;
}
