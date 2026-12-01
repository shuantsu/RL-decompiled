/* sub_14104f850 @ 0x14104f850
 * 166 bytes, 6 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104f89d __chkstk
 *   0x14104f8b1 memcpy (import)
 *   0x14104f8d0 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14104f850(i64 a0@rcx, v128 a1@xmm1 (likely), i8 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, xmm6, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14104f0b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14104f850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14104f850_0) == 52, "");

// 0x14104f850 sub_14104f850 (166 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void sub_14104f850(struct s_14104f850_0 *a1, uint128_t a2, uint8_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint128_t xmm6; // = xmm6 at entry
    uint32_t v1;
    uint64_t v2, v3, v4, v5;
    void *v6;
    uint8_t local_38[32];
    uint128_t local_18;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    v1 = a1->f0x30_32;
    shadow_3 = r14;
    local_18 = xmm6;
    v2 = v1 << 3;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_38 - (v3 & 0xfffffffffffffff0) + 32;
    memcpy(v4, a1->f0x28_64, v2) /* likely */;
    if (v1 != 0) {
        v5 = v1;
        do {
            v6 = *(ptr_u *)v4;
            VCALL(v6, 0)(v6, a1->f0x0_64, a2, a3) /* likely */;
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}
