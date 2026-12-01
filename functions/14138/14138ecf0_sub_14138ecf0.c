/* sub_14138ecf0 @ 0x14138ecf0
 * 109 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138ed4a sub_1413797e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138ecf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c6f80_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_14138ecf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138ecf0_32) == 208, "");

struct s_14138ecf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138ecf0_33) == 208, "");

// 0x14138ecf0 sub_14138ecf0 (109 bytes)
// likely: that there is no result (heuristic)
void sub_14138ecf0(void *a1, void *a2)
{
    uint64_t v1;
    struct s_14138ecf0_33 *v2;

    v1 = (uint64_t)a1 & 0xfffffffffffff000;
    if (*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v1 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)a1 - v1 - 56) / 56) << 3) + 40) + 204) != *(uint32_u *)a2) {
        v2 = (struct s_14138ecf0_33 *)sub_1413797e0(a1, 4096);
        v2->f0xcc_32 = *(uint32_u *)a2;
    }
    return;
}
