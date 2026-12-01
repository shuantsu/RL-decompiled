/* sub_14144d6a0 @ 0x14144d6a0
 * 51 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144d6c3 sub_14144d6e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144d6a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14144d6a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144d6a0_1) == 64, "");

// 0x14144d6a0 sub_14144d6a0 (51 bytes)
// likely: the result (heuristic)
uint64_t sub_14144d6a0(void *a1, struct s_14144d6a0_1 *a2, void *a3, uint64_t a4)
{
    uint64_t v1;
    uint8_t v2;

    v1 = *(uint64_u *)a1;
    v2 = (uint8_t)v1 & 0x3f;
    return (uint32_t)sub_14144d6e0((void *)a2 + 64, ashr64((uint64_t)a3 - a2->f0x38_64, v2), lshr64(a4, v2)) + v1;
}
