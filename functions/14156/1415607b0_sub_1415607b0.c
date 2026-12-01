/* sub_1415607b0 @ 0x1415607b0
 * 128 bytes, 9 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415607dd sub_141577d60
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415607b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368050_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415607b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415607b0_0) == 16, "");

struct s_1415607b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415607b0_32) == 36, "");

// 0x1415607b0 sub_1415607b0 (128 bytes)
// likely: that there is no result (heuristic)
void sub_1415607b0(struct s_1415607b0_0 *a1, void *a2, uint64_t a3)
{
    bool v1;
    uint64_t v2;
    void *v3;
    struct s_1415607b0_32 *v4;

    v1 = a3 == 0;
    if (v1) {
        return;
    }
    v2 = a1->f0x8_64;
    sub_141577d60(a1, a1, a3 + v2);
    if (v1) {
        return;
    }
    v3 = (void *)(a1->f0x0_64 + (v2 << 3));
    do {
        if (v3 == NULL) goto continue_141560811;
        v4 = *(ptr_u *)a2;
        *(ptr_u *)v3 = v4;
        if (v4 != NULL) {
            v4->f0x20_32 = (v4->f0x20_32 + 1) & 0x8fbfffff;
        }
    continue_141560811:
        v3 = v3 + 8;
        a2 = a2 + 8;
        a3 = a3 - 1;
    } while (a3 != 0);
    return;
}
