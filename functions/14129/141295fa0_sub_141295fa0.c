/* sub_141295fa0 @ 0x141295fa0
 * 125 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141295fb0 __chkstk
 *   0x141295fc7 sub_141213fa0
 *   0x141295fd8 sub_141213fa0
 *   0x141295fed sub_141213fa0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141295fa0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141295fa0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213fa0_1 * */
    uint64_t f0x8_64; /* struct s_141213fa0_1 * */
    uint64_t f0x10_64; /* struct s_141213fa0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141295fa0_1) == 24, "");

struct s_141295fa0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141213fa0_0 * */
    uint64_t f0x8_64; /* struct s_141213fa0_0 * */
    uint64_t f0x10_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141295fa0_0) == 24, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x141295fa0 sub_141295fa0 (125 bytes)
// likely: the result (heuristic)
int32_t sub_141295fa0(struct s_141295fa0_0 *a1, struct s_141295fa0_1 *a2, uint32_t a3)
{
    __chkstk();
    if ((uint32_t)sub_141213fa0(a1->f0x0_64, a2->f0x0_64) != 0) {
        return 0;
    }
    if ((uint32_t)sub_141213fa0(a1->f0x10_64, a2->f0x10_64) == 0) {
        if (a3 == 0) {
            if ((uint32_t)sub_141213fa0(a1->f0x8_64, a2->f0x8_64) != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
