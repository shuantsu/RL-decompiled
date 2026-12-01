/* sub_1402ed780 @ 0x1402ed780
 * 177 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ed795 sub_1402f5e60
 * tail calls:
 *   sub_1402ea570
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d22e0 g_1423d22e0 addr|indexed
 * interface:
 *   signature: void sub_1402ed780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402ed780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint8_t _pad_0xb8[56];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ed780_0) == 252, "");

struct s_1402ea570_1; /* likely: accessed elsewhere (types.h) */

// 0x1402ed780 sub_1402ed780 (177 bytes)
// likely: that there is no result (heuristic)
void sub_1402ed780(struct s_1402ed780_0 *a1, uint64_t a2, struct s_1402ea570_1 *a3)
{
    uint64_t v1, v3;
    int32_t v2, v6, v9;
    uint32_t v4, v8;
    void *v5, *v7;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(uint64_u *)sub_1402f5e60(shadow_0, a2);
    v2 = a1->f0xf8_32;
    if (v2 == 0) {
        sub_1402ea570(g_1423d22e0 + ((int64_t)1 << 5), a3, 0x13d3fd0d); return;
    }
    v3 = a1->f0xf0_64;
    v4 = *(uint32_u *)(((v3 == 0 ? (uint64_t)a1 + 232 : 0) | v3) + ((((int64_t)v2 - 1) & (int32_t)v1) << 2));
    if (v4 == -1) {
        sub_1402ea570(g_1423d22e0 + ((int64_t)1 << 5), a3, 0x13d3fd0d); return;
    }
    v5 = (void *)a1->f0xb0_64;
    v6 = v4;
    for (;;) {
        v7 = v5 + (int64_t)v6 * 20;
        if (*(uint64_u *)v7 == v1) break;
        v8 = *(uint32_u *)(v7 + 12);
        if (v8 == -1) {
            sub_1402ea570(g_1423d22e0 + ((int64_t)1 << 5), a3, 0x13d3fd0d); return;
        }
        v6 = v8;
    }
    if (v7 != NULL) {
        v9 = *(uint32_u *)(v7 + 8);
        sub_1402ea570(g_1423d22e0 + ((int64_t)v9 << 5), a3, 0x13d3fd0d); return;
    }
    sub_1402ea570(g_1423d22e0 + ((int64_t)1 << 5), a3, 0x13d3fd0d); return;
}
