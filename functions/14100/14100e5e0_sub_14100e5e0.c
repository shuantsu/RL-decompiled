/* sub_14100e5e0 @ 0x14100e5e0
 * 125 bytes, 4 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100e5f4 sub_141000510
 *   0x14100e5ff sub_140fdbed0
 *   0x14100e60c sub_140fabcc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14100e5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e5e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141000510_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e5e0_0) == 16, "");

struct s_14100e5e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e5e0_2) == 56, "");

struct s_141000510_0; /* likely: accessed elsewhere (types.h) */

struct s_140fdbed0_0; /* likely: accessed elsewhere (types.h) */

struct s_14100e5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e5e0_32) == 152, "");

// 0x14100e5e0 sub_14100e5e0 (125 bytes)
// likely: the result (heuristic)
int32_t sub_14100e5e0(struct s_14100e5e0_0 *a1, uint64_t a2, struct s_14100e5e0_2 *a3)
{
    struct s_14100e5e0_32 *v1;

    if (sub_140fdbed0(sub_141000510(a1->f0x8_64), a2) != 0) {
        v1 = (struct s_14100e5e0_32 *)sub_140fabcc0(a2);
        if (v1 != NULL) {
            *(uint128_u *)a3 = *(uint128_u *)((void *)v1 + 96);
            *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)((void *)v1 + 112);
            *(uint128_u *)((void *)a3 + 32) = *(uint128_u *)((void *)v1 + 128);
            a3->f0x30_64 = v1->f0x90_64;
            return 1;
        }
    }
    return 2;
}
