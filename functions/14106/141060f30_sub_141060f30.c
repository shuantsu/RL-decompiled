/* sub_141060f30 @ 0x141060f30
 * 33 bytes, 3 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141060f30(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141060f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060f30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060f30_1) == 16, "");

struct s_141060f30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141060f30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060f30_0) == 16, "");

struct s_141060f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141060f30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060f30_32) == 88, "");

struct s_141060f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060f30_33) == 48, "");

// 0x141060f30 sub_141060f30 (33 bytes)
// likely: the result (heuristic)
int32_t sub_141060f30(struct s_141060f30_0 *a1, struct s_141060f30_1 *a2)
{
    struct s_141060f30_33 *v1;

    v1 = *(ptr_u *)(a2->f0x8_64 + 80);
    if (v1 == NULL) {
        return 2;
    }
    v1->f0x2c_32 = v1->f0x2c_32 + 1;
    a1->f0x8_64 = (uint64_t)a2;
    return 1;
}
