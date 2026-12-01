/* sub_140ea48a0 @ 0x140ea48a0
 * 254 bytes, 15 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea48c2 sub_140324820
 *   0x140ea48e1 sub_140324820
 *   0x140ea48f4 sub_14032ba40
 *   0x140ea490c sub_140324820
 *   0x140ea492b sub_140324820
 *   0x140ea4944 sub_140324820
 *   0x140ea495a sub_140324820
 *   0x140ea4967 sub_1402d35a0
 *   0x140ea4970 sub_140ea2a20
 *   0x140ea4982 sub_140324820
 * tail calls:
 *   sub_140ea2ad0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ea48a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea48a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[32];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[24];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea48a0_0) == 232, "");

// 0x140ea48a0 sub_140ea48a0 (254 bytes)
// likely: that there is no result (heuristic)
void sub_140ea48a0(struct s_140ea48a0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    a1->f0xe0_64 = 0;
    v1 = a1->f0xd8_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0xd8_64 = 0;
    }
    a1->f0xb8_64 = 0;
    v2 = a1->f0xb0_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0xb0_64 = 0;
    }
    sub_14032ba40((void *)a1 + 160);
    a1->f0x98_64 = 0;
    v3 = a1->f0x90_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x90_64 = 0;
    }
    a1->f0x88_64 = 0;
    v4 = a1->f0x80_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x80_64 = 0;
    }
    a1->f0x78_64 = 0;
    v5 = a1->f0x70_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x70_64 = 0;
    }
    a1->f0x68_64 = 0;
    v6 = a1->f0x60_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x60_64 = 0;
    }
    sub_1402d35a0((void *)a1 + 80);
    sub_140ea2a20((void *)a1 + 64);
    a1->f0x38_64 = 0;
    v7 = a1->f0x30_64;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
        a1->f0x30_64 = 0;
    }
    sub_140ea2ad0((void *)a1 + 32); return;
}
