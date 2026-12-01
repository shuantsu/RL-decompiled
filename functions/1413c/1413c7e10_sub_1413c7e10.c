/* sub_1413c7e10 @ 0x1413c7e10
 * 110 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c7e25 sub_1413797e0
 *   0x1413c7e6e sub_1413791d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413c7e10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c6f80_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413c7e10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7e10_1) == 32, "");

struct s_1413c7e10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7e10_0) == 48, "");

struct s_1413c7e10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c7e10_32) == 48, "");

// 0x1413c7e10 sub_1413c7e10 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_1413c7e10(struct s_1413c7e10_0 *a1, struct s_1413c7e10_1 *a2)
{
    struct s_1413c7e10_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1413c7e10_32 *)sub_1413797e0(a1, 1);
    v1->f0x10_32 = a2->f0x0_32;
    v1->f0x14_32 = a2->f0x4_32;
    v1->f0x18_32 = a2->f0x8_32;
    v1->f0x1c_32 = a2->f0xc_32;
    v1->f0x20_32 = a2->f0x10_32;
    v1->f0x24_32 = a2->f0x14_32;
    v1->f0x28_32 = a2->f0x18_32;
    v2 = a2->f0x1c_32;
    v1->f0x2c_32 = v2;
    if (a1->f0x28_64 != 0) {
        v3 = v2;
    } else {
        v3 = sub_1413791d0(a1);
    }
    return v3;
}
