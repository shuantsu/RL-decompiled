/* sub_1413c4b20 @ 0x1413c4b20
 * 77 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4b46 sub_1413c4dc0
 *   0x1413c4b5a sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c4b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c4b20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413c4dc0_0 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4b20_32) == 36, "");

struct s_1413c4dc0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413c4b20 sub_1413c4b20 (77 bytes)
// likely: that there is no result (heuristic)
void sub_1413c4b20(void *a1, void *a2, uint64_t a3)
{
    struct s_1413c4b20_32 *v1, *v2, *v3;
    uint32_t v4;

    v1 = *(ptr_u *)a1;
    v2 = (struct s_1413c4b20_32 *)sub_1413c4dc0(v1->f0x8_64, v1->f0x0_64, v1->f0x20_32, a2, a3);
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = *(ptr_u *)a1;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    *(ptr_u *)a1 = v2;
    return;
}
