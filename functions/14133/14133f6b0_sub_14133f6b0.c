/* sub_14133f6b0 @ 0x14133f6b0
 * 65 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14133f6b5 __chkstk
 *   0x14133f6e2 sub_140055a80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i32@rax sub_14133f6b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm6, xmm7, gs_base}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133f6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[12];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[112];
    uint64_t f0xb0_64; /* struct s_140055a8d_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14133f6b0_0) == 184, "");

struct s_140055a8d_3; /* likely: accessed elsewhere (types.h) */

// 0x14133f6b0 sub_14133f6b0 (65 bytes)
// likely: the result (heuristic)
int32_t sub_14133f6b0(struct s_14133f6b0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    __chkstk();
    if (a4 >= a1->f0x28_64) {
        sub_140055a80(a3, a2, a4, a1->f0xb0_64, (a1->f0x3c_32 >> 1) & 1);
    }
    return 1;
}
