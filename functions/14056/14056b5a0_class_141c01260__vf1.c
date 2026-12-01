/* class_141c01260::vf1 @ 0x14056b5a0
 * name: class_141c01260::vf1 (vtable); C name class_141c01260__vf1
 * 249 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c60b0
 * calls:
 *   0x14056b5bd sub_14038f5c0
 *   0x14056b5d4 class_141ba3a70::class_141ba3a70 (2)
 *   0x14056b623 sub_1402d7bd0
 *   0x14056b645 sub_140324c10
 *   0x14056b680 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141bff480 g_141bff480 stored
 * class: class_141c01260 (slot 1, overrides class_141be4af0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141c01260 vtable_141c01260 [code]
 * interface:
 *   signature: i64@rax class_141c01260__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14056b5a0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14056b5a0_2) == 16, "");

struct class_141bff480; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64 */

// 0x14056b5a0 class_141c01260__vf1 (249 bytes)
// likely: the result (heuristic)
struct class_141bff480 *class_141c01260__vf1(uint64_t a1, uint64_t a2, struct s_14056b5a0_2 *a3)
{
    struct class_141bff480 *v1;
    bool v2;
    void *v3, *v4;
    int32_t v5, v6, v7;
    uint64_t v8, v9;
    uint32_t v10;

    v1 = (struct class_141bff480 *)sub_14038f5c0(40) /* likely */;
    if (v1 != NULL) {
        class_141ba3a70__ctor_2((struct class_141ba3a70 *)v1, 0);
        v1->vt = (void *)&g_141bff480;
        v1->f0x20_64 = a2;
    }
    v2 = v1 == NULL;
    if (v2) {
        v3 = (void *)v1 + 8;
        v4 = (void *)8;
    } else {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        v3 = (void *)v1 + 8;
        v4 = (void *)v1 + 8;
    }
    v5 = a3->f0x8_32;
    v6 = v5 + 1;
    a3->f0x8_32 = v6;
    v7 = a3->f0xc_32;
    if (v6 > v7) {
        v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
        a3->f0xc_32 = v8;
        v9 = a3->f0x0_64;
        if (v9 != 0 || (int32_t)v8 >= 1) {
            a3->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v5 << 3)) = v1;
    if (!v2) {
        *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
        v4 = v3;
    }
    if (!v2) {
        v10 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v10 - 1;
        if (v10 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
        }
    }
    return v1;
}
