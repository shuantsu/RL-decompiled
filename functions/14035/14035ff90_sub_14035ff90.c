/* sub_14035ff90 @ 0x14035ff90
 * 207 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x14035fff7 (indirect)
 *   0x14036002a (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14036005c
 * globals:
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: ? sub_14035ff90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an unresolved jump or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14035ff90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14035ff90_1) == 48, "");

// 0x14035ff90 sub_14035ff90 (207 bytes)
void sub_14035ff90(uint64_t a1, struct s_14035ff90_1 *a2)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t r8; // = r8 at entry
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    void *v1, *v5, *v7, *v9;
    uint8_t v2, v3, v4;
    uint64_t v6, v8, v10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    local_8 = r14;
    *(uint64_u *)&g_1423b0da0 = 0;
    *(uint64_u *)&g_1423b0dd8 = a1;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    if (v2 != 22) {
        v3 = v2;
        do {
            a2->f0x28_64 = (uint64_t)v1 + 1;
            ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(a1, a2, 0) /* likely */;
            v1 = (void *)a2->f0x28_64;
            v4 = *(uint8_t *)v1;
            v3 = v4;
        } while (v3 != 22);
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    v5 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
        r10 = __clobbered_r10;
        r11 = __clobbered_r11;
    }
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    v9 = v7 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    v10 = *(uint64_u *)(g_1423de7b0 + (v8 << 3));
    __indirect_jump(v10, /*rax*/ v9, /*rcx*/ a1, /*rdx*/ a2, /*r8*/ r8, /*r9*/ v10, /*r10*/ r10, /*r11*/ r11);
}
