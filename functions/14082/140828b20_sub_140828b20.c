/* sub_140828b20 @ 0x140828b20
 * 42 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: i64@rax sub_140828b20(i64 a0@rcx (unused), i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140828b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828b20_32) == 1900, "");

// 0x140828b20 sub_140828b20 (42 bytes)
// likely: the result (heuristic)
uint64_t sub_140828b20(uint64_t a1, int32_t a2)
{
    struct s_140828b20_32 *v1;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        if (a2 >= 0 && a2 < (int32_t)v1->f0x768_32) {
            return *(uint64_u *)(v1->f0x760_64 + ((int64_t)a2 << 3));
        }
    }
    return 0;
}
