/* sub_1417280c0 @ 0x1417280c0
 * 153 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419faf30
 * calls:
 *   0x141728105 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206e838 vtable_QuickloadUtils__Link stored
 * interface:
 *   signature: i64@rax sub_1417280c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417280c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417280c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417280c0_0) == 64, "");

// 0x1417280c0 sub_1417280c0 (153 bytes)
// likely: the result; parameter a3, a4 (heuristic)
struct s_1417280c0_0 *sub_1417280c0(struct s_1417280c0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3, v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(ptr_u *)shadow_0 = a1;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    a1->f0x18_32 = 32;
    v1 = (void *)a1->f0x0_64;
    a1->f0x38_64 = VCALL(v1, 3)(v1, 0x180000, a3, a4, 0xfffffffffffffffe) /* likely */;
    *(uint32_u *)shadow_0 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = a1->f0x38_64 + v2;
        *(uint64_u *)shadow_0 = v4;
        if (v4 != 0) {
            *(ptr_u *)v4 = (void *)&vtable_QuickloadUtils__Link;
            *(uint64_u *)(v4 + 8) = v4;
            *(uint64_u *)(v4 + 16) = v4;
        }
        v5 = v3 + 1;
        *(uint32_u *)shadow_0 = v5;
        v2 = v2 + 24;
        v3 = v5;
    } while (v3 < 0x10000);
    return a1;
}
