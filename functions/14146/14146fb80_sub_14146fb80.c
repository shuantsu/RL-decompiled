/* sub_14146fb80 @ 0x14146fb80
 * 78 bytes, 6 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146fbae sub_1414961e0
 *   0x14146fbb6 sub_1413cc2a0
 * tail calls:
 *   sub_14147aae0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146fb80(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146fb80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146fb80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146fb80_0) == 232, "");

struct s_14146fb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_14146fb80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146fb80_32) == 224, "");

struct s_14146fb80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint16_t f0xa0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146fb80_33) == 162, "");

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146fb80 sub_14146fb80 (78 bytes)
// likely: that there is no result (heuristic)
void sub_14146fb80(struct s_14146fb80_0 *a1, uint8_t a2)
{
    struct s_14146fb80_33 *v1;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_1414961e0(v1);
    } else {
        v1->f0xa0_16 = v1->f0xa0_16 | 0x100;
    }
    sub_14147aae0(sub_1413cc2a0(a1)); return;
}
