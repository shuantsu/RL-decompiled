/* sub_140f90350 @ 0x140f90350
 * 29 bytes, 3 blocks, 10 instructions; found by CodeRef (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f90350(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f90350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f90350_0) == 4, "");

struct s_140f90350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f90350_1) == 4, "");

// 0x140f90350 sub_140f90350 (29 bytes)
// likely: the result (heuristic)
int32_t sub_140f90350(struct s_140f90350_0 *a1, struct s_140f90350_1 *a2)
{
    uint16_t v1, v2;

    v1 = a1->f0x2_16;
    v2 = a2->f0x2_16;
    if (v1 >= v2) {
        return v1 > v2;
    }
    return 0xffffffff;
}
