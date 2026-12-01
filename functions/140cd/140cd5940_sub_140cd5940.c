/* sub_140cd5940 @ 0x140cd5940
 * 159 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd596f (indirect)
 *   0x140cd59a2 (indirect)
 *   0x140cd59ca (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140cd5940(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cd45f0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140cd5940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd5940_0) == 24, "");

// 0x140cd5940 sub_140cd5940 (159 bytes)
// likely: that there is no result (heuristic)
void sub_140cd5940(struct s_140cd5940_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 < a1->f0x10_64) {
        return;
    }
    v1 = a1->f0x0_64;
    if (a3 != 0) {
        v2 = (a3 + 7) & 0xfffffffffffffff8;
        v3 = v2 * 784;
        v4 = *(ptr_u *)&g_14251f348;
        if (v1 != 0) {
            a1->f0x0_64 = VCALL(v4, 11)(v4, v1, v3) /* likely */;
            a1->f0x10_64 = v2;
            return;
        }
        shadow_3 = 2;
        a1->f0x0_64 = VCALL(v4, 14)(v4, a2, v3, &shadow_3) /* likely */;
    } else {
        if (v1 != 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v1) /* likely */;
            a1->f0x0_64 = 0;
            a1->f0x10_64 = 0;
            return;
        }
        v2 = 0;
    }
    a1->f0x10_64 = v2;
    return;
}
