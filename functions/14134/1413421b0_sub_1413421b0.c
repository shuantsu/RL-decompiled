/* sub_1413421b0 @ 0x1413421b0
 * 134 bytes, 1 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413421bb __chkstk
 *   0x1413421db sub_1400596c0
 *   0x1413421fe sub_1412dc860
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413421b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413421b0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[116];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413421b0_0) == 144, "");

// 0x1413421b0 sub_1413421b0 (134 bytes)
// likely: the result (heuristic)
int32_t sub_1413421b0(struct s_1413421b0_0 *a1, struct s_1400596c0_0 *a2, uint64_t a3)
{
    void *v1;
    uint32_t v2;

    __chkstk();
    v1 = (void *)a1 + 168;
    sub_1400596c0(a2, (uint32_t)(a3 << 3), v1);
    sub_1412dc860((void *)a1 + 80, (uint16_t)a1->f0x10_32, (uint8_t)a1->f0x8_32, v1, sub_140055340);
    v2 = a1->f0x0_32;
    a1->f0x88_64 = ((uint8_t)v2 & 1) != 0 ? (uint64_t)sub_140056060 : (uint64_t)sub_1400561c0;
    a1->f0x0_32 = v2 | 2;
    return 1;
}
