/* sub_1403603d0 @ 0x1403603d0
 * 217 bytes, 6 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036043b __chkstk
 *   0x140360450 memset (import)
 *   0x140360479 (indirect)
 *   0x140360485 (indirect)
 *   0x140360492 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_1403603d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rbx, rbp, rsi, rdi, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403603d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403603d0_1) == 48, "");

struct s_1403603d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403603d0_32) == 120, "");

// 0x1403603d0 sub_1403603d0 (217 bytes)
// likely: that there is no result (heuristic)
void sub_1403603d0(uint64_t a1, struct s_1403603d0_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v7;
    struct s_1403603d0_32 *v2;
    int32_t v3;
    uint64_t v4, v5, v6, v8, v9;
    uint8_t local_38[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = (void *)a2->f0x28_64;
    v2 = *(ptr_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 8;
    v3 = v2->f0x74_32 * v2->f0x70_32;
    if (v3 != 0) {
        v4 = (uint64_t)(v3 + 7) & 0xfffffffffffffff8;
        v5 = v4 + 15;
        if (v5 <= v4) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v6 = (uint64_t)local_38 - (v5 & 0xfffffffffffffff0) + 32;
    } else {
        v6 = 0;
    }
    memset(v6, 0, (int64_t)v3) /* likely */;
    v7 = (void *)a2->f0x28_64;
    v8 = a2->f0x20_64;
    v9 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(v8, a2, v6) /* likely */;
    VCALL(v2, 98)(v2, v6) /* likely */;
    return;
}
