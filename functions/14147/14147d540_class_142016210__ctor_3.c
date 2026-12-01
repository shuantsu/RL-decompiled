/* class_142016210::class_142016210 (3) @ 0x14147d540
 * name: class_142016210::class_142016210 (3) (vtable); C name class_142016210__ctor_3
 * 317 bytes, 25 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147d563 sub_1413709c0
 *   0x14147d591 sub_141466240
 *   0x14147d59e sub_14135f720
 *   0x14147d5ac sub_14135f720
 *   0x14147d5bc (indirect)
 *   0x14147d5e6 sub_141466240
 *   0x14147d5f3 sub_14135f720
 *   0x14147d604 sub_14135f720
 *   0x14147d614 (indirect)
 *   0x14147d635 sub_141466240
 *   0x14147d642 sub_14135f720
 *   0x14147d655 sub_14135f720
 *   0x14147d665 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142016210 g_142016210 addr|stored
 *   0x1423a1290 g_1423a1290 addr
 * constructor candidate of class_142016210 [likely: installs]
 * interface:
 *   signature: void class_142016210__ctor_3(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016210; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_64, f0x40_64, f0x70_64, f0x78_64, f0x80_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xe0_64 */

struct s_1413709c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14147d540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d540_32) == 12, "");

struct s_14147d540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d540_33) == 12, "");

struct s_14147d540_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14147d540_34) == 12, "");

// 0x14147d540 class_142016210__ctor_3 (317 bytes)
// likely: that there is no result (heuristic)
void class_142016210__ctor_3(struct class_142016210 *this)
{
    void *v1, *v5, *v9, *v13;
    struct s_14147d540_32 *v2, *v3, *v4;
    struct s_14147d540_33 *v6, *v7, *v8;
    struct s_14147d540_34 *v10, *v11, *v12;

    v1 = (void *)this->f0xe0_64;
    if ((void *)v1 != &g_1423a1290) {
        sub_1413709c0(*(uint64_u *)v1);
    }
    if (this->f0xc0_64 != 0) {
        v2 = (struct s_14147d540_32 *)this->f0xc0_64;
        if (v2 != NULL) {
            v2->f0x8_32 = v2->f0x8_32 + 1;
        }
        v3 = (struct s_14147d540_32 *)this->f0xc0_64;
        sub_141466240(v3, (void *)this + 152);
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
    }
    v4 = (struct s_14147d540_32 *)this->f0xc0_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    v5 = (void *)this->f0xb0_64;
    VCALL(v5, 2)(v5, this->f0xb8_64) /* likely */;
    if (this->f0x80_64 != 0) {
        v6 = (struct s_14147d540_33 *)this->f0x80_64;
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
        v7 = (struct s_14147d540_33 *)this->f0x80_64;
        sub_141466240(v7, (void *)this + 88);
        if (v7 != NULL) {
            sub_14135f720(v7);
        }
    }
    v8 = (struct s_14147d540_33 *)this->f0x80_64;
    if (v8 != NULL) {
        sub_14135f720(v8);
    }
    v9 = (void *)this->f0x70_64;
    VCALL(v9, 2)(v9, this->f0x78_64) /* likely */;
    if (this->f0x40_64 != 0) {
        v10 = (struct s_14147d540_34 *)this->f0x40_64;
        if (v10 != NULL) {
            v10->f0x8_32 = v10->f0x8_32 + 1;
        }
        v11 = (struct s_14147d540_34 *)this->f0x40_64;
        sub_141466240(v11, (void *)this + 24);
        if (v11 != NULL) {
            sub_14135f720(v11);
        }
    }
    v12 = (struct s_14147d540_34 *)this->f0x40_64;
    if (v12 != NULL) {
        sub_14135f720(v12);
    }
    v13 = (void *)this->f0x30_64;
    VCALL(v13, 2)(v13, this->f0x38_64) /* likely */;
    this->vt = (void *)&g_142016210;
    return;
}
