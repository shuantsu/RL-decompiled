/* sub_14133f660 @ 0x14133f660
 * 78 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133f667 __chkstk
 *   0x14133f69e sub_140058c10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14133f660(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133f660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[112];
    uint64_t f0xb0_64; /* struct s_140058c1d_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133f660_0) == 184, "");

struct s_140058c1d_3; /* likely: accessed elsewhere (types.h) */

// 0x14133f660 sub_14133f660 (78 bytes)
// likely: the result (heuristic)
int32_t sub_14133f660(struct s_14133f660_0 *a1, void *a2, void *a3, uint64_t a4)
{
    __chkstk();
    sub_140058c10(a3, a2, a4, a1->f0xb0_64, (void *)a1 + 148, (a1->f0x3c_32 >> 1) & 1);
    return 1;
}
