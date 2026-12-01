/* sub_140afb5d0 @ 0x140afb5d0
 * 86 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afb5ee sub_1402ee5e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140afb5d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140afb5d0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb5d0_2) == 12, "");

struct s_140afb5d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140afb5d0_1) == 12, "");

// 0x140afb5d0 sub_140afb5d0 (86 bytes)
// likely: that there is no result (heuristic)
void sub_140afb5d0(void *a1, struct s_140afb5d0_1 *a2, struct s_140afb5d0_2 *a3)
{
    uint32_t v1, v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1402ee5e0(a1 + 128, &shadow_0, &shadow_1);
    v1 = shadow_0;
    v2 = shadow_1;
    a2->f0x8_32 = v1;
    a2->f0x4_32 = v1;
    a2->f0x0_32 = v1;
    a3->f0x8_32 = v2;
    a3->f0x4_32 = v2;
    a3->f0x0_32 = v2;
    return;
}
