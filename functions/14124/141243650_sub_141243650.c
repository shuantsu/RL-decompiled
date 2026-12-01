/* sub_141243650 @ 0x141243650
 * 74 bytes, 5 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141243657 __chkstk
 *   0x141243689 sub_141242b60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141243650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_141243650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141243650_0) == 8, "");

struct s_141243650_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141243650_1) == 8, "");

// 0x141243650 sub_141243650 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_141243650(struct s_141243650_0 *a1, struct s_141243650_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    __chkstk();
    v1 = a1->f0x4_32 & 0x100;
    if (v1 != (a2->f0x4_32 & 0x100)) {
        return v1 != 0 ? (uint32_t)0xffffffff : 1;
    }
    v2 = sub_141242b60(a1, a2);
    if (v1 != 0) {
        v2 = -(uint32_t)v2;
    }
    return v2;
}
