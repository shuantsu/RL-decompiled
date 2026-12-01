/* sub_1413b9d80 @ 0x1413b9d80
 * 131 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b9dad sub_14139d4d0
 *   0x1413b9dd6 sub_141375290
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413b9d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14139d380_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1413b9d80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9d80_0) == 32, "");

struct s_1413b9d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b9d80_32) == 20, "");

// 0x1413b9d80 sub_1413b9d80 (131 bytes)
// likely: that there is no result (heuristic)
void sub_1413b9d80(struct s_1413b9d80_0 *a1, void *a2, uint64_t a3)
{
    bool v1;
    uint64_t v2;
    struct s_1413b9d80_32 *v3;
    void *v4;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a1->f0x8_64;
    sub_14139d4d0(a1, a1->f0x18_64, a3 + v2);
    v3 = (struct s_1413b9d80_32 *)(a1->f0x0_64 + v2 * 24);
    if (v1) {
        return;
    }
    v4 = a2 + 16;
    do {
        if (v3 != NULL) {
            sub_141375290(v3, v4 - 16, *(uint64_u *)(v4 - 8));
            v3->f0x10_32 = *(uint32_u *)v4;
        }
        v3 = (void *)v3 + 24;
        v4 = v4 + 24;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}
