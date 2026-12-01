/* sub_140ffd590 @ 0x140ffd590
 * 52 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffd5a5 sub_1410498c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ffd590(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffd590_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1410498c0_0 * */
    uint8_t _pad_0xe0[16];
    uint32_t f0xf0_32;
    uint8_t _pad_0xf4[48];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffd590_0) == 296, "");

struct s_1410498c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140ffd590 sub_140ffd590 (52 bytes)
void sub_140ffd590(struct s_140ffd590_0 *a1)
{
    struct s_1410498c0_0 *v1;

    v1 = (struct s_1410498c0_0 *)a1->f0xd8_64;
    if (v1 != NULL) {
        sub_1410498c0(v1);
    }
    a1->f0x124_32 = 17;
    a1->f0xf0_32 = 2;
    return;
}
