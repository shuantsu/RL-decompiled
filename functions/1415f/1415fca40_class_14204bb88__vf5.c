/* class_14204bb88::vf5 @ 0x1415fca40
 * name: class_14204bb88::vf5 (vtable); C name class_14204bb88__vf5
 * 83 bytes, 6 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fca89 sub_141622590
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_14204bb88 (slot 5, overrides sub_14163cd80) [likely]
 * vtable slots:
 *   slot 5 of 0x14204bb88 vtable_14204bb88 [code]
 * interface:
 *   signature: void class_14204bb88__vf5(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bb88; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fca40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fca40_32) == 16, "");

// 0x1415fca40 class_14204bb88__vf5 (83 bytes)
// likely: that there is no result (heuristic)
void class_14204bb88__vf5(struct class_14204bb88 *this, uint32_t a2, struct s_141622590_0 *a3)
{
    struct s_1415fca40_32 *v1;
    void *v2, *v4;
    uint64_t v3, v5;

    v1 = (struct s_1415fca40_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = NULL;
        sub_141622590(a3, (uint64_t)a2 * 80 + 64 + *(uint64_u *)v2);
        return;
    }
    v3 = v1->f0x8_64;
    v4 = (void *)v1 + 16;
    v5 = 0;
    while (*(uint64_u *)v4 == -2) {
        v5 = v5 + 1;
        if (v5 > v3) break;
        v4 = v4 + 80;
    }
    v2 = (void *)this + 72;
    sub_141622590(a3, (uint64_t)a2 * 80 + 64 + *(uint64_u *)v2);
    return;
}
