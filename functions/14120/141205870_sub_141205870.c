/* sub_141205870 @ 0x141205870
 * 121 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141205880 __chkstk
 *   0x14120589d sub_141205990
 *   0x1412058bd memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141205870(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141205870_0) == 32, "");

// 0x141205870 sub_141205870 (121 bytes)
// likely: the result (heuristic)
int32_t sub_141205870(struct s_141205870_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if (a3 == 0) {
        return 1;
    }
    if ((uint32_t)sub_141205990(a1, a3, &shadow_2) == 0) {
        return 0;
    }
    a1->f0x18_64 = a1->f0x18_64 + a3;
    a1->f0x10_64 = a1->f0x10_64 + a3;
    v1 = shadow_2;
    if (v1 != 0) {
        memset(v1, a2, a3) /* likely */;
    }
    return 1;
}
