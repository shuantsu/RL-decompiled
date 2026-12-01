/* sub_141441da0 @ 0x141441da0
 * 155 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141441ddc sub_141481740
 *   0x141441ded sub_141481c30
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141441da0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141441da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64; /* struct s_141441da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441da0_0) == 4704, "");

struct s_141441da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141441da0_33 * */
    uint64_t f0x10_64; /* struct s_141441da0_32 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441da0_32) == 36, "");

struct s_141441da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141441da0_33) == 24, "");

// 0x141441da0 sub_141441da0 (155 bytes)
// likely: the result (heuristic)
int8_t sub_141441da0(struct s_141441da0_0 *a1)
{
    struct s_141441da0_32 *v1, *v3;
    uint8_t v2;

    v1 = (struct s_141441da0_32 *)a1->f0x1258_64;
    v2 = 0;
    for (; (uint64_t)v1 != ((uint64_t)a1 == 0xffffffffffffedb0 ? 0 : (uint64_t)a1 + 4680); v1 = (uint64_t)v3) {
        v3 = (struct s_141441da0_32 *)v1->f0x10_64;
        if ((int32_t)sub_141481740(v1) <= 3) {
            v1->f0x20_32 = v1->f0x20_32 & 0xfffffffb;
            sub_141481c30(v1);
            *(uint64_u *)(v1->f0x8_64 + 16) = v1->f0x10_64;
            *(uint64_u *)(v1->f0x10_64 + 8) = v1->f0x8_64;
            v1->f0x8_64 = 0xffffffffffffffff;
            v1->f0x10_64 = 0xffffffffffffffff;
            v2 = 1;
        }
    }
    return v2;
}
