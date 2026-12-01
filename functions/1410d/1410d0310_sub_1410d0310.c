/* sub_1410d0310 @ 0x1410d0310
 * 131 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410d034c __chkstk
 *   0x1410d0381 sub_1410cf690
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1410d0310(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rdi, r8, r9, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410d0310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410d0310_0) == 16, "");

// 0x1410d0310 sub_1410d0310 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1410d0310(struct s_1410d0310_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5;
    uint8_t local_28[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_8 = rbp;
    shadow_0 = rbx;
    v1 = a1->f0xc_32;
    shadow_1 = rdi;
    v2 = (uint64_t)v1 << 3;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_28 - (v3 & 0xfffffffffffffff0) + 32;
    if (v1 != 0) {
        v5 = 0;
        do {
            *(uint64_u *)(v4 + (v5 << 3)) = a2 + ((uint64_t)((uint32_t)v5 * a4) << 2);
            v6 = (uint32_t)v5 + 1;
            v5 = v6;
        } while (v6 < a1->f0xc_32);
    }
    sub_1410cf690(v4, a3, (void *)a1 + 16, a1);
    return;
}
