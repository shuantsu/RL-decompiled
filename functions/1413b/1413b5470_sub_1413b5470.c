/* sub_1413b5470 @ 0x1413b5470
 * 170 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b54bb (indirect)
 *   0x1413b54d9 (indirect)
 *   0x1413b5515 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1413b5470(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413b5470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b5470_0) == 24, "");

// 0x1413b5470 sub_1413b5470 (170 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_1413b5470(struct s_1413b5470_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v7;
    void *v5, *v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a2 != 0 ? a2 : (uint64_t)shadow_0;
    if (a1->f0x10_64 == 0) {
        *(uint64_u *)v1 = 0;
        return 1;
    }
    v2 = a5;
    v3 = 0;
    do {
        v4 = v3 << 3;
        v5 = *(ptr_u *)(a1->f0x8_64 + v4);
        if ((uint8_t)VCALL(v5, 2)(v5) /* likely */ == 0) goto continue_b4;
        v6 = *(ptr_u *)(a1->f0x8_64 + v4);
        if ((uint8_t)VCALL(v6, 4)(v6, a3, a4, v2) /* likely */ != 0) {
            *(ptr_u *)v1 = v6;
            v7 = VCALL(v6, 1)(v6) /* likely */;
            return v7;
        }
    continue_b4:
        v3 = v3 + 1;
    } while (v3 < a1->f0x10_64);
    *(uint64_u *)v1 = 0;
    return 1;
}
