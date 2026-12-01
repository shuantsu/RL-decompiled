/* sub_140b6fa30 @ 0x140b6fa30
 * 299 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6fa56 sub_140324820
 *   0x140b6fa69 sub_1402d3ad0
 *   0x140b6fa80 sub_140324820
 *   0x140b6fa93 sub_1402d3ad0
 *   0x140b6faaa sub_140324820
 *   0x140b6fabd sub_1402d3ad0
 *   0x140b6fad5 sub_140324820
 *   0x140b6faf3 sub_140324820
 *   0x140b6fb06 sub_1402d3ad0
 *   0x140b6fb1e sub_140324820
 *   0x140b6fb3f sub_140468a00
 * tail calls:
 *   class_141bb88a0::~class_141bb88a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b984c0 g_141b984c0 stored
 * interface:
 *   signature: void sub_140b6fa30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b6fa30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[232];
    uint64_t f0x1c8_64;
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[64];
    uint64_t f0x218_64;
    uint32_t f0x220_32;
    uint8_t _pad_0x224[28];
    uint64_t f0x240_64;
    uint64_t f0x248_64;
    uint8_t _pad_0x250[72];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
    uint8_t _pad_0x2a4[68];
    uint64_t f0x2e8_64;
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[68];
    uint64_t f0x338_64;
    uint32_t f0x340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6fa30_0) == 836, "");

// 0x140b6fa30 sub_140b6fa30 (299 bytes)
// likely: that there is no result (heuristic)
void sub_140b6fa30(struct s_140b6fa30_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->f0x340_32 = 0;
    v1 = a1->f0x338_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x338_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 760);
    a1->f0x2f0_32 = 0;
    v2 = a1->f0x2e8_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x2e8_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 680);
    a1->f0x2a0_32 = 0;
    v3 = a1->f0x298_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x298_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 600);
    a1->f0x248_64 = 0;
    v4 = a1->f0x240_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x240_64 = 0;
    }
    a1->f0x220_32 = 0;
    v5 = a1->f0x218_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x218_64 = 0;
    }
    sub_1402d3ad0((void *)a1 + 472);
    a1->f0x1d0_64 = 0;
    v6 = a1->f0x1c8_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x1c8_64 = 0;
    }
    a1->f0xd8_64 = (uint64_t)&g_141b984c0;
    sub_140468a00((void *)a1 + 232);
    class_141bb88a0__dtor((struct class_141bb88a0 *)a1); return;
}
