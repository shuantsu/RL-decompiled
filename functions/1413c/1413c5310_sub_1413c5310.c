/* sub_1413c5310 @ 0x1413c5310
 * 175 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c5373 sub_1413c4ca0
 *   0x1413c5387 sub_1413c5610
 *   0x1413c5395 sub_1413c5580
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413c5310(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c4ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413c5310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c5310_32) == 28, "");

// 0x1413c5310 sub_1413c5310 (175 bytes)
// likely: that there is no result (heuristic)
void sub_1413c5310(struct s_1413c4ca0_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v3;
    uint64_t v2, v4;
    struct s_1413c5310_32 *v5;
    uint32_t v6;

    if (a4 == 0) {
        return;
    }
    v1 = a2;
    v2 = a4;
    do {
        v3 = *(ptr_u *)(v1 + (a3 - (uint64_t)a2));
        v4 = 0xffffffffffffffff;
        do {
            v4 = v4 + 1;
        } while (*(uint8_t *)(v3 + v4) != 0);
        v5 = (struct s_1413c5310_32 *)sub_1413c4ca0(a1, v3, v4, 0x80000000);
        v5->f0x18_32 = v5->f0x18_32 + 1;
        *(ptr_u *)v1 = v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        sub_1413c5610(*(uint64_u *)v1);
        v6 = v5->f0x18_32;
        v5->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_1413c5580(v5);
        }
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
