/* sub_140372730 @ 0x140372730
 * 183 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140372769 sub_1402d7bd0
 *   0x140372788 sub_140324c10
 *   0x1403727b7 memmove (import)
 * tail calls:
 *   memset
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140372730(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140372730_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372730_0) == 16, "");

// 0x140372730 sub_140372730 (183 bytes)
// likely: that there is no result (heuristic)
void sub_140372730(struct s_140372730_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v3;
    int32_t v2;
    uint64_t v4, v5, v6, v7;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = v1 + a3;
    a1->f0x8_32 = v3;
    if ((int32_t)v3 > v2) {
        v4 = sub_1402d7bd0(v3, (uint32_t)v2, a4);
        v5 = a1->f0x0_64;
        a1->f0xc_32 = v4;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)v4 * a4, 8) /* likely */;
        }
    }
    v6 = a1->f0x0_64;
    v7 = (int32_t)(a2 * a4);
    memmove((int32_t)((a2 + (uint32_t)a3) * a4) + v6, v7 + v6, (int64_t)(int32_t)((v1 - a2) * a4), v6) /* likely */;
    memset(a1->f0x0_64 + v7, 0, (int64_t)(int32_t)((uint32_t)a3 * a4)) /* likely */; return;
}
