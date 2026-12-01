/* class_141ee8918::vf79 @ 0x140f5c590
 * name: class_141ee8918::vf79 (vtable); C name class_141ee8918__vf79
 * 596 bytes, 23 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c5d4 sub_1403a9c70
 *   0x140f5c5e5 (indirect)
 *   0x140f5c620 sub_1403a9c70
 *   0x140f5c631 (indirect)
 * tail calls:
 *   class_141ee8180::vf79
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb768 g_1424fb768 read 4
 *   0x1424fb774 g_1424fb774 read 4
 *   0x1424fb778 g_1424fb778 read 4
 *   0x1424fb77c g_1424fb77c read 4
 *   0x1424fb780 g_1424fb780 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142516470 g_142516470 read 8
 * class: class_141ee8918 (slot 79, overrides class_141ee8180::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141ee8918 vtable_141ee8918 [code]
 * interface:
 *   signature: void class_141ee8918__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee8918; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xc8_32, f0xcc_32 */

struct s_140f5c590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1940];
    union { uint32_t f0x794_32; float f0x794_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c590_32) == 1944, "");

struct s_140f5c590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c590_33) == 212, "");

struct s_140f5c590_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c590_34) == 212, "");

struct s_140f5c590_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c590_35) == 212, "");

struct s_140f5c590_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c590_36) == 212, "");

struct s_140f5c590_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    union { uint32_t f0xc8_32; float f0xc8_f32; };
    union { uint32_t f0xcc_32; float f0xcc_f32; };
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5c590_37) == 212, "");

// 0x140f5c590 class_141ee8918__vf79 (596 bytes)
// likely: that there is no result (heuristic)
void class_141ee8918__vf79(struct class_141ee8918 *this)
{
    struct s_140f5c590_32 *v1;
    float v2, v3, v6, v7, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28;
    void *v4;
    uint64_t v5, v8;
    struct s_140f5c590_33 *v9;
    uint32_t v11, v15, v19, v23, v27;
    struct s_140f5c590_34 *v13;
    struct s_140f5c590_35 *v17;
    struct s_140f5c590_36 *v21;
    struct s_140f5c590_37 *v25;

    v1 = *(ptr_u *)&g_1424fb810;
    v2 = v1->f0x794_f32;
    v3 = this->f0xcc_f32;
    if (f32_unordered(v2, v3) || f32_lessgreater(v2, v3)) {
        v4 = (void *)(uint64_t)this->vt;
        this->f0xcc_f32 = v2;
        v5 = *(uint64_u *)(v4 + 536);
        ((fn_t)v5)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516470, 0), 0, 0) /* likely */;
        v1 = *(ptr_u *)&g_1424fb810;
    }
    v6 = v1->f0x794_f32;
    v7 = this->f0xc8_f32;
    if (f32_unordered(v6, v7) || f32_lessgreater(v6, v7)) {
        this->f0xc8_f32 = v6;
        v8 = (uint64_t)this->vt->vf67;
        ((fn_t)v8)(this, sub_1403a9c70(this, *(uint64_u *)&g_142516470, 0), 0, 0) /* likely */;
    }
    v9 = (struct s_140f5c590_33 *)this->f0x90_64;
    v10 = *(float_u *)&g_1424fb768;
    v11 = v9->f0xd0_32;
    if (((uint8_t)v11 & 1) != 0) {
        v12 = f32_min_x86(v9->f0xc8_f32, v10);
        v10 = f32_max_x86(v9->f0xcc_f32, v10);
    } else {
        v9->f0xd0_32 = v11 | 1;
        v12 = v10;
    }
    v9->f0xcc_f32 = v10;
    v9->f0xc8_f32 = v12;
    v13 = (struct s_140f5c590_34 *)this->f0x98_64;
    v14 = *(float_u *)&g_1424fb780;
    v15 = v13->f0xd0_32;
    if (((uint8_t)v15 & 1) != 0) {
        v16 = f32_min_x86(v13->f0xc8_f32, v14);
        v14 = f32_max_x86(v13->f0xcc_f32, v14);
    } else {
        v13->f0xd0_32 = v15 | 1;
        v16 = v14;
    }
    v13->f0xcc_f32 = v14;
    v13->f0xc8_f32 = v16;
    v17 = (struct s_140f5c590_35 *)this->f0xa0_64;
    v18 = *(float_u *)&g_1424fb778;
    v19 = v17->f0xd0_32;
    if (((uint8_t)v19 & 1) != 0) {
        v20 = f32_min_x86(v17->f0xc8_f32, v18);
        v18 = f32_max_x86(v17->f0xcc_f32, v18);
    } else {
        v17->f0xd0_32 = v19 | 1;
        v20 = v18;
    }
    v17->f0xcc_f32 = v18;
    v17->f0xc8_f32 = v20;
    v21 = (struct s_140f5c590_36 *)this->f0xa8_64;
    v22 = *(float_u *)&g_1424fb774;
    v23 = v21->f0xd0_32;
    if (((uint8_t)v23 & 1) != 0) {
        v24 = f32_min_x86(v21->f0xc8_f32, v22);
        v22 = f32_max_x86(v21->f0xcc_f32, v22);
    } else {
        v21->f0xd0_32 = v23 | 1;
        v24 = v22;
    }
    v21->f0xcc_f32 = v22;
    v21->f0xc8_f32 = v24;
    v25 = (struct s_140f5c590_37 *)this->f0xb0_64;
    v26 = *(float_u *)&g_1424fb77c;
    v27 = v25->f0xd0_32;
    if (((uint8_t)v27 & 1) != 0) {
        v28 = f32_min_x86(v25->f0xc8_f32, v26);
        v26 = f32_max_x86(v25->f0xcc_f32, v26);
    } else {
        v25->f0xd0_32 = v27 | 1;
        v28 = v26;
    }
    v25->f0xcc_f32 = v26;
    v25->f0xc8_f32 = v28;
    class_141ee8180__vf79((struct class_141ee8180 *)this); return;
}
