/* class_141ca6c58::vf79 @ 0x14082e110
 * name: class_141ca6c58::vf79 (vtable); C name class_141ca6c58__vf79
 * 199 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082e14c sub_14094d1d0
 *   0x14082e1a3 sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc5b8 g_1424fc5b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca6c58 (slot 79, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 79 of 0x141ca6c58 vtable_141ca6c58 [code]
 *   slot 79 of 0x141e6a728 vtable_141e6a728 [code]
 *   slot 79 of 0x141ec4a88 vtable_141ec4a88 [code]
 * interface:
 *   signature: void class_141ca6c58__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ca6c58; /* likely: a class, its layout is in types.h; fields used here: f0x100_8, f0x468_32, f0x46c_32 */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14082e110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1364];
    union { uint32_t f0x554_32; float f0x554_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e110_32) == 1368, "");

// 0x14082e110 class_141ca6c58__vf79 (199 bytes)
// likely: that there is no result (heuristic)
void class_141ca6c58__vf79(struct class_141ca6c58 *this)
{
    struct s_14094d1d0_0 *v1;
    struct s_14082e110_32 *v2;
    float v3, v4;
    void *v5;
    uint64_t v6;

    if ((this->f0x100_8 & 8) == 0) {
        return;
    }
    if (!(this->f0x468_f32 > 0.0f)) {
        return;
    }
    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14082e110_32 *)sub_14094d1d0(v1, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x554_f32;
    v4 = this->f0x468_f32;
    if (v3 - v4 > as_f32((uint32_t)v_sitof32x4((uint128_t)this->f0x46c_32))) {
        v5 = (void *)(uint64_t)this->vt;
        this->f0x468_32 = 0;
        v6 = *(uint64_u *)(v5 + 536);
        ((fn_t)v6)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc5b8, 0), 0, 0) /* likely */; return;
    }
    if (v4 > v3) {
        this->f0x468_f32 = v3;
    }
    return;
}
