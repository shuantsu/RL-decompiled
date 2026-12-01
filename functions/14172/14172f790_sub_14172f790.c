/* sub_14172f790 @ 0x14172f790
 * 122 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172f7e3 sub_141730b60
 * tail calls:
 *   sub_141731330
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_14172f790(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx}; writes {rax, xmm0}; preserves {r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14172f790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[12];
    uint16_t f0x74_16;
    uint16_t f0x76_16;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14172f790_0) == 121, "");

// 0x14172f790 sub_14172f790 (122 bytes)
// likely: that there is no result (heuristic)
void sub_14172f790(struct s_14172f790_0 *a1, void *a2)
{
    void *v1;

    if (a1->f0x78_8 == 0) {
        return;
    }
    if (a1->f0x50_64 == 0) {
        a1->f0x78_8 = as_f32((uint32_t)v_sitof32x4((uint128_t)(a1->f0x76_16 * (uint32_t)a1->f0x74_16))) > 12192.0f;
    } else {
        a1->f0x78_8 = 0;
    }
    if (a1->f0x78_8 == 0) {
        if (a2 == NULL) {
            v1 = (void *)a1->f0x60_64;
            a2 = v1 + ((uint64_t)(uint32_t)sub_141730b60(a1->f0x76_16) + 1) * 24;
        }
        sub_141731330(a2, a1); return;
    }
    return;
}
