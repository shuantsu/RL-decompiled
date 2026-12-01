/* sub_14100e410 @ 0x14100e410
 * 149 bytes, 4 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100e423 sub_140fffa20
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14100e410(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14100e410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fffa20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e410_0) == 16, "");

struct s_14100e410_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e410_2) == 120, "");

struct s_140fffa20_0; /* likely: accessed elsewhere (types.h) */

struct s_14100e410_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e410_32) == 44, "");

// 0x14100e410 sub_14100e410 (149 bytes)
// likely: the result (heuristic)
int32_t sub_14100e410(struct s_14100e410_0 *a1, uint32_t a2, struct s_14100e410_2 *a3)
{
    struct s_14100e410_32 *v1;
    uint64_t v2;

    v1 = (struct s_14100e410_32 *)sub_140fffa20(a1->f0x8_64);
    if (v1 == NULL || a2 >= v1->f0x28_32) {
        return 2;
    }
    v2 = (uint64_t)a2 * 136 + v1->f0x20_64;
    *(uint128_u *)a3 = *(uint128_u *)v2;
    *(uint128_u *)((void *)a3 + 16) = *(uint128_u *)(v2 + 16);
    *(uint128_u *)((void *)a3 + 32) = *(uint128_u *)(v2 + 32);
    *(uint128_u *)((void *)a3 + 48) = *(uint128_u *)(v2 + 48);
    *(uint128_u *)((void *)a3 + 64) = *(uint128_u *)(v2 + 64);
    *(uint128_u *)((void *)a3 + 80) = *(uint128_u *)(v2 + 80);
    *(uint128_u *)((void *)a3 + 96) = *(uint128_u *)(v2 + 96);
    a3->f0x70_64 = *(uint64_u *)(v2 + 112);
    return 1;
}
