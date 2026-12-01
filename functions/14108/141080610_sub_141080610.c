/* sub_141080610 @ 0x141080610
 * 128 bytes, 8 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141080672 sub_140fa33b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141080610(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141080610_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080610_0) == 52, "");

// 0x141080610 sub_141080610 (128 bytes)
// likely: that there is no result (heuristic)
void sub_141080610(struct s_141080610_0 *a1, uint32_t a2, void *a3, void *a4)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)a1->f0x28_64;
    v2 = (uint64_t)a1->f0x30_32 * 48 + (uint64_t)v1;
    if ((uint64_t)v1 != v2) {
        while (*(uint32_u *)v1 != a2) {
            v1 = v1 + 48;
            if ((uint64_t)v1 == v2) break;
        }
    }
    v3 = (uint64_t)v1 == v2 ? 0 : (uint64_t)v1 + 8;
    if (v3 != 0) {
        *(uint32_u *)a4 = *(uint32_u *)(v3 + 24);
        *(uint64_u *)a3 = *(uint64_u *)(v3 + 16);
        if ((uint8_t)sub_140fa33b0(a3, a4) != 0) {
            return;
        }
    }
    *(uint64_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    return;
}
