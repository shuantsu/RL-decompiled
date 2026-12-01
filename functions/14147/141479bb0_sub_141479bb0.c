/* sub_141479bb0 @ 0x141479bb0
 * 139 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141479c16 sub_141479c40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141479bb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141479bb0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479bb0_0) == 29, "");

// 0x141479bb0 sub_141479bb0 (139 bytes)
// likely: that there is no result (heuristic)
void sub_141479bb0(struct s_141479bb0_0 *a1)
{
    uint32_t v1, v5;
    uint8_t v2;
    bool v3, v4;
    uint64_t v6;

    v1 = a1->f0x0_32;
    if (((uint8_t)(v1 >> 30) & 1) == 0) {
        return;
    }
    v2 = v1 >> 31;
    v3 = v2 != 0;
    v4 = v2 == 0;
    if (v4) {
        v5 = a1->f0x4_32;
    } else {
        v5 = a1->f0x1c_8;
    }
    if (v4) {
        v6 = a1->f0x4_32;
    } else {
        v6 = a1->f0x1c_8;
    }
    sub_141479c40((void *)a1 + (v3 ? (uint32_t)30 : 42), v5, ((v3 ? (uint32_t)37 : 49) + (v6 << 3) + (uint64_t)a1) & 0xfffffffffffffff8);
    if ((uint8_t)(a1->f0x0_32 >> 31) != 0) {
        a1->f0x1c_8 = 0;
        return;
    }
    a1->f0x4_32 = 0;
    return;
}
