/* sub_141350000 @ 0x141350000
 * 260 bytes, 15 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141350040 CoTaskMemAlloc (import)
 *   0x141350087 memcpy (import)
 *   0x141350098 memset (import)
 *   0x1413500bc sub_14134e1b0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141350000(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14134e1b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141350000_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[12];
    uint16_t f0xe_16;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141350000_0) == 18, "");

struct s_141350000_16 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141350000_16) == 24, "");

// 0x141350000 sub_141350000 (260 bytes)
// likely: the result (heuristic)
struct s_141350000_16 *sub_141350000(struct s_141350000_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v5;
    struct s_141350000_16 *v3;
    uint32_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_16;
    if (v1 == 357) {
        v2 = 40;
    } else if (v1 == 1) {
        v2 = 40;
    } else {
        v2 = (uint64_t)a1->f0x10_16 + 18;
        if (v2 <= 39) {
            v2 = 40;
        }
    }
    v3 = (struct s_141350000_16 *)CoTaskMemAlloc(v2) /* likely */;
    if (v3 == NULL) {
        return v3;
    }
    v4 = a1->f0x0_16;
    if (v4 != 357) {
        if (v4 != 1) {
            v5 = (uint64_t)a1->f0x10_16 + 18;
        } else {
            v5 = 16;
        }
    } else {
        v5 = 32;
    }
    memcpy(v3, a1, v5) /* likely */;
    memset((void *)v3 + v5, 0, v2 - v5) /* likely */;
    if (a1->f0x0_16 != 0xfffe) {
        v3->f0x12_16 = a1->f0xe_16;
        v3->f0x14_32 = (uint32_t)sub_14134e1b0(a1, 1);
        v3->f0x10_16 = 22;
        v3->f0x0_16 = 0xfffe;
        v6 = a1->f0x0_16;
        *(uint64_u *)local_18 = 0x10000000000000;
        *(uint64_u *)&local_18[8] = 0x719b3800aa000080;
        *(uint32_u *)local_18 = v6;
        *(uint128_u *)((void *)v3 + 24) = *(uint128_u *)local_18;
    }
    return v3;
}
