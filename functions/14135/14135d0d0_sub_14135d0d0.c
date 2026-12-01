/* sub_14135d0d0 @ 0x14135d0d0
 * 165 bytes, 10 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135d101 (indirect)
 *   0x14135d134 (indirect)
 *   0x14135d160 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14135d0d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14135cc90_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14135d0d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135d0d0_0) == 24, "");

// 0x14135d0d0 sub_14135d0d0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_14135d0d0(struct s_14135d0d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a3 < a1->f0x10_64) {
        return;
    }
    v1 = a1->f0x0_64;
    if (a3 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (a3 + 15) & 0xfffffffffffffff0;
        if (v1 != 0) {
            v4 = VCALL(v2, 11)(v2, v1, v3 << 4) /* likely */;
            a1->f0x10_64 = v3;
            a1->f0x0_64 = v4;
            return;
        }
        shadow_3 = 2;
        a1->f0x0_64 = VCALL(v2, 10)(v2, v3 << 4, &shadow_3) /* likely */;
    } else {
        if (v1 != 0) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v1) /* likely */;
            a1->f0x0_64 = 0;
            a1->f0x10_64 = 0;
            return;
        }
        v3 = 0;
    }
    a1->f0x10_64 = v3;
    return;
}
