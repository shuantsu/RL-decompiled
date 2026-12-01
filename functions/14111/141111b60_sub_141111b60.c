/* sub_141111b60 @ 0x141111b60
 * 147 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141111b78 sub_14110f280
 *   0x141111b8f sub_141116820
 *   0x141111ba6 sub_141116820
 *   0x141111bbd sub_141116820
 *   0x141111bd4 sub_141116820
 * tail calls:
 *   sub_141115020
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: ? sub_141111b60(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141111b60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14110f280_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141111b60_0) == 16, "");

struct s_14110f280_1; /* likely: accessed elsewhere (types.h) */

// 0x141111b60 sub_141111b60 (147 bytes)
uint64_t sub_141111b60(struct s_141111b60_0 *a1, struct s_14110f280_1 *a2)
{
    void *v1;

    a1->f0x8_64 = (uint64_t)a2;
    sub_14110f280((void *)a1 + 16, a2, a2);
    v1 = (void *)a1 + 128;
    sub_141116820((void *)a1 + 320, a1->f0x8_64, v1);
    sub_141116820((void *)a1 + 1576, a1->f0x8_64, v1);
    sub_141116820((void *)a1 + 2832, a1->f0x8_64, v1);
    sub_141116820((void *)a1 + 4088, a1->f0x8_64, v1);
    return sub_141115020((void *)a1 + 0x4b48, a1->f0x8_64);
}
