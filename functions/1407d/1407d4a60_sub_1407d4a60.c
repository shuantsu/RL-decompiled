/* sub_1407d4a60 @ 0x1407d4a60
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d4a78 sub_1407d4a90
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407d4a60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407d4a90_1; /* likely: accessed elsewhere (types.h) */

struct s_1407d4a60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407d4a90_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d4a60_0) == 24, "");

struct s_1407d4a90_0; /* likely: accessed elsewhere (types.h) */

// 0x1407d4a60 sub_1407d4a60 (38 bytes)
// likely: the result (heuristic)
struct s_1407d4a90_1 *sub_1407d4a60(struct s_1407d4a60_0 *a1, struct s_1407d4a90_1 *a2, int32_t a3, uint32_t a4)
{
    sub_1407d4a90(a1->f0x0_64, a2, *(uint16_u *)(a1->f0x10_64 + ((int64_t)a3 << 1)), a4);
    return a2;
}
