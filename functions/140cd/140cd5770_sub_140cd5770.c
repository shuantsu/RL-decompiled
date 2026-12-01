/* sub_140cd5770 @ 0x140cd5770
 * 130 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd5799 (indirect)
 *   0x140cd57c0 (indirect)
 *   0x140cd57d8 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140cd5770(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140cd5770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5770_0) == 24, "");

// 0x140cd5770 sub_140cd5770 (130 bytes)
// likely: that there is no result (heuristic)
void sub_140cd5770(struct s_140cd5770_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5;
    void *v2, *v6;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x0_64;
    if (a3 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (a3 + 3) & 0xfffffffffffffffc;
        v4 = v3 << 3;
        if (v1 == 0) {
            shadow_3 = 2;
            v5 = VCALL(v2, 14)(v2, a2, v4, &shadow_3) /* likely */;
        } else {
            v5 = VCALL(v2, 11)(v2, v1, v4) /* likely */;
        }
        a1->f0x0_64 = v5;
    } else if (v1 == 0) {
        v3 = 0;
    } else {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v1) /* likely */;
        a1->f0x0_64 = 0;
        v3 = 0;
    }
    a1->f0x10_64 = v3;
    return;
}
