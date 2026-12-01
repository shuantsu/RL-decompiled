/* sub_140360c40 @ 0x140360c40
 * 430 bytes, 11 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140360cd0 __chkstk
 *   0x140360ced __chkstk
 *   0x140360d05 memset (import)
 *   0x140360d12 memset (import)
 *   0x140360d39 (indirect)
 *   0x140360d57 (indirect)
 *   0x140360d66 sub_1406b83d0
 *   0x140360da0 (indirect)
 *   0x140360db6 (indirect)
 *   0x140360dcf __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140360c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140360c40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360c40_1) == 48, "");

struct s_140360c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[28];
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[100];
    uint64_t f0x118_64; /* struct s_140360c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360c40_32) == 288, "");

struct s_140360c40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[144];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[12];
    uint64_t f0xa8_64; /* struct s_140360c40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360c40_33) == 176, "");

// 0x140360c40 sub_140360c40 (430 bytes)
// likely: that there is no result (heuristic)
void sub_140360c40(uint64_t a1, struct s_140360c40_1 *a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    void *v1, *v13, *v15;
    struct s_140360c40_32 *v2;
    uint32_t v3, v4;
    int32_t v5;
    uint64_t v6, v7, v9, v10, v11, v12, v14, v16, v17;
    bool v8;
    struct s_140360c40_33 *v18;
    uint8_t local_58[32];
    uint64_t local_38;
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
    local_38 = a3;
    v2 = *(ptr_u *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 8;
    v3 = v2->f0xb0_32;
    v4 = -v3;
    v5 = (v2->f0x90_32 - 1 + v3) & v4;
    if (v5 != 0) {
        v6 = (uint64_t)(v5 + 7) & 0xfffffffffffffff8;
        v7 = v6 + 15;
        v8 = v7 > v6;
        if (v8) {
            v9 = v7;
        } else {
            v9 = 0xffffffffffffff0;
        }
        __chkstk();
        v10 = (uint64_t)local_58 - (v9 & 0xfffffffffffffff0);
        if (!v8) {
            v7 = 0xffffffffffffff0;
        }
        __chkstk();
        v11 = v10 + 32;
        v12 = v10 - (v7 & 0xfffffffffffffff0) + 32;
    } else {
        v11 = 0;
        v12 = 0;
    }
    memset(v11, 0, (int64_t)v5, v4) /* likely */;
    memset(v12, 0, (int64_t)v5) /* likely */;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a1, a2, v11) /* likely */;
    v15 = (void *)a2->f0x28_64;
    v16 = *(uint8_t *)v15;
    a2->f0x28_64 = (uint64_t)v15 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v16 << 3)))(a1, a2, v12) /* likely */;
    v17 = sub_1406b83d0(v2, v11, v12, 0);
    *(uint32_u *)local_38 = (uint32_t)v17 == 0;
    v18 = (struct s_140360c40_33 *)v2->f0x118_64;
    while (v18 != NULL) {
        VCALL(v18, 98)(v18, (int32_t)v18->f0x98_32 + v11) /* likely */;
        VCALL(v18, 98)(v18, (int32_t)v18->f0x98_32 + v12) /* likely */;
        v18 = (struct s_140360c40_33 *)v18->f0xa8_64;
    }
    return;
}
