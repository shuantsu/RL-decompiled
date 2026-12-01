/* sub_1406e54e0 @ 0x1406e54e0
 * 253 bytes, 4 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406e552e sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1406e54e0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406e54e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[192];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
    uint8_t _pad_0x104[4];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
    uint64_t f0x118_64;
    uint64_t f0x120_64;
    uint64_t f0x128_64;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e54e0_0) == 344, "");

// 0x1406e54e0 sub_1406e54e0 (253 bytes)
// likely: the result (heuristic)
int32_t sub_1406e54e0(struct s_1406e54e0_0 *a1)
{
    uint64_t v1;

    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0xf8_32 = 0;
    if (a1->f0xfc_32 != 0) {
        a1->f0xfc_32 = 0;
        v1 = a1->f0xf0_64;
        if (v1 != 0) {
            a1->f0xf0_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    a1->f0x100_32 = 3584;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0;
    a1->f0x108_64 = 0;
    a1->f0x110_64 = 0;
    a1->f0x128_64 = 0xffffffffffffffff;
    a1->f0x130_32 = 0;
    a1->f0x134_32 = 0x42000000;
    a1->f0x138_32 = 3;
    a1->f0x13c_32 = 0;
    a1->f0x140_64 = 0x40000000;
    a1->f0x148_32 = 0x3f800000;
    a1->f0x14c_32 = 0x3f800000;
    a1->f0x150_32 = 0x3f800000;
    a1->f0x154_32 = 0x3f800000;
    return 0;
}
