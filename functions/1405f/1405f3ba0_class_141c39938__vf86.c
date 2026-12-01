/* class_141c39938::vf86 @ 0x1405f3ba0
 * name: class_141c39938::vf86 (vtable); C name class_141c39938__vf86
 * 391 bytes, 21 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f3bf4 sub_1403a9c70
 *   0x1405f3c05 (indirect)
 *   0x1405f3c4d (indirect)
 *   0x1405f3c93 sub_140324c10
 *   0x1405f3ca4 sub_14037bae0
 *   0x1405f3cbe sub_140605d40
 *   0x1405f3d0d sub_1405fd350
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fc198 g_1424fc198 read 8
 * class: class_141c39938 (slot 86, overrides class_141c34138::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c39938 vtable_141c39938 [code]
 * interface:
 *   signature: void class_141c39938__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f3ba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1224];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3ba0_1) == 1228, "");

struct class_141c39938; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_32, f0x94_32, f0xa8_32, f0x130_64, f0x138_32, f0x154_32, f0x158_64, f0x160_32, f0x164_32 */

struct s_1405f3ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1405f3ba0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3ba0_32) == 144, "");

struct s_1405f3ba0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3ba0_33) == 9, "");

// 0x1405f3ba0 class_141c39938__vf86 (391 bytes)
// likely: that there is no result (heuristic)
void class_141c39938__vf86(struct class_141c39938 *this, struct s_1405f3ba0_1 *a2)
{
    uint32_t v1, v5, v12;
    uint8_t v2;
    uint64_t v3, v6, v13, v17;
    int32_t v4, v7, v10, v11, v14;
    struct s_1405f3ba0_32 *v8;
    void *v9;
    struct s_1405f3ba0_33 *v15;
    float v16;

    v1 = a2->f0x4c8_32;
    this->f0x90_32 = this->f0x90_32 & 0xfffffffc;
    v2 = this->f0x90_8 & 0x20;
    this->f0x94_32 = v1;
    this->f0xa8_32 = 0;
    if (v2 != 0) {
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc198, 0), 0, 0) /* likely */;
    }
    v4 = this->f0x138_32;
    if (v4 < 2) {
        v5 = v4;
    } else {
        v6 = 32;
        v7 = 1;
        do {
            v8 = *(ptr_u *)(v6 + this->f0x130_64 + 8);
            if (v8 != NULL) {
                v8->f0x88_64 = (uint64_t)a2;
                v9 = *(ptr_u *)(v6 + this->f0x130_64 + 8);
                VCALL(v9, 86)(v9, a2, 0) /* likely */;
            }
            v10 = this->f0x138_32;
            v11 = v7 + 1;
            v6 = v6 + 32;
            v7 = v11;
        } while (v7 < v10);
        v5 = v10;
    }
    if (this->f0x160_32 != v5) {
        v12 = this->f0x164_32;
        this->f0x160_32 = 0;
        if (v12 != 0) {
            this->f0x164_32 = 0;
            v13 = this->f0x158_64;
            if (v13 != 0) {
                this->f0x158_64 = sub_140324c10(v13, 0, 8) /* likely */;
            }
        }
        sub_14037bae0((void *)this + 344, this->f0x138_32);
        if ((int32_t)this->f0x160_32 >= 1) {
            *(uint32_u *)this->f0x158_64 = 0x3f800000;
        }
    }
    sub_140605d40(this);
    v14 = this->f0x138_32;
    if (v14 < 1) {
        sub_1405fd350(this, this->f0x154_32, 0.0);
        return;
    }
    v15 = (struct s_1405f3ba0_33 *)(this->f0x130_64 + 16);
    v16 = 0.0f;
    v17 = (uint32_t)v14;
    do {
        if ((v15->f0x8_8 & 2) == 0) {
            v16 = v16 + v15->f0x0_f32;
        }
        v15 = (void *)v15 + 32;
        v17 = v17 - 1;
    } while (v17 != 0);
    if (!(1e-5f >= v16)) {
        return;
    }
    sub_1405fd350(this, this->f0x154_32, 0.0);
    return;
}
