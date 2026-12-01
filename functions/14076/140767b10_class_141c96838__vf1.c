/* class_141c96838::vf1 @ 0x140767b10
 * name: class_141c96838::vf1 (vtable); C name class_141c96838__vf1
 * 267 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cd200
 * calls:
 *   0x140767b2d sub_14038f5c0
 *   0x140767b52 class_141ba3a70::class_141ba3a70 (2)
 *   0x140767ba5 sub_1402d7bd0
 *   0x140767bc7 sub_140324c10
 *   0x140767c02 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c967a0 g_141c967a0 stored
 * class: class_141c96838 (slot 1, overrides class_141be4af0::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141c96838 vtable_141c96838 [code]
 * interface:
 *   signature: i64@rax class_141c96838__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140767b10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767b10_2) == 16, "");

struct class_141c96838; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct class_141c967a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x20_64, f0x28_64 */

struct s_140767b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140767b10_32) == 608, "");

// 0x140767b10 class_141c96838__vf1 (267 bytes)
// likely: the result (heuristic)
struct class_141c967a0 *class_141c96838__vf1(struct class_141c96838 *this, uint64_t a2, struct s_140767b10_2 *a3)
{
    struct class_141c967a0 *v1;
    struct s_140767b10_32 *v2;
    uint64_t v3, v10, v11;
    bool v4;
    void *v5, *v6;
    int32_t v7, v8, v9;
    uint32_t v12;

    v1 = (struct class_141c967a0 *)sub_14038f5c0(48) /* likely */;
    if (v1 != NULL) {
        v2 = (struct s_140767b10_32 *)this->f0xe8_64;
        v3 = v2->f0x258_64;
        class_141ba3a70__ctor_2((struct class_141ba3a70 *)v1, 0);
        v1->vt = (void *)&g_141c967a0;
        v1->f0x20_64 = (uint64_t)v2;
        v1->f0x28_64 = v3;
    }
    v4 = v1 == NULL;
    if (v4) {
        v5 = (void *)v1 + 8;
        v6 = (void *)8;
    } else {
        v1->f0x8_32 = v1->f0x8_32 + 1;
        v5 = (void *)v1 + 8;
        v6 = (void *)v1 + 8;
    }
    v7 = a3->f0x8_32;
    v8 = v7 + 1;
    a3->f0x8_32 = v8;
    v9 = a3->f0xc_32;
    if (v8 > v9) {
        v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 8);
        a3->f0xc_32 = v10;
        v11 = a3->f0x0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            a3->f0x0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a3->f0x0_64 + ((int64_t)v7 << 3)) = v1;
    if (!v4) {
        *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
        v6 = v5;
    }
    if (!v4) {
        v12 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v12 - 1;
        if (v12 == 1) {
            v1->vt->vf0_deleting_dtor(v1, 1) /* likely */;
        }
    }
    return v1;
}
