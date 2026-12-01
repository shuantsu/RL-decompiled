/* sub_1413be5f0 @ 0x1413be5f0
 * 109 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413be614 sub_14135e0c0
 *   0x1413be62a sub_14135e3e0
 * tail calls:
 *   sub_14135e760
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413be5f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413be5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[4];
    uint64_t f0xe8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413be5f0_0) == 240, "");

// 0x1413be5f0 sub_1413be5f0 (109 bytes)
void sub_1413be5f0(struct s_1413be5f0_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0xe8_64;
    if (v1 == NULL) {
        a1->f0xe0_32 = a2;
        return;
    }
    v2 = v1 + 16;
    sub_14135e0c0(v2);
    v3 = (void *)(a1->f0xe8_64 + 56);
    a1->f0xe0_32 = a2;
    sub_14135e3e0(v3);
    sub_14135e760(v2); return;
}
