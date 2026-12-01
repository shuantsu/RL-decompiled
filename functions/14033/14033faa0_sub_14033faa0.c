/* sub_14033faa0 @ 0x14033faa0
 * 173 bytes, 3 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033fb34 memset (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1424f20d8 g_1424f20d8 read 4
 * interface:
 *   signature: void sub_14033faa0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033faa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint64_t f0x6c_64;
    uint64_t f0x74_64;
    uint64_t f0x7c_64;
    uint64_t f0x84_64;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[4];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033faa0_0) == 164, "");

// 0x14033faa0 sub_14033faa0 (173 bytes)
// likely: that there is no result (heuristic)
void sub_14033faa0(struct s_14033faa0_0 *a1)
{
    int32_t v1;

    a1->f0x8_32 = *(uint32_u *)&g_1422b5170;
    a1->f0xc_32 = 0;
    a1->f0x10_32 = *(uint32_u *)&g_1422b5178;
    a1->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    v1 = a1->f0x98_32;
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x3c_64 = 0;
    a1->f0x30_32 = 1;
    a1->f0x34_32 = 1;
    a1->f0x38_32 = 1;
    a1->f0x44_64 = 0;
    a1->f0x4c_64 = 0;
    a1->f0x54_64 = 0;
    a1->f0x5c_64 = 0;
    a1->f0x64_64 = 1;
    a1->f0x6c_64 = 0;
    a1->f0x74_64 = 0;
    a1->f0x7c_64 = 0;
    a1->f0x84_64 = 0;
    a1->f0xa0_32 = 0;
    if (v1 != 0) {
        memset(a1->f0x90_64, 0, (int64_t)v1) /* likely */;
    }
    a1->f0x2c_32 = 1;
    a1->f0x1c_32 = 1;
    return;
}
