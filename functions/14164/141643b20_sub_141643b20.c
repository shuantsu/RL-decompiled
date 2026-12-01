/* sub_141643b20 @ 0x141643b20
 * 101 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141643b30 sub_14163e440
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141643b20(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141643b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141643b20_0) == 172, "");

// 0x141643b20 sub_141643b20 (101 bytes)
// likely: the result (heuristic)
void *sub_141643b20(struct s_141643b20_0 *a1, int32_t a2)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)sub_14163e440(a1);
    v2 = (void *)a1 + (int64_t)a2 * 24;
    v3 = v2 + 8;
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        *(uint64_u *)v1 = *(uint64_u *)v4;
        *(ptr_u *)*(uint64_u *)v3 = v1;
    } else {
        *(uint64_u *)v1 = *(uint64_u *)v2;
        *(ptr_u *)v2 = v1;
    }
    *(ptr_u *)v3 = v1;
    if (*(uint64_u *)v1 == 0) {
        *(ptr_u *)(v2 + 16) = v1;
    }
    a1->f0xa8_32 = a1->f0xa8_32 + 1;
    return v1;
}
