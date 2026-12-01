/* __chkstk @ 0x141709800
 * name: __chkstk (library signature, likely: MSVC 14.44 concrt140.dll)
 * library signature: code
 * 78 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void __chkstk()  [parameters proven; result proven]
 *   summary: reads {rax, r10, r11, gs_base}; writes {}; preserves {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141709800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141709800_32) == 24, "");

// 0x141709800 __chkstk (78 bytes)
void __chkstk(void)
{
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t rax; // = rax at entry
    struct s_141709800_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2;
    uint64_t local_10;
    uint64_t local_8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_10 = r10;
    local_8 = r11;
    v1 = (uint64_t)shadow_0 < rax ? 0 : (uint64_t)shadow_0 - rax;
    v2 = gs_base->f0x10_64;
    if (v1 < v2) {
        do {
            v2 = v2 - 4096;
            *(uint8_t *)v2 = 0;
        } while (((v1 & 0xffffffffffff0000) | ((uint16_t)v1 & 0xf000)) != v2);
    }
    return;
}
