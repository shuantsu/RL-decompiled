/* sub_14127f970 @ 0x14127f970
 * 127 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x14127f97b __chkstk
 *   0x14127f999 BN_div
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x14127f9ec
 * interface:
 *   signature: ? sub_14127f970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14127f970_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127f970_2) == 20, "");

struct s_14127f970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127f970_0) == 20, "");

struct s_14126f940_2; /* likely: accessed elsewhere (types.h) */

// 0x14127f970 sub_14127f970 (127 bytes)
__regs_t sub_14127f970(struct s_14127f970_0 *a1, struct s_14126f940_2 *a2, struct s_14127f970_2 *a3, void *a4)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v3;
    uint128_t v2;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = rbx;
    local_8 = rdi;
    __chkstk();
    v1 = BN_div(0, a1, a2, a3, a4, /*out xmm0*/ &v2);
    if ((uint32_t)v1 == 0) {
        return __regs(/*rax*/ v1, /*xmm0*/ v2);
    }
    if (a1->f0x10_32 != 0) {
        v3 = a3->f0x10_32 != 0 ? (uint64_t)sub_14126f5b0 : (uint64_t)sub_14126f510;
        __indirect_jump(v3, /*rax*/ v3, /*rcx*/ a1, /*rdx*/ a1, /*r8*/ a3);
    }
    return __regs(/*rax*/ 1, /*xmm0*/ v2);
}
