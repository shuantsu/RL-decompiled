/* sub_140fda5c0 @ 0x140fda5c0
 * 89 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fda5df GetForegroundWindow (import)
 *   0x140fda5eb sub_140fd4b00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fda5c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fd4b00_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140fda5c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fda5c0_0) == 73, "");

// 0x140fda5c0 sub_140fda5c0 (89 bytes)
// likely: the result (heuristic)
int32_t sub_140fda5c0(struct s_140fda5c0_0 *a1)
{
    uint64_t v1;

    *(uint128_u *)a1 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    *(uint128_u *)&a1->f0x40_8 = 0;
    a1->f0x0_64 = GetForegroundWindow(0.0) /* likely */;
    v1 = sub_140fd4b00(a1);
    a1->f0x28_32 = 0x20000;
    a1->f0x38_16 = 4;
    a1->f0x3c_32 = 0xbb80;
    a1->f0x40_8 = 1;
    a1->f0x44_32 = 128;
    a1->f0x48_8 = 0;
    return v1;
}
