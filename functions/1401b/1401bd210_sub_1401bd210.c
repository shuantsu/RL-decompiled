/* sub_1401bd210 @ 0x1401bd210
 * 155 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c6280, unwind sub_1419ce710
 * calls:
 *   0x1401bd21b sub_14038f5c0
 *   0x1401bd277 sub_140550b60
 *   0x1401bd286 (indirect)
 *   0x1401bd28b sub_14054abe0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b338 g_141b7b338 arg|stored
 *   0x141cac2a8 g_141cac2a8 stored
 *   0x1424fef20 g_1424fef20 write 8
 * interface:
 *   signature: void sub_1401bd210()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1401bd210_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401bd210_32) == 100, "");

// 0x1401bd210 sub_1401bd210 (155 bytes)
// likely: that there is no result (heuristic)
void sub_1401bd210(void)
{
    struct s_1401bd210_32 *v1;

    v1 = (struct s_1401bd210_32 *)sub_14038f5c0(104) /* likely */;
    if (v1 == NULL) {
        *(ptr_u *)&g_1424fef20 = v1;
        return;
    }
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    v1->f0x20_32 = v1->f0x20_32 & 0xfffffffe;
    v1->f0x28_64 = 0;
    v1->f0x30_64 = 0;
    v1->f0x38_64 = 0xc7efffffe0000000;
    v1->f0x40_64 = 0;
    v1->f0x48_64 = 0;
    v1->f0x50_64 = 0;
    v1->f0x58_32 = 0;
    v1->f0x0_64 = (uint64_t)&g_141b7b338;
    v1->f0x60_32 = 0;
    v1->f0x0_64 = (uint64_t)&g_141cac2a8;
    if ((uint32_t)sub_140550b60() == 0) {
        sub_14054abe0(v1);
    } else {
        VCALL(v1, 6)(v1) /* likely */;
    }
    *(ptr_u *)&g_1424fef20 = v1;
    return;
}
