/* sub_140848bf0 @ 0x140848bf0
 * 219 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140848c3d sub_140324c10
 *   0x140848c68 sub_140324c10
 *   0x140848c85 sub_1402d7bd0
 *   0x140848ca1 sub_140324c10
 * tail calls:
 *   memcpy
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140848bf0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140848bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140848bf0_0) == 52, "");

// 0x140848bf0 sub_140848bf0 (219 bytes)
// likely: that there is no result (heuristic)
void sub_140848bf0(struct s_140848bf0_0 *a1, uint64_t a2, int32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v7;
    int32_t v4, v5, v6;

    v1 = a5;
    a1->f0x28_32 = v1;
    a1->f0x30_32 = v1;
    a1->f0x24_32 = a4;
    a1->f0x2c_32 = a4;
    a1->f0x18_32 = 0;
    if (a1->f0x1c_32 != 0) {
        a1->f0x1c_32 = 0;
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            a1->f0x10_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    a1->f0x20_32 = 0;
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a3) {
        a1->f0xc_32 = a3;
        v3 = a1->f0x0_64;
        if (v3 != 0 || a3 >= 1) {
            a1->f0x0_64 = sub_140324c10(v3, (uint32_t)a3, 8) /* likely */;
        }
    }
    v4 = a1->f0xc_32;
    v5 = a1->f0x8_32 + a3;
    a1->f0x8_32 = v5;
    if (v5 > v4) {
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 1);
        a1->f0xc_32 = v6;
        v7 = a1->f0x0_64;
        if (v7 != 0 || v6 >= 1) {
            a1->f0x0_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        }
    }
    memcpy(a1->f0x0_64, a2, (int64_t)a3) /* likely */; return;
}
