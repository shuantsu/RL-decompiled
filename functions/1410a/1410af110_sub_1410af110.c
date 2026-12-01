/* sub_1410af110 @ 0x1410af110
 * 84 bytes, 8 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1410b08f0
 *   sub_1410b0940
 *   sub_1410b06e0
 *   sub_1410b0600
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410af110(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410af110_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[896];
    uint32_t f0x380_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410af110_0) == 900, "");

// 0x1410af110 sub_1410af110 (84 bytes)
// likely: that there is no result (heuristic)
void sub_1410af110(struct s_1410af110_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x380_32;
    v2 = (void *)a1 + 640;
    if (v1 == 0) {
        sub_1410b0600(v2, a3, a2); return;
    }
    if (v1 == 1) {
        sub_1410b06e0(v2, a3, a2); return;
    }
    if (v1 == 2) {
        sub_1410b0940(v2, a3, a2); return;
    }
    if (v1 == 3) {
        sub_1410b08f0(v2, a3, a2); return;
    }
    sub_1410b0600(v2, a3, a2); return;
}
