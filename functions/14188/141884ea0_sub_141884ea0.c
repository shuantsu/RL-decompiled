/* sub_141884ea0 @ 0x141884ea0
 * 82 bytes, 4 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141884ec9 sub_141884f00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141884ea0(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141884ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64; /* struct s_141884ea0_32 * */
    uint8_t _pad_0x180[172];
    uint32_t f0x22c_32;
    uint8_t _pad_0x230[108];
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884ea0_0) == 672, "");

struct s_141884ea0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141884ea0_32) == 121, "");

// 0x141884ea0 sub_141884ea0 (82 bytes)
// likely: that there is no result (heuristic)
void sub_141884ea0(struct s_141884ea0_0 *a1)
{
    struct s_141884ea0_32 *v1;

    v1 = (struct s_141884ea0_32 *)a1->f0x178_64;
    if (v1 == NULL || v1->f0x78_8 == 0) {
        a1->f0x22c_32 = a1->f0x29c_32;
        return;
    }
    sub_141884f00((void *)a1 + 472, (void *)a1 + 584);
    a1->f0x22c_32 = a1->f0x29c_32;
    return;
}
