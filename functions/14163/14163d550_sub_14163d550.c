/* sub_14163d550 @ 0x14163d550
 * 43 bytes, 5 blocks, 15 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14163d550(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14163d550_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14163d550_34 * */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_14163d550_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d550_0) == 64, "");

struct s_14163d550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14163d550_33 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d550_32) == 16, "");

struct s_14163d550_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d550_33) == 24, "");

struct s_14163d550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14163d550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163d550_34) == 16, "");

// 0x14163d550 sub_14163d550 (43 bytes)
// likely: the result (heuristic)
uint64_t sub_14163d550(struct s_14163d550_0 *a1)
{
    struct s_14163d550_32 *v1;
    struct s_14163d550_33 *v2;

    v1 = (struct s_14163d550_32 *)a1->f0x38_64;
    if (v1->f0x8_64 == 0) {
        v2 = *(ptr_u *)(a1->f0x18_64 + 8);
        if ((v2->f0x0_32 & 0x1f) - 12 >= 4) {
            return 0;
        }
    } else {
        v2 = (struct s_14163d550_33 *)v1->f0x0_64;
    }
    return v2->f0x10_64;
}
