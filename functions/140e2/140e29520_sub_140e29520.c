/* sub_140e29520 @ 0x140e29520
 * 95 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2953c (indirect)
 *   0x140e29571 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141e7b580 slot 1, class_141e7b598 slot 1, class_141e7b5b0 slot 1, class_141e7b5c8 slot 1, class_141e7b5e0 slot 1, class_141e7b790 slot 1, class_141e7b830 slot 1, class_141e7b868 slot 1, … (15 in all)
 * vtable slots:
 *   slot 1 of 0x141e7b580 vtable_141e7b580 [code]
 *   slot 1 of 0x141e7b598 vtable_141e7b598 [code]
 *   slot 1 of 0x141e7b5b0 vtable_141e7b5b0 [code]
 *   slot 1 of 0x141e7b5c8 vtable_141e7b5c8 [code]
 *   slot 1 of 0x141e7b5e0 vtable_141e7b5e0 [code]
 *   slot 1 of 0x141e7b790 vtable_141e7b790 [code]
 *   slot 1 of 0x141e7b830 vtable_141e7b830 [code]
 *   slot 1 of 0x141e7b868 vtable_141e7b868 [code]
 *   slot 1 of 0x141e7b880 vtable_141e7b880 [code]
 *   slot 1 of 0x141e7b898 vtable_141e7b898 [code]
 *   slot 1 of 0x141e7b8b0 vtable_141e7b8b0 [code]
 *   slot 1 of 0x141e7b8c8 vtable_141e7b8c8 [code]
 *   slot 1 of 0x141e7b8e0 vtable_141e7b8e0 [code]
 *   slot 1 of 0x141e7b8f8 vtable_141e7b8f8 [code]
 *   slot 1 of 0x141e7b910 vtable_141e7b910 [code]
 * interface:
 *   signature: void sub_140e29520(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e29520_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_140e29520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29520_0) == 24, "");

struct s_140e29520_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[440];
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29520_32) == 552, "");

// 0x140e29520 sub_140e29520 (95 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_140e29520(struct s_140e29520_0 *a1, uint64_t a2)
{
    struct s_140e29520_32 *v1, *v2;

    v1 = (struct s_140e29520_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v1, 14)(v1) /* likely */ != 0) {
        return;
    }
    v2 = (struct s_140e29520_32 *)a1->f0x10_64;
    if ((v2->f0x10_64 & 0x200000000) == 0 && v2->f0x60_64 != 0 && v2->f0x220_64 != 0) {
        VCALL(a1, 2)(a1, a2) /* likely */;
    }
    return;
}
