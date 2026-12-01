/* class_141c20438::vf245 @ 0x14082de80
 * name: class_141c20438::vf245 (vtable); C name class_141c20438__vf245
 * 415 bytes, 17 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082dee6 sqrt (import)
 *   0x14082df46 sqrt (import)
 *   0x14082df82 sub_14082faf0
 *   0x14082dfa0 sub_14094d270
 *   0x14082dfb0 sub_14094ce20
 *   0x14082dfdf (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c20438 (slot 245, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 245 of 0x141c20438 vtable_141c20438 [code]
 *   slot 245 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 245 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 245 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 245 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 245 of 0x141eda310 vtable_141eda310 [code]
 *   slot 245 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 245 of 0x141edb440 vtable_141edb440 [code]
 *   slot 245 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 245 of 0x141edc570 vtable_141edc570 [code]
 *   slot 245 of 0x141edce08 vtable_141edce08 [code]
 *   slot 245 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf245(i64 a0@rcx, i32 a1@rdx (likely), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf127 at 0x1408361e6, through class_141c20438::vf245
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x94_32, f0xc9_8, f0x1b0_32, f0x2c8_32 */

struct s_14082de80_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082de80_32) == 12, "");

struct s_14082de80_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082de80_33) == 8, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

// 0x14082de80 class_141c20438__vf245 (415 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c20438__vf245(struct class_141c20438 *this, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm2; // = xmm2 at entry
    uint128_t xmm3; // = xmm3 at entry
    struct s_14082de80_32 *v1;
    float v2, v3, v4, v5, v9, v10, v11, v12;
    uint128_t v6, v13, v14, v15;
    double v7;
    struct s_14082de80_33 *v8;
    uint8_t local_48[16];

    v1 = (struct s_14082de80_32 *)a5;
    v2 = v1->f0x0_f32;
    v3 = v1->f0x4_f32;
    v4 = v1->f0x8_f32;
    v5 = v3 * v3 + v2 * v2 + v4 * v4;
    v6 = v_fconvert32to64x2((uint64_t)as_u32(v5));
    if (0.0 > as_f64((uint64_t)v6)) {
        v7 = as_f64((uint64_t)sqrt(v6, v5) /* likely */);
    } else {
        v7 = as_f64((uint64_t)v_fsqrt64x2(v6));
    }
    v8 = (struct s_14082de80_33 *)a6;
    v9 = (float)v7;
    v10 = this->f0x90_f32 - v8->f0x0_f32;
    v11 = this->f0x94_f32 - v8->f0x4_f32;
    if (f32_unordered(v9, 0.0f) || f32_lessgreater(v9, 0.0f)) {
        v12 = v11 * v11;
        v13 = v_fconvert32to64x2((uint64_t)as_u32(v10 * v10 + v12));
        if (0.0 > as_f64((uint64_t)v13)) {
            sqrt(v13, v12, /*out xmm0*/ &v14) /* likely */;
        } else {
            v14 = v_fsqrt64x2(v13);
        }
        v15 = insert128(xmm2, as_u32(as_f32((uint32_t)xmm2) + (1.0f - f32_min_x86(1.0f, (float)as_f64((uint64_t)v14) / v9)) * as_f32((uint32_t)xmm3)), 0, 32);
    } else {
        v15 = 0;
    }
    this->f0x1b0_32 = 0;
    sub_14082faf0(this);
    if (this->f0xc9_8 != 1) {
        this->vt->vf244(this, v15, a2) /* likely */; return;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0) {
        if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
            this->f0x2c8_32 = this->f0x2c8_32 | 0x2000000;
            this->vt->vf244(this, v15, a2) /* likely */; return;
        }
        if (!(as_f32((uint32_t)sub_14094ce20(*(uint64_u *)&g_1424ffc98)) >= 1.0f)) {
            this->f0x2c8_32 = this->f0x2c8_32 | 0x2000000;
            this->vt->vf244(this, v15, a2) /* likely */; return;
        }
    }
    this->vt->vf120(this, 2, 0, local_48, 0, 0x3f800000) /* likely */;
    this->vt->vf244(this, v15, a2) /* likely */; return;
}
