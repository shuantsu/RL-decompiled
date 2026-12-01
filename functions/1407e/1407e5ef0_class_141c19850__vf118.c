/* class_141c19850::vf118 @ 0x1407e5ef0
 * name: class_141c19850::vf118 (vtable); C name class_141c19850__vf118
 * 222 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407e5f11 sub_1407d5330
 *   0x1407e5f25 sub_1407d5330
 *   0x1407e5f2d class_141b7eaa0::vf118
 *   0x1407e5f35 sub_1405b0510
 *   0x1407e5f5d sub_1402d7bd0
 *   0x1407e5f85 sub_140324c10
 *   0x1407e5fac (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c19850 (slot 118, overrides class_141b7eaa0::vf118) [likely]
 * vtable slots:
 *   slot 118 of 0x141c19850 vtable_141c19850 [code]
 * interface:
 *   signature: void class_141c19850__vf118(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c19850; /* likely: a class, its layout is in types.h; fields used here: f0x268_32, f0x398_64, f0x3a0_64 */

struct s_1407d5330_0; /* likely: accessed elsewhere (types.h) */

struct s_1407e5ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1000];
    uint64_t f0x3e8_64; /* pointer */
    uint32_t f0x3f0_32;
    uint32_t f0x3f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e5ef0_32) == 1016, "");

// 0x1407e5ef0 class_141c19850__vf118 (222 bytes)
// likely: that there is no result (heuristic)
void class_141c19850__vf118(struct class_141c19850 *this)
{
    struct s_1407d5330_0 *v1;
    struct s_1407d5330_0 *v2;
    struct s_1407e5ef0_32 *v3;
    int32_t v4, v5, v6;
    uint64_t v7, v8;
    void *v9;

    v1 = (struct s_1407d5330_0 *)this->f0x398_64;
    if (v1 != NULL) {
        sub_1407d5330(v1, this);
    }
    v2 = (struct s_1407d5330_0 *)this->f0x3a0_64;
    if (v2 != NULL) {
        sub_1407d5330(v2, this);
    }
    class_141b7eaa0__vf118((struct class_141b7eaa0 *)this);
    v3 = (struct s_1407e5ef0_32 *)sub_1405b0510(this);
    v4 = v3->f0x3f0_32;
    v5 = v3->f0x3f4_32;
    v6 = v4 + 1;
    v3->f0x3f0_32 = v6;
    if (v6 > v5) {
        v7 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v5, 8);
        v3->f0x3f4_32 = v7;
        v8 = v3->f0x3e8_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            v3->f0x3e8_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v3->f0x3e8_64 + ((int64_t)v4 << 3)) = this;
    v9 = (void *)(uint64_t)this->vt;
    this->f0x268_32 = this->f0x268_32 | 0x2000000;
    ((struct class_141c19850_vtbl *)v9)->vf222(this) /* likely */;
    this->vt->vf221(this) /* likely */; return;
}
