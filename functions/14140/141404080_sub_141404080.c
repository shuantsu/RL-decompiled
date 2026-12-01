/* sub_141404080 @ 0x141404080
 * 166 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414040b0 (indirect)
 *   0x1414040d7 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141404080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141404080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141404080_0) == 24, "");

// 0x141404080 sub_141404080 (166 bytes)
void sub_141404080(struct s_141404080_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v3;
    void *v2, *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    if (a2 <= a1->f0x10_64) {
        a1->f0x8_64 = 0;
        return;
    }
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14251f348;
        VCALL(v2, 12)(v2, v1) /* likely */;
    }
    v3 = a2 + a3;
    a1->f0x10_64 = v3;
    if (v3 == 0) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        return;
    }
    v4 = *(ptr_u *)&g_14251f348;
    shadow_0 = 2;
    a1->f0x0_64 = VCALL(v4, 10)(v4, v3, &shadow_0) /* likely */;
    a1->f0x8_64 = 0;
    return;
}
