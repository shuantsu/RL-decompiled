/* sub_141686500 @ 0x141686500
 * 64 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168650f sub_1413cda30
 * tail calls:
 *   sub_1413eb770
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141686500(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141686500_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141686500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* struct s_1413cda30_0 * */
    uint64_t f0x40_64; /* struct s_1413cda30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686500_0) == 72, "");

struct s_1413cda30_1; /* likely: accessed elsewhere (types.h) */

struct s_1413cda30_0; /* likely: accessed elsewhere (types.h) */

struct s_141686500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141686500_32) == 108, "");

// 0x141686500 sub_141686500 (64 bytes)
// likely: that there is no result (heuristic)
void sub_141686500(struct s_141686500_0 *a1, uint32_t a2)
{
    struct s_141686500_32 *v1, *v2;

    a1->f0x1c_32 = a2;
    v1 = (struct s_141686500_32 *)sub_1413cda30(a1->f0x38_64, a1->f0x40_64);
    if (v1 != NULL) {
        v2 = ((uint8_t)(v1->f0x6a_16 >> 10) & 1) != 0 ? v1 : NULL;
        if (v2 != NULL) {
            sub_1413eb770(v2); return;
        }
    }
    return;
}
