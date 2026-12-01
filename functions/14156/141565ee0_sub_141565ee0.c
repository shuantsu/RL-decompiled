/* sub_141565ee0 @ 0x141565ee0
 * 90 bytes, 7 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * strings:
 *   0x14202a048 "xml"
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142029220 slot 47, class_142029520 slot 47, class_1420298a0 slot 47, class_142029a58 slot 47, class_142029c10 slot 47
 * vtable slots:
 *   slot 47 of 0x142029220 vtable_142029220 [code]
 *   slot 47 of 0x142029520 vtable_142029520 [code]
 *   slot 47 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 47 of 0x142029a58 vtable_142029a58 [code]
 *   slot 47 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax sub_141565ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142029520::vf49 at 0x141578043, through class_142029520::vf47
 */
struct s_141565ee0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141565ee0_32 * */
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565ee0_0) == 80, "");

struct s_141565ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141565ee0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565ee0_32) == 136, "");

struct s_141565ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint64_t f0x1d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141565ee0_33) == 472, "");

// 0x141565ee0 sub_141565ee0 (90 bytes)
// likely: the result (heuristic)
uint64_t sub_141565ee0(struct s_141565ee0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a1->f0x48_64;
    if (v1 != a3) {
        return VCALL(v1, 47)(v1, a2, a3, a1) /* likely */;
    }
    v2 = *(ptr_u *)*(uint64_u *)a2;
    v3 = 0;
    for (;;) {
        if (*(uint8_t *)(v2 + v3) != *(uint8_t *)("xml" + v3)) break;
        if (v3 == 3) {
            return *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 464);
        }
        v3 = v3 + 1;
    }
    return 0;
}
