/* sub_14125b6f0 @ 0x14125b6f0
 * 122 bytes, 4 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125b6fb __chkstk
 *   0x14125b72b sub_141295fa0
 *   0x14125b744 sub_141213fa0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f8edc0 g_141f8edc0 addr
 * interface:
 *   signature: i32@rax sub_14125b6f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125b6f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14125b6f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b6f0_0) == 40, "");

struct s_14125b6f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125b6f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b6f0_1) == 40, "");

struct s_14125b6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b6f0_32) == 112, "");

struct s_14125b6f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_141213fa0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b6f0_33) == 112, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125b6f0 sub_14125b6f0 (122 bytes)
// likely: the result (heuristic)
int32_t sub_14125b6f0(struct s_14125b6f0_0 *a1, struct s_14125b6f0_1 *a2)
{
    __chkstk();
    if ((uint32_t)sub_141295fa0(a1->f0x20_64 + 8, a2->f0x20_64 + 8, a1->f0x8_64 != (uint64_t)&g_141f8edc0) != 0) {
        if ((uint32_t)sub_141213fa0(*(uint64_u *)(a2->f0x20_64 + 104), *(uint64_u *)(a1->f0x20_64 + 104)) == 0) {
            return 1;
        }
    }
    return 0;
}
