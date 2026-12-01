/* sub_140fa5e30 @ 0x140fa5e30
 * 243 bytes, 10 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa5e93 sub_140fa68f0
 *   0x140fa5ebd sub_140fa68f0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fa5e30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i8 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa5e30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa5e30_0) == 12, "");

// 0x140fa5e30 sub_140fa5e30 (243 bytes)
// likely: the result (heuristic)
int32_t sub_140fa5e30(struct s_140fa5e30_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3;
    uint32_t v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x0_64;
    v2 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v1;
    for (; (uint64_t)v1 != v2; v1 = (uint64_t)v1 + 16) {
        if (*(uint32_u *)v1 == a2) break;
    }
    v3 = (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 == 0) {
        return 20;
    }
    v4 = *(ptr_u *)v3;
    *(uint32_u *)shadow_0 = a3;
    *(uint32_u *)&shadow_0[4] = a4;
    if (sub_140fa68f0(v4 + 24, *(uint64_u *)shadow_0, &a5) == 0) {
        return 52;
    }
    if (a6 == 0) {
        return 1;
    }
    v5 = *(ptr_u *)v3;
    *(uint32_u *)shadow_0 = a4;
    *(uint32_u *)&shadow_0[4] = a3;
    v6 = sub_140fa68f0(v5 + 24, *(uint64_u *)shadow_0, &a5) == 0 ? (uint32_t)52 : 1;
    return v6;
}
