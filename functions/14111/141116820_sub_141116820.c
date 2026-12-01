/* sub_141116820 @ 0x141116820
 * 92 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111685a sub_141115020
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141116820(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141116820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1072];
    uint64_t f0x458_64;
    uint64_t f0x460_64; /* pointer */
    uint8_t _pad_0x468[64];
    uint64_t f0x4a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141116820_0) == 1200, "");

struct s_141115020_0; /* likely: accessed elsewhere (types.h) */

// 0x141116820 sub_141116820 (92 bytes)
void sub_141116820(struct s_141116820_0 *a1, uint64_t a2, void *a3)
{
    struct s_141115020_0 *v1;
    uint64_t v2;

    a1->f0x4a8_64 = (uint64_t)a3;
    a1->f0x458_64 = a2;
    a1->f0x460_64 = (uint64_t)a3;
    a1->f0x20_64 = a2;
    v1 = (void *)a1 + 40;
    v2 = 3;
    do {
        sub_141115020(v1, a2);
        v1 = (void *)v1 + 352;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
