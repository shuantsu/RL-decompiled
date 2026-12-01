/* sub_141520400 @ 0x141520400
 * 94 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152041f sub_141520960
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141520400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14151ff80_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141520400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_141520400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520400_0) == 32, "");

struct s_141520400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141520400_32) == 28, "");

// 0x141520400 sub_141520400 (94 bytes)
// likely: that there is no result (heuristic)
void sub_141520400(struct s_141520400_0 *a1, uint64_t a2)
{
    uint64_t v1, v3;
    void *v2;
    struct s_141520400_32 *v4;

    v1 = a1->f0x8_64;
    sub_141520960(a1, a1, a2);
    if (a2 <= v1) {
        return;
    }
    v2 = (void *)(a1->f0x0_64 + (v1 << 3));
    v3 = a2 - v1;
    for (; a2 != v1; v1 = 1, v2 = (uint64_t)v2 + 8, v3 = a2 - 1) {
        a2 = v3;
        if (v2 != NULL) {
            v4 = (struct s_141520400_32 *)a1->f0x18_64;
            *(ptr_u *)v2 = v4;
            v4->f0x18_32 = v4->f0x18_32 + 1;
        }
    }
    return;
}
