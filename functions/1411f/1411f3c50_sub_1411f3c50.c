/* sub_1411f3c50 @ 0x1411f3c50
 * source (likely, from 2 reporter calls): crypto\evp\evp_lib.c:832-835
 * 95 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f3c5b __chkstk
 *   0x1411f3c7d sub_1411e1720
 *   0x1411f3c86 sub_141249be0
 *   0x1411f3c8f sub_1411ecb70
 *   0x1411f3ca4 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80d28 "crypto\\evp\\evp_lib.c"
 * interface:
 *   signature: void sub_1411f3c50(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f3c50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[68];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* struct s_141249be0_0 * */
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f3c50_0) == 128, "");

struct s_141249be0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f3c50 sub_1411f3c50 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1411f3c50(struct s_1411f3c50_0 *a1)
{
    if (a1 != NULL) {
        __chkstk();
        if (a1->f0x10_32 == 2) {
            sub_1411e1720();
            sub_141249be0(a1->f0x68_64);
            sub_1411ecb70(a1->f0x78_64);
            sub_1411e1720();
        }
    }
    return;
}
