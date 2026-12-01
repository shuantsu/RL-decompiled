/* sub_1412379e0 @ 0x1412379e0
 * 238 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * flags: unresolved-jump
 * calls:
 *   0x1412379f0 __chkstk
 *   0x141237a42 sub_1411ec200
 *   0x141237a8f sub_1411ec790
 *   0x141237ab8 (indirect)
 * tail calls:
 *   sub_1412378c0
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unresolved-indirect-jump] at 0x141237a81
 * globals:
 *   0x14239dc20 g_14239dc20 read 8
 *   0x14239dc30 g_14239dc30 addr|indexed
 *   0x14239dc38 g_14239dc38 read|addr|indexed 8
 *   0x14251a6f8 g_14251a6f8 read 8
 * interface:
 *   signature: ? sub_1412379e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result undecided]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1412378c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec200_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1412379e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412379e0_32) == 16, "");

// 0x1412379e0 sub_1412379e0 (238 bytes)
__regs_t sub_1412379e0(struct s_1412378c0_1 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r9; // = r9 at entry
    uint32_t v1;
    int32_t v2;
    struct s_1411ec200_0 *v3;
    uint128_t v4;
    uint64_t v5, v6, v8, v9;
    struct s_1412379e0_32 *v7;
    uint32_t local_38;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = rbx;
    shadow_1 = rsi;
    local_8 = rdi;
    __chkstk();
    if (a2 == 0) {
        return __tailcall(sub_1412378c0(910, a1, (uint8_t)(a3 | 8)));
    }
    v1 = a2 - 1;
    if (v1 < 8) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_14251a6f8;
        if (v3 == NULL) {
            ((fn_t)*(uint64_u *)&g_14239dc20)(a2, a1, a3, /*out xmm0*/ &v4, /*out rax*/ &v5) /* likely */;
            return __regs(/*rax*/ v5, /*xmm0*/ v4);
        }
        local_38 = a2;
        v6 = sub_1411ec200(v3, &local_38);
        if ((int32_t)v6 < 0) {
            ((fn_t)*(uint64_u *)&g_14239dc20)(a2, a1, a3, /*out xmm0*/ &v4, /*out rax*/ &v5) /* likely */;
            return __regs(/*rax*/ v5, /*xmm0*/ v4);
        }
        v2 = v6 + 8;
        r9 = __clobbered_r9;
    }
    if (v2 < 0) {
        ((fn_t)*(uint64_u *)&g_14239dc20)(a2, a1, a3, /*out xmm0*/ &v4, /*out rax*/ &v5) /* likely */;
        return __regs(/*rax*/ v5, /*xmm0*/ v4);
    }
    if (v2 > 7) {
        v7 = (struct s_1412379e0_32 *)sub_1411ec790(*(uint64_u *)&g_14251a6f8, (uint32_t)(v2 - 8));
        return __tailcall(((fn_t)v7->f0x8_64)(v7, a1, a3) /* likely */);
    }
    v8 = (int64_t)v2 * 40;
    v9 = v8 + (uint64_t)g_14239dc30;
    __indirect_jump(*(uint64_u *)(g_14239dc38 + v8), /*rax*/ v9, /*rcx*/ v9, /*rdx*/ a1, /*r8*/ a3, /*r9*/ r9);
}
