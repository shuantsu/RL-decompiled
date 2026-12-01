/* sub_1404f95d0 @ 0x1404f95d0
 * 92 bytes, 6 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f95ff (indirect)
 *   0x1404f9619 sub_1417096b8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a68 g_141ba3a68 stored
 * destructor of class_141bd73e0 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141bd73e0 slot 0, class_141bd7418 slot 0, class_141bd74d8 slot 0, class_141bd75f0 slot 0, class_141bd7628 slot 0, class_141bd7660 slot 0, class_141bd76d0 slot 0, class_141bd7708 slot 0
 * vtable slots:
 *   slot 0 of 0x141bd73e0 vtable_141bd73e0 [code]
 *   slot 0 of 0x141bd7418 vtable_141bd7418 [code]
 *   slot 0 of 0x141bd74d8 vtable_141bd74d8 [code]
 *   slot 0 of 0x141bd75f0 vtable_141bd75f0 [code]
 *   slot 0 of 0x141bd7628 vtable_141bd7628 [code]
 *   slot 0 of 0x141bd7660 vtable_141bd7660 [code]
 *   slot 0 of 0x141bd76d0 vtable_141bd76d0 [code]
 *   slot 0 of 0x141bd7708 vtable_141bd7708 [code]
 * interface:
 *   signature: i64@rax sub_1404f95d0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a68; /* likely: a class, its layout is in types.h */

struct s_1404f95d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f95d0_32) == 12, "");

// 0x1404f95d0 sub_1404f95d0 (92 bytes)
// likely: the result (heuristic)
struct class_141ba3a68 *sub_1404f95d0(struct class_141ba3a68 *a1, uint8_t a2)
{
    struct s_1404f95d0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)((void *)a1 + 16);
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1) /* likely */;
        }
    }
    a1->vt = (void *)&g_141ba3a68;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
