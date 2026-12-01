/* class_142016210::class_142016210 (2) @ 0x14147d450
 * name: class_142016210::class_142016210 (2) (vtable); C name class_142016210__ctor_2
 * 238 bytes, 18 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147d473 sub_1413709c0
 *   0x14147d4a4 sub_141466240
 *   0x14147d4b1 sub_14135f720
 *   0x14147d4c2 sub_14135f720
 *   0x14147d4d5 (indirect)
 *   0x14147d4f6 sub_141466240
 *   0x14147d503 sub_14135f720
 *   0x14147d516 sub_14135f720
 *   0x14147d526 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016210 g_142016210 addr|stored
 *   0x1423a1290 g_1423a1290 addr
 * constructor candidate of class_142016210 [likely: installs]
 * interface:
 *   signature: void class_142016210__ctor_2(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016210; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_64, f0x48_64, f0x78_64, f0x80_64, f0x88_64, f0xa0_64 */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14147d450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d450_32) == 12, "");

struct s_14147d450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d450_33) == 12, "");

// 0x14147d450 class_142016210__ctor_2 (238 bytes)
// likely: that there is no result (heuristic)
void class_142016210__ctor_2(struct class_142016210 *this)
{
    void *v1, *v5, *v9;
    struct s_14147d450_32 *v2, *v3, *v4;
    struct s_14147d450_33 *v6, *v7, *v8;

    v1 = (void *)this->f0xa0_64;
    if ((void *)v1 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v1);
    }
    if (this->f0x88_64 != 0) {
        v2 = (struct s_14147d450_32 *)this->f0x88_64;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        v3 = (struct s_14147d450_32 *)this->f0x88_64;
        sub_141466240(v3, (void *)this + 96);
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
    }
    v4 = (struct s_14147d450_32 *)this->f0x88_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v5 = (void *)this->f0x78_64;
    VCALL(v5, 2)(v5, this->f0x80_64) /* likely */;
    if (this->f0x48_64 != 0) {
        v6 = (struct s_14147d450_33 *)this->f0x48_64;
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
        v7 = (struct s_14147d450_33 *)this->f0x48_64;
        sub_141466240(v7, (void *)this + 32);
        if (v7 != NULL) {
            sub_14135f720(v7);
        }
    }
    v8 = (struct s_14147d450_33 *)this->f0x48_64;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    v9 = (void *)this->f0x38_64;
    VCALL(v9, 2)(v9, this->f0x40_64) /* likely */;
    this->vt = (void *)&g_142016210;
    return;
}
