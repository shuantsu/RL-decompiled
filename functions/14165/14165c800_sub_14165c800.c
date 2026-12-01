/* sub_14165c800 @ 0x14165c800
 * 90 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165c81b sub_14163d670
 * tail calls:
 *   sub_141645660
 *   sub_1416455f0
 *   sub_1416455f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14165c800(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165c800_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14165c800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c800_1) == 24, "");

struct s_14165c800_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c800_2) == 208, "");

struct class_142051ec8; /* likely: a class, its layout is in types.h */

struct s_141645660_0; /* likely: accessed elsewhere (types.h) */

struct s_14165c800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416455f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c800_32) == 48, "");

struct s_1416455f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14165c800 sub_14165c800 (90 bytes)
// likely: the result (heuristic)
int8_t sub_14165c800(struct class_142051ec8 *a1, struct s_14165c800_1 *a2, struct s_14165c800_2 *a3)
{
    uint32_t v1;
    struct s_141645660_0 *v2;

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 == 9) {
        return sub_1416455f0(a2->f0x10_64, a3);
    }
    if (v1 == 13) {
        return sub_1416455f0(*(uint64_u *)(a2->f0x10_64 + 40), a3);
    }
    v2 = (struct s_141645660_0 *)sub_14163d670(a1, a2);
    return sub_141645660(v2, a3->f0xc8_64);
}
