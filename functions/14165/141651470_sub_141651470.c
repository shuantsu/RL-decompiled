/* sub_141651470 @ 0x141651470
 * 154 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141651499 (indirect)
 *   0x1416514cd (indirect)
 *   0x1416514f5 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141651470(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_141651470_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141651470_0) == 24, "");

// 0x141651470 sub_141651470 (154 bytes)
// likely: that there is no result (heuristic)
void sub_141651470(struct s_141651470_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x0_64;
    if (a3 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        v3 = (a3 + 3) & 0xfffffffffffffffc;
        v4 = v3 << 3;
        if (v1 != 0) {
            a1->f0x0_64 = VCALL(v2, 11)(v2, v1, v4) /* likely */;
            a1->f0x10_64 = v3;
            return;
        }
        shadow_3 = 340;
        a1->f0x0_64 = VCALL(v2, 14)(v2, a2, v4, &shadow_3) /* likely */;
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
