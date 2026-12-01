/* class_142016210::class_142016210 @ 0x14147d350
 * name: class_142016210::class_142016210 (vtable); C name class_142016210__ctor
 * 208 bytes, 16 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147d389 sub_141466240
 *   0x14147d396 sub_14135f720
 *   0x14147d3a7 sub_14135f720
 *   0x14147d3b7 (indirect)
 *   0x14147d3d8 sub_141466240
 *   0x14147d3e5 sub_14135f720
 *   0x14147d3f8 sub_14135f720
 *   0x14147d408 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016210 g_142016210 addr|stored
 * constructor candidate of class_142016210 [likely: installs]
 * interface:
 *   signature: void class_142016210__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016210; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_64, f0x70_64, f0x78_64, f0x80_64 */

struct s_14147d350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d350_32) == 12, "");

struct s_14147d350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d350_33) == 12, "");

// 0x14147d350 class_142016210__ctor (208 bytes)
// likely: that there is no result (heuristic)
void class_142016210__ctor(struct class_142016210 *this)
{
    struct s_14147d350_32 *v1, *v2, *v3;
    void *v4, *v8;
    struct s_14147d350_33 *v5, *v6, *v7;

    if (this->f0x80_64 != 0) {
        v1 = (struct s_14147d350_32 *)this->f0x80_64;
        if (v1 != NULL) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v2 = (struct s_14147d350_32 *)this->f0x80_64;
        sub_141466240(v2, (void *)this + 88);
        if (v2 != NULL) {
            sub_14135f720(v2);
        }
    }
    v3 = (struct s_14147d350_32 *)this->f0x80_64;
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    v4 = (void *)this->f0x70_64;
    VCALL(v4, 2)(v4, this->f0x78_64) /* likely */;
    if (this->f0x40_64 != 0) {
        v5 = (struct s_14147d350_33 *)this->f0x40_64;
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
        v6 = (struct s_14147d350_33 *)this->f0x40_64;
        sub_141466240(v6, (void *)this + 24);
        if (v6 != NULL) {
            sub_14135f720(v6);
        }
    }
    v7 = (struct s_14147d350_33 *)this->f0x40_64;
    if (v7 != NULL) {
        sub_14135f720(v7);
    }
    v8 = (void *)this->f0x30_64;
    VCALL(v8, 2)(v8, this->f0x38_64) /* likely */;
    this->vt = (void *)&g_142016210;
    return;
}
