/* sub_1416ee6a0 @ 0x1416ee6a0
 * 88 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ee6de memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1416ee6a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ee6a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5376];
    uint64_t f0x1500_64;
    uint64_t f0x1508_64; /* struct s_1416ee6a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee6a0_3) == 5392, "");

struct s_1416ee6a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ee6a0_32) == 24, "");

// 0x1416ee6a0 sub_1416ee6a0 (88 bytes)
// likely: that there is no result (heuristic)
void sub_1416ee6a0(uint64_t a1, uint64_t a2, uint64_t a3, struct s_1416ee6a0_3 *a4)
{
    struct s_1416ee6a0_32 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_1416ee6a0_32 *)a4->f0x1508_64;
    v2 = a4->f0x1500_64;
    v3 = a2 * a3;
    v4 = v1->f0x10_64 - v2;
    v5 = v3 >= v4 ? v4 : v3;
    if (v5 != 0) {
        memcpy(a1, v1->f0x0_64 + v2, v5, v2) /* likely */;
        a4->f0x1500_64 = a4->f0x1500_64 + v5;
    }
    return;
}
