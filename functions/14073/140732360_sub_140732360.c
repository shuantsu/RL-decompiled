/* sub_140732360 @ 0x140732360
 * 30 bytes, 1 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140732360(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140732360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140732360_0) == 188, "");

// 0x140732360 sub_140732360 (30 bytes)
// likely: the result (heuristic)
int32_t sub_140732360(struct s_140732360_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0xb8_32;
    v2 = (uint32_t)-(int32_t)((v1 & 8) != 0) & 3;
    return (v1 & 0x11) != 16 ? v2 : v2 + 3;
}
