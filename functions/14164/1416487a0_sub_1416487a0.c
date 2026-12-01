/* sub_1416487a0 @ 0x1416487a0
 * 103 bytes, 11 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416487f4 sub_141543270
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416487a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416487a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416487a0_32 * */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416487a0_0) == 24, "");

struct s_1416487a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416487a0_32) == 36, "");

// 0x1416487a0 sub_1416487a0 (103 bytes)
// likely: that there is no result (heuristic)
void sub_1416487a0(struct s_1416487a0_0 *a1)
{
    uint64_t v1;
    struct s_1416487a0_32 *v2;
    uint32_t v3;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        v1 = a1->f0x8_64;
    }
    if (((uint8_t)v1 & 1) != 0) {
        v1 = v1 - 1;
    }
    a1->f0x10_64 = v1;
    v2 = (struct s_1416487a0_32 *)a1->f0x8_64;
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v2 & 1) != 0) {
        a1->f0x8_64 = (uint64_t)v2 - 1;
        a1->f0x8_64 = 0;
        return;
    }
    v3 = v2->f0x20_32;
    if ((v3 & 0x3fffff) != 0) {
        v2->f0x20_32 = v3 - 1;
        sub_141543270(v2);
    }
    a1->f0x8_64 = 0;
    return;
}
