/* sub_14125c700 @ 0x14125c700
 * 51 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c705 __chkstk
 *   0x14125c720 sub_141213fa0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14125c700(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125c700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125c700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c700_1) == 40, "");

struct s_14125c700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125c700_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c700_0) == 40, "");

struct s_14125c700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141213fa0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c700_32) == 104, "");

struct s_14125c700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c700_33) == 104, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125c700 sub_14125c700 (51 bytes)
// likely: the result (heuristic)
int8_t sub_14125c700(struct s_14125c700_0 *a1, struct s_14125c700_1 *a2)
{
    bool v1;

    __chkstk();
    v1 = (uint32_t)sub_141213fa0(*(uint64_u *)(a2->f0x20_64 + 96), *(uint64_u *)(a1->f0x20_64 + 96)) == 0;
    return v1;
}
