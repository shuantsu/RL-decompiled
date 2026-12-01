/* sub_1413c5280 @ 0x1413c5280
 * 77 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c52af sub_1413987a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c5280(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c5280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5280_32) == 36, "");

// 0x1413c5280 sub_1413c5280 (77 bytes)
// likely: the result (heuristic)
void *sub_1413c5280(void *a1)
{
    struct s_1413c5280_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x20_32;
    if ((v1->f0x1c_32 & 0x8000000) != 0) {
        return (void *)(uint64_t)v2;
    }
    v3 = sub_1413987a0(v1->f0x0_64, v2);
    if ((uint32_t)v3 == v2) {
        v4 = *(uint64_u *)a1 + 28;
        *(uint32_u *)v4 = *(uint32_u *)v4 | 0x8000000;
    }
    return (void *)v3;
}
