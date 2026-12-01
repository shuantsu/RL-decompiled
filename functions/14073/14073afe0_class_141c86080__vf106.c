/* class_141c86080::vf106 @ 0x14073afe0
 * name: class_141c86080::vf106 (vtable); C name class_141c86080__vf106
 * 253 bytes, 16 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073b022 (indirect)
 * tail calls:
 *   class_141c7ee60::vf106
 *   class_141c7ee60::vf106
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141c86080 (slot 106, overrides class_141c7ee60::vf106) [likely]
 * vtable slots:
 *   slot 106 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: void class_141c86080__vf106(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32, f0xc8_64, f0xd0_32, f0xe0_64, f0xe8_32 */

struct s_14073afe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073afe0_32) == 12, "");

struct s_14073afe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073afe0_33) == 12, "");

// 0x14073afe0 class_141c86080__vf106 (253 bytes)
// likely: that there is no result (heuristic)
void class_141c86080__vf106(struct class_141c86080 *this)
{
    int32_t v1;
    void *v2, *v5, *v8, *v9, *v10;
    uint64_t v3, v6;
    struct s_14073afe0_32 *v4;
    struct s_14073afe0_33 *v7;

    v1 = this->f0xd0_32;
    if (v1 != 0 || this->f0xe8_32 != (uint32_t)v1) {
        v2 = (void *)this->f0xc8_64;
        v3 = (int64_t)v1 * 68 + (uint64_t)v2;
        v4 = v2 + 52;
        while ((uint64_t)v2 != v3) {
            *(uint64_u *)((void *)v4 - 12) = 0x3f8000003f800000;
            v2 = v2 + 68;
            v4->f0x0_64 = 0x3f8000003f800000;
            *(uint32_u *)((void *)v4 - 4) = 0x3f800000;
            v4->f0x8_32 = 0x3f800000;
            v4 = (void *)v4 + 68;
        }
        v5 = (void *)this->f0xe0_64;
        v6 = (int64_t)(int32_t)this->f0xe8_32 * 68 + (uint64_t)v5;
        if ((uint64_t)v5 != v6) {
            v7 = v5 + 52;
            do {
                *(uint64_u *)((void *)v7 - 12) = 0x3f8000003f800000;
                v5 = v5 + 68;
                v7->f0x0_64 = 0x3f8000003f800000;
                *(uint32_u *)((void *)v7 - 4) = 0x3f800000;
                v7->f0x8_32 = 0x3f800000;
                v7 = (void *)v7 + 68;
            } while ((uint64_t)v5 != v6);
            class_141c7ee60__vf106((struct class_141c7ee60 *)this); return;
        }
    } else {
        v8 = (void *)this->f0x70_64;
        v9 = v8 + ((int64_t)(int32_t)this->f0x78_32 << 3);
        for (; v8 != v9; v8 = (uint64_t)v8 + 8) {
            v10 = *(ptr_u *)v8;
            if (v10 != NULL) {
                VCALL(v10, 106)(v10) /* likely */;
            }
        }
    }
    class_141c7ee60__vf106((struct class_141c7ee60 *)this); return;
}
