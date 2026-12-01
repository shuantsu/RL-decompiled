/* sub_1400848af @ 0x1400848af
 * 22 bytes, 1 blocks, 7 instructions; found by GapScan (Low confidence); state ok
 * flags: unknown-flow overlaps-other
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_1400848af(i64 a0@rcx (unused), i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (an unresolved jump or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rax, rcx, rdx, rbx, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400848af_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint32_t f0x12_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400848af_32) == 22, "");

// 0x1400848af sub_1400848af (22 bytes)
void sub_1400848af(uint64_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    bool cf; // = cf at entry
    struct s_1400848af_32 *r13; // = r13 at entry
    uint64_t r9; // = r9 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint64_t v1;
    void *v2;
    uint64_t local_8;

    v1 = (uint32_t)rax + 0xafa2afb0 - cf;
    local_8 = v1;
    v2 = (void *)r13 + 18;
    *(uint32_u *)v2 = *(uint32_u *)v2 | (uint32_t)a3;
    __indirect_jump(0x1400848c5, /*rax*/ v1, /*rcx*/ a1, /*rdx*/ 0x45eaa00d, /*rbp*/ v1, /*r8*/ a3, /*r9*/ r9, /*r10*/ r10, /*r11*/ r11);
}
