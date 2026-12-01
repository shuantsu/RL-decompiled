/* sub_140782010 @ 0x140782010
 * 101 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140782028 sub_140786820
 *   0x140782052 sub_14060cd00
 *   0x140782060 sub_140783980
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140782010(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140782010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782010_0) == 20, "");

struct s_140782010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140782010_32) == 188, "");

// 0x140782010 sub_140782010 (101 bytes)
// likely: that there is no result (heuristic)
void sub_140782010(struct s_140782010_0 *a1, uint32_t a2)
{
    struct s_140782010_32 *v1;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    a1->f0x10_32 = a1->f0x10_32 | 4;
    v1 = (struct s_140782010_32 *)sub_140786820();
    if (v1 != NULL) {
        local_18 = (uint64_t)a1;
        local_10 = a2;
        sub_14060cd00((void *)v1 + 192, shadow_0, &local_18, 0);
        if ((int32_t)v1->f0xb8_32 <= 0) {
            sub_140783980();
        }
    }
    return;
}
