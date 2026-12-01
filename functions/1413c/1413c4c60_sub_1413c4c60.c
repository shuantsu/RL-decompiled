/* sub_1413c4c60 @ 0x1413c4c60
 * 55 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4c84 sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c4c60(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4c60_33 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4c60_32) == 28, "");

struct s_1413c4c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4c60_33) == 92, "");

// 0x1413c4c60 sub_1413c4c60 (55 bytes)
// likely: that there is no result (heuristic)
void sub_1413c4c60(void *a1)
{
    struct s_1413c4c60_33 *v1;
    struct s_1413c4c60_32 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)(*(uint64_u *)a1 + 8);
    v1->f0x58_32 = v1->f0x58_32 + 1;
    v2 = *(ptr_u *)a1;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    *(ptr_u *)a1 = (void *)v1 + 64;
    return;
}
