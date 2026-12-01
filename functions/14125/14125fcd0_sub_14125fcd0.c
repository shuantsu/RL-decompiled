/* sub_14125fcd0 @ 0x14125fcd0
 * 130 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125fcdb __chkstk
 *   0x14125fced sub_1412b6a40
 *   0x14125fcfa sub_1412b6a40
 *   0x14125fd13 sub_141213fa0
 *   0x14125fd2c sub_141213fa0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14125fcd0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125fcd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125fcd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125fcd0_0) == 40, "");

struct s_14125fcd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125fcd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125fcd0_1) == 40, "");

struct s_14125fcd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141213fa0_1 * */
    uint64_t f0x30_64; /* struct s_141213fa0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125fcd0_32) == 56, "");

struct s_14125fcd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141213fa0_0 * */
    uint64_t f0x30_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125fcd0_33) == 56, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125fcd0 sub_14125fcd0 (130 bytes)
// likely: the result (heuristic)
int32_t sub_14125fcd0(struct s_14125fcd0_0 *a1, struct s_14125fcd0_1 *a2)
{
    __chkstk();
    if (((uint8_t)sub_1412b6a40(a1->f0x20_64) & 1) != 0) {
        return 1;
    }
    if (((uint8_t)sub_1412b6a40(a2->f0x20_64) & 1) == 0) {
        if ((uint32_t)sub_141213fa0(*(uint64_u *)(a2->f0x20_64 + 40), *(uint64_u *)(a1->f0x20_64 + 40)) == 0) {
            if ((uint32_t)sub_141213fa0(*(uint64_u *)(a2->f0x20_64 + 48), *(uint64_u *)(a1->f0x20_64 + 48)) == 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}
