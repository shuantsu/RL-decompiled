/* sub_1407ccf30 @ 0x1407ccf30
 * 155 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407ccf48 class_141c998a8::vf29
 *   0x1407ccf8b sub_1402d7bd0
 *   0x1407ccfac sub_140324c10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c99b78 slot 29, class_141ca1128 slot 29, class_141ca12a8 slot 29, class_141ca1420 slot 29
 * vtable slots:
 *   slot 29 of 0x141c99b78 vtable_141c99b78 [code]
 *   slot 29 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 29 of 0x141ca12a8 vtable_141ca12a8 [code]
 *   slot 29 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: void sub_1407ccf30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407ccf30_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccf30_1) == 16, "");

struct s_1407ccf30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ccf30_0) == 240, "");

// 0x1407ccf30 sub_1407ccf30 (155 bytes)
// likely: that there is no result (heuristic)
void sub_1407ccf30(struct s_1407ccf30_0 *a1, struct s_1407ccf30_1 *a2, uint32_t a3, uint32_t a4)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5;

    class_141c998a8__vf29((struct class_141c998a8 *)a1, a2, a3, a4);
    if (a3 == 0) {
        if (a1->f0xe8_64 != 0) {
            return;
        }
    } else if (a1->f0xe8_64 == 0) {
        return;
    }
    v1 = a2->f0x8_32;
    v2 = a2->f0xc_32;
    v3 = v1 + 1;
    a2->f0x8_32 = v3;
    if (v3 > v2) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        a2->f0xc_32 = v4;
        v5 = a2->f0x0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0x0_64 + ((int64_t)v1 << 3)) = (void *)a1 + 232;
    return;
}
