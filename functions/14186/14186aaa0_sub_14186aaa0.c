/* sub_14186aaa0 @ 0x14186aaa0
 * 129 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14186aae8 sub_1417e9930
 *   0x14186ab02 sub_14187f3f0
 * tail calls:
 *   class_1420922e0::vf13
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14186aaa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14186aaa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186aaa0_1) == 16, "");

struct s_14186aaa0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[311];
    uint64_t f0x1a8_64; /* struct s_14186aaa0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186aaa0_0) == 432, "");

struct s_14186aaa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
    uint8_t _pad_0x260[608];
    uint64_t f0x4c0_64; /* struct s_14186aaa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186aaa0_32) == 1224, "");

struct s_14186aaa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186aaa0_33) == 532, "");

// 0x14186aaa0 sub_14186aaa0 (129 bytes)
// likely: that there is no result (heuristic)
void sub_14186aaa0(struct s_14186aaa0_0 *a1, struct s_14186aaa0_1 *a2)
{
    void *v1;
    uint64_t v2;

    if (a2->f0xc_32 == 0 && a1->f0x70_8 != 0) {
        v1 = (void *)a2 - 8;
        v2 = *(uint64_u *)(a1->f0x1a8_64 + 1216) + 528;
        *(uint32_u *)v2 = *(uint32_u *)v2 - 1;
        sub_1417e9930(a1->f0x1a8_64, v1, 1, 1);
        sub_14187f3f0(*(uint64_u *)(a1->f0x1a8_64 + 600), v1, 1);
    }
    class_1420922e0__vf13((struct class_1420922e0 *)a1, a2); return;
}
