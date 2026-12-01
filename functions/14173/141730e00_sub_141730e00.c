/* sub_141730e00 @ 0x141730e00
 * 160 bytes, 4 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141730e1d sub_141730b60
 *   0x141730e27 sub_14172f610
 *   0x141730e4e GetCurrentThreadId (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141730e00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141730e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[8];
    uint16_t f0x74_16;
    uint16_t f0x76_16;
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141730e00_0) == 121, "");

// 0x141730e00 sub_141730e00 (160 bytes)
// likely: the result (heuristic)
uint64_t sub_141730e00(struct s_141730e00_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;

    v1 = (uint32_t)sub_141730b60(a3);
    a1->f0x76_16 = (uint16_t)sub_14172f610(a3, __noarg);
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x58_64 = 0;
    a1->f0x74_16 = 0;
    a1->f0x78_8 = 0;
    a1->f0x60_64 = 0;
    a1->f0x10_64 = 0;
    v2 = GetCurrentThreadId() /* likely */;
    a1->f0x60_64 = (uint64_t)a2;
    a1->f0x68_32 = v2;
    v3 = a1->f0x76_16;
    a1->f0x50_64 = (uint64_t)a1 - v3 + 0x4000;
    if (a2 == NULL) {
        a1->f0x18_64 = 0;
    } else {
        v4 = v1 + 1;
        a1->f0x18_64 = (uint64_t)a2 + v4 * 24;
        v3 = v4 * 3;
    }
    return v3;
}
