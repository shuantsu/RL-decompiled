/* sub_1415f30d0 @ 0x1415f30d0
 * 37 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f30e8 sub_141452550
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415f30d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f30d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415f30d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f30d0_0) == 104, "");

struct s_1415f30d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1415f30d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f30d0_32) == 232, "");

struct s_1415f30d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141452550_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f30d0_33) == 24, "");

struct s_141452550_0; /* likely: accessed elsewhere (types.h) */

// 0x1415f30d0 sub_1415f30d0 (37 bytes)
// likely: that there is no result (heuristic)
void sub_1415f30d0(struct s_1415f30d0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (uint32_t)sub_141452550(*(uint64_u *)(*(uint64_u *)(a1->f0x60_64 + 224) + 16));
    return;
}
