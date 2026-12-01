/* sub_141314c50 @ 0x141314c50
 * 98 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141314c5b __chkstk
 *   0x141314c8c memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141314c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141314c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141314c50_0) == 56, "");

// 0x141314c50 sub_141314c50 (98 bytes)
// likely: the result (heuristic)
int32_t sub_141314c50(struct s_141314c50_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1;

    __chkstk();
    if (a4 <= a1->f0xc_32) {
        v1 = a1->f0x30_64;
        if (a1->f0x28_64 - v1 >= a3) {
            memcpy(a2, a1->f0x18_64 + v1) /* likely */;
            a1->f0x30_64 = a1->f0x30_64 + a3;
            return 1;
        }
    }
    return 0;
}
