/* sub_140430130 @ 0x140430130
 * 141 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404301b2 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140430130(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140430130_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140430130_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[12];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[12];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430130_2) == 108, "");

struct s_140430130_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140430130_0) == 6, "");

// 0x140430130 sub_140430130 (141 bytes)
// likely: the result (heuristic)
uint64_t sub_140430130(struct s_140430130_0 *a1, uint64_t a2, struct s_140430130_2 *a3)
{
    uint16_t v1;
    uint128_t v2, v3, v4;
    uint32_t v5;
    uint64_t v6;
    void *v7;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = a1->f0x4_16;
    v2 = a3->f0x68_32;
    local_18 = a3->f0x48_32 ^ 0x80000000;
    v3 = v2 ^ 0x80000000;
    v4 = a3->f0x58_32;
    v5 = v1 > 15 ? 16 : (uint32_t)v1;
    local_10 = v3;
    local_14 = v4 ^ 0x80000000;
    local_c = 0;
    if (v5 == 0) {
        v6 = 16;
    } else {
        v7 = *(ptr_u *)&g_1424f43b0;
        v6 = VCALL(v7, 141)(v7, v3, a1->f0x0_16, a1->f0x2_16, v5, &local_18, 0xffffffff) /* likely */;
    }
    return v6;
}
