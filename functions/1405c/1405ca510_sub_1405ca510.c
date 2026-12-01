/* sub_1405ca510 @ 0x1405ca510
 * 48 bytes, 3 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1405cda60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1405ca510(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405ca510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ca510_0) == 252, "");

// 0x1405ca510 sub_1405ca510 (48 bytes)
// likely: that there is no result (heuristic)
void sub_1405ca510(struct s_1405ca510_0 *a1, uint64_t a2)
{
    uint32_t v1;

    v1 = a1->f0xf8_32;
    if (((v1 >> 2) & 1) == (uint32_t)a2) {
        return;
    }
    a1->f0xf8_32 = (((uint32_t)(a2 << 2) ^ v1) & 4) ^ v1;
    sub_1405cda60(a1); return;
}
