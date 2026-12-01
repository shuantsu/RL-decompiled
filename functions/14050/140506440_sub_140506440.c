/* sub_140506440 @ 0x140506440
 * 93 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140506465 (indirect)
 *   0x14050646e (indirect)
 *   0x140506484 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd73e0 slot 6, class_141bd7418 slot 6, class_141bd74d8 slot 6, class_141bd75f0 slot 6, class_141bd7628 slot 6, class_141bd7660 slot 6, class_141bd76d0 slot 6, class_141bd7708 slot 6
 * vtable slots:
 *   slot 6 of 0x141bd73e0 vtable_141bd73e0 [code]
 *   slot 6 of 0x141bd7418 vtable_141bd7418 [code]
 *   slot 6 of 0x141bd74d8 vtable_141bd74d8 [code]
 *   slot 6 of 0x141bd75f0 vtable_141bd75f0 [code]
 *   slot 6 of 0x141bd7628 vtable_141bd7628 [code]
 *   slot 6 of 0x141bd7660 vtable_141bd7660 [code]
 *   slot 6 of 0x141bd76d0 vtable_141bd76d0 [code]
 *   slot 6 of 0x141bd7708 vtable_141bd7708 [code]
 * interface:
 *   signature: i64@rax sub_140506440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140506440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506440_1) == 24, "");

struct s_140506440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506440_0) == 24, "");

// 0x140506440 sub_140506440 (93 bytes)
// likely: the result (heuristic)
uint64_t sub_140506440(struct s_140506440_0 *a1, struct s_140506440_1 *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    v1 = *(uint64_u *)(a2->f0x0_64 + 8);
    v2 = VCALL(a1, 1)(a1) /* likely */;
    if (v2 == ((fn_t)v1)(a2) /* likely */) {
        v3 = (void *)a1->f0x10_64;
        v4 = VCALL(v3, 6)(v3, a2->f0x10_64) /* likely */;
    } else {
        v4 = 0;
    }
    return v4;
}
