/* sub_1413c4780 @ 0x1413c4780
 * 73 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c47a2 sub_1413c4fb0
 *   0x1413c47b6 sub_1413c5580
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c4780(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413c4fb0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4780_32) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c4780 sub_1413c4780 (73 bytes)
// likely: that there is no result (heuristic)
void sub_1413c4780(void *a1, void *a2)
{
    struct s_1413c4780_32 *v1, *v3, *v4;
    uint64_t v2;
    uint32_t v5;

    v1 = *(ptr_u *)a1;
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(a2 + v2) != 0);
    v3 = (struct s_1413c4780_32 *)sub_1413c4fb0(v1->f0x8_64, a2, v2);
    v3->f0x18_32 = v3->f0x18_32 + 1;
    v4 = *(ptr_u *)a1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    *(ptr_u *)a1 = v3;
    return;
}
