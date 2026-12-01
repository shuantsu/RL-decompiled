/* class_14204bb88::vf15 @ 0x1415fcee0
 * name: class_14204bb88::vf15 (vtable); C name class_14204bb88__vf15
 * 113 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fcf33 sub_141622590
 *   0x1415fcf41 sub_1416471b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14204bb88 (slot 15, overrides sub_14163e6c0) [likely]
 * vtable slots:
 *   slot 15 of 0x14204bb88 vtable_14204bb88 [code]
 * interface:
 *   signature: void class_14204bb88__vf15(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204bb88; /* likely: a class, its layout is in types.h; fields used here: f0x40_8, f0x48_64 */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fcee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fcee0_32) == 16, "");

// 0x1415fcee0 class_14204bb88__vf15 (113 bytes)
// likely: that there is no result (heuristic)
void class_14204bb88__vf15(struct class_14204bb88 *this, struct s_141622590_0 *a2, uint32_t a3)
{
    struct s_1415fcee0_32 *v1;
    void *v2, *v4;
    uint64_t v3, v5;

    if (a3 == 0) {
        return;
    }
    v1 = (struct s_1415fcee0_32 *)this->f0x48_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = v1->f0x8_64;
        v4 = (void *)v1 + 16;
        v5 = 0;
        while (*(uint64_u *)v4 == -2) {
            v5 = v5 + 1;
            if (v5 > v3) break;
            v4 = v4 + 80;
        }
        v2 = (void *)this + 72;
    }
    sub_141622590(a2, (uint64_t)(a3 - 1) * 80 + 32 + *(uint64_u *)v2);
    if (this->f0x40_8 != 0) {
        sub_1416471b0(a2);
    }
    return;
}
