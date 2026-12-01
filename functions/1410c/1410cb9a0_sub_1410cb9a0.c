/* sub_1410cb9a0 @ 0x1410cb9a0
 * 64 bytes, 1 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cb9a9 sub_1410ca5e0
 *   0x1410cb9b2 sub_1410ca5e0
 *   0x1410cb9bb sub_1410ca5e0
 *   0x1410cb9c4 sub_1410ca5e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410cb9a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cb9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[8];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cb9a0_0) == 136, "");

// 0x1410cb9a0 sub_1410cb9a0 (64 bytes)
// likely: the result (heuristic)
int32_t sub_1410cb9a0(struct s_1410cb9a0_0 *a1)
{
    sub_1410ca5e0(a1);
    sub_1410ca5e0((void *)a1 + 24);
    sub_1410ca5e0((void *)a1 + 48);
    sub_1410ca5e0((void *)a1 + 72);
    a1->f0x60_32 = 0;
    a1->f0x6c_32 = 0;
    a1->f0x78_32 = 0;
    a1->f0x84_32 = 0;
    return 0;
}
