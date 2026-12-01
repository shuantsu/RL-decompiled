/* class_141c348f0::vf86 @ 0x1405f3da0
 * name: class_141c348f0::vf86 (vtable); C name class_141c348f0__vf86
 * 329 bytes, 18 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f3df2 sub_1403a9c70
 *   0x1405f3e03 (indirect)
 *   0x1405f3e2d sub_14080aef0
 *   0x1405f3e39 sub_14080ccd0
 *   0x1405f3e87 sub_1405fbfa0
 *   0x1405f3ea0 sub_1405d3d90
 *   0x1405f3eb8 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 12 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fc198 g_1424fc198 read 8
 *   0x1424fe9f8 g_1424fe9f8 read|write 8
 * class: class_141c348f0 (slot 86, overrides class_141c34138::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c348f0 vtable_141c348f0 [code]
 * interface:
 *   signature: void class_141c348f0__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405f3da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1405f3da0_32 * */
    uint8_t _pad_0x98[1072];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3da0_1) == 1228, "");

struct class_141c348f0; /* likely: a class, its layout is in types.h; fields used here: f0x90_8, f0x90_32, f0x94_32, f0xa8_32, f0x138_32, f0x148_64, f0x158_32 */

struct s_1405f3da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1405f3da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3da0_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405f3da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f3da0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3da0_33) == 136, "");

// 0x1405f3da0 class_141c348f0__vf86 (329 bytes)
// likely: that there is no result (heuristic)
void class_141c348f0__vf86(struct class_141c348f0 *this, struct s_1405f3da0_1 *a2)
{
    uint32_t v1, v9;
    uint8_t v2;
    uint64_t v3;
    struct s_1405f3da0_32 *v4;
    void *v5, *v7;
    struct s_1405f3da0_33 *v6;
    int32_t v8, v10;

    v1 = a2->f0x4c8_32;
    this->f0x90_32 = this->f0x90_32 & 0xfffffffc;
    v2 = this->f0x90_8 & 0x20;
    this->f0x94_32 = v1;
    this->f0xa8_32 = 0;
    if (v2 != 0) {
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc198, 0), 0, 0) /* likely */;
    }
    v4 = (struct s_1405f3da0_32 *)a2->f0x90_64;
    if (this->f0x148_64 != (uint64_t)v4) {
        if (v4 != NULL) {
            v5 = *(ptr_u *)&g_1424fe9f8;
            if (v5 == NULL) {
                *(uint64_u *)&g_1424fe9f8 = sub_14080aef0(u"Engine");
                sub_14080ccd0();
                v5 = *(ptr_u *)&g_1424fe9f8;
                if (v5 == NULL) goto L_b10;
            }
            v6 = (struct s_1405f3da0_33 *)v4->f0x50_64;
            while (v6 != NULL) {
                if (v6 == v5) goto L_b10;
                v6 = (struct s_1405f3da0_33 *)v6->f0x80_64;
            }
        }
        v4 = NULL;
    L_b10:
        this->f0x148_64 = (uint64_t)v4;
    }
    if (this->f0x158_32 + 1 != this->f0x138_32) {
        v7 = (void *)this + 336;
        sub_1405fbfa0(v7, 0);
        v8 = this->f0x138_32;
        if (v8 >= 2) {
            sub_1405d3d90(v7, (uint32_t)(v8 - 1));
        }
    }
    if ((int32_t)this->f0x158_32 >= 1) {
        v9 = 0;
        do {
            this->vt->vf128(this, v9) /* likely */;
            v10 = v9 + 1;
            v9 = v10;
        } while ((int32_t)v9 < (int32_t)this->f0x158_32);
    }
    this->vt->vf129(this) /* likely */; return;
}
