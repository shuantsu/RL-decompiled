/* sub_14034fee0 @ 0x14034fee0
 * 389 bytes, 11 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14034ff4c (indirect)
 *   0x14034ff78 (indirect)
 *   0x14034ffb6 __chkstk
 *   0x14034ffcb memset (import)
 *   0x14034ffdf (indirect)
 *   0x140350016 (indirect)
 *   0x140350039 (indirect)
 *   0x140350046 __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b0da0 g_1423b0da0 write 8
 *   0x1423b0dd0 g_1423b0dd0 write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_14034fee0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14034fee0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034fee0_1) == 56, "");

struct s_14034fee0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034fee0_32) == 156, "");

// 0x14034fee0 sub_14034fee0 (389 bytes)
// likely: that there is no result (heuristic)
void sub_14034fee0(uint64_t a1, struct s_14034fee0_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v5, *v7, *v14, *v16;
    struct s_14034fee0_32 *v2;
    uint64_t v3, v4, v6, v8, v9, v10, v11, v12, v13, v15;
    uint8_t local_68[48];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = (void *)a2->f0x28_64;
    v2 = *(ptr_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 8;
    *(ptr_u *)&g_1423b0da0 = v2;
    v3 = (int32_t)v2->f0x98_32 + a2->f0x30_64;
    *(uint64_u *)&g_1423b0dd0 = v3;
    *(uint64_u *)&g_1423b0dd8 = 0;
    v4 = VCALL(v2, 108)(v2) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, v3) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint16_u *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 2;
    if ((uint32_t)v4 != 0) {
        v9 = (uint64_t)(int32_t)((uint32_t)v4 + 7) & 0xfffffffffffffff8;
        v10 = v9 + 15;
        if (v10 <= v9) {
            v10 = 0xffffffffffffff0;
        }
        __chkstk();
        v11 = (uint64_t)local_68 - (v10 & 0xfffffffffffffff0);
        v12 = v11 + 48;
    } else {
        v12 = 0;
        v11 = (uint64_t)local_68;
    }
    memset(v12, 0, (int64_t)(int32_t)v4) /* likely */;
    v13 = VCALL(v2, 86)(v2, v3, v12, 0) /* likely */;
    v14 = (void *)a2->f0x28_64;
    if ((uint32_t)v13 != 0) {
        v15 = *(uint8_t *)v14;
        a2->f0x28_64 = (uint64_t)v14 + 1;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + (v15 << 3)))(a2->f0x20_64, a2, v3) /* likely */;
    } else {
        a2->f0x28_64 = v8 + (uint64_t)v14;
    }
    if (a3 != 0) {
        v16 = (void *)v2->f0x0_64;
        *(uint64_u *)(v11 + 40) = 0;
        *(uint64_u *)(v11 + 32) = 0;
        VTCALL(v16, 94)(v2, a3, v3, 0, 0, 0) /* likely */;
    }
    return;
}
