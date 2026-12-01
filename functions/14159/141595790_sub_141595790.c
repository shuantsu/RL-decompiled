/* sub_141595790 @ 0x141595790
 * 91 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415957a2 sub_1415941e0
 *   0x1415957b3 sub_141639850
 *   0x1415957be sub_1416202c0
 *   0x1415957ce (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142031370 slot 13, class_1420314b0 slot 13
 * vtable slots:
 *   slot 13 of 0x142031370 vtable_142031370 [code]
 *   slot 13 of 0x1420314b0 vtable_1420314b0 [code]
 * interface:
 *   signature: void sub_141595790(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141595790_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64; /* struct s_141595790_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595790_0) == 104, "");

struct s_141595790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141595790_32) == 110, "");

// 0x141595790 sub_141595790 (91 bytes)
// likely: that there is no result (heuristic)
void sub_141595790(struct s_141595790_0 *a1, uint8_t a2)
{
    struct s_141595790_32 *v1;
    uint64_t v2, v3;

    if (a2 == 0) {
        sub_1415941e0(a1);
        v1 = (struct s_141595790_32 *)a1->f0x60_64;
        sub_141639850((void *)v1 + ((uint64_t)v1->f0x6d_8 << 2), /*out rax*/ &v2);
        sub_1416202c0(v2, v1);
    }
    if ((uint8_t)VCALL(a1, 23)(a1) /* likely */ != 0) {
        v3 = a1->f0x60_64 + 106;
        *(uint16_u *)v3 = *(uint16_u *)v3 | 0x800;
    }
    return;
}
