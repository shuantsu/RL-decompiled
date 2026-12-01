/* class_141a61758::~class_141a61758 @ 0x140283250
 * name: class_141a61758::~class_141a61758 (vtable); C name class_141a61758__dtor
 * 412 bytes, 5 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140283274 sub_1402c4290
 *   0x14028327e sub_1402c4290
 *   0x140283294 sub_1402c4290
 *   0x14028329e sub_1402c4290
 *   0x1402832ac (indirect)
 *   0x1402832b2 sub_1402c4290
 *   0x1402832c0 (indirect)
 *   0x1402832c6 sub_1402c4290
 *   0x1402832d4 (indirect)
 *   0x1402832da sub_1402c4290
 *   0x1402832e8 (indirect)
 *   0x1402832ee sub_1402c4290
 *   0x1402832fc (indirect)
 *   0x140283302 sub_1402c4290
 *   0x140283310 (indirect)
 *   0x140283316 sub_1402c4290
 *   0x140283324 (indirect)
 *   0x14028332a sub_1402c4290
 *   0x140283338 (indirect)
 *   0x14028333e sub_1402c4290
 *   0x14028334f (indirect)
 *   0x140283358 sub_1402c4290
 *   0x140283369 (indirect)
 *   0x140283372 sub_1402c4290
 *   0x140283380 (indirect)
 *   0x140283386 sub_1402c4290
 *   0x140283397 (indirect)
 *   0x1402833a0 sub_1402c4290
 *   0x1402833b1 (indirect)
 *   0x1402833ba sub_1402c4290
 *   0x1402833c3 sub_1402c4290
 *   0x1402833d1 (indirect)
 *   0x1402833d7 sub_1402c4290
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a608a0 g_141a608a0 addr|stored
 *   0x141a61758 g_141a61758 stored
 * destructor of class_141a61758 [likely: installs, called-by-dtor]
 * interface:
 *   signature: void class_141a61758__dtor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61758; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, … (19 in all) */

struct s_140283250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140283250_32) == 32, "");

struct s_140283250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140283250_33) == 32, "");

struct class_141a61698; /* likely: a class, its layout is in types.h */

struct class_141a614b0; /* likely: a class, its layout is in types.h */

struct class_141a614c0; /* likely: a class, its layout is in types.h */

struct class_141a610f8; /* likely: a class, its layout is in types.h */

struct class_141a61278; /* likely: a class, its layout is in types.h */

struct class_141a61108; /* likely: a class, its layout is in types.h */

struct class_141a61780; /* likely: a class, its layout is in types.h */

struct class_141a617c0; /* likely: a class, its layout is in types.h */

struct class_141a617f0; /* likely: a class, its layout is in types.h */

struct class_141a617b0; /* likely: a class, its layout is in types.h */

struct class_141a61728; /* likely: a class, its layout is in types.h */

// 0x140283250 class_141a61758__dtor (412 bytes)
// likely: that there is no result (heuristic)
void class_141a61758__dtor(struct class_141a61758 *this)
{
    struct class_141a61698 *v1;
    struct class_141a614b0 *v2;
    struct class_141a614c0 *v3;
    struct class_141a610f8 *v4;
    struct class_141a61278 *v5;
    struct class_141a61108 *v6;
    struct class_141a61780 *v7;
    struct class_141a617c0 *v8;
    struct class_141a617f0 *v9;
    struct class_141a617f0 *v10;
    struct class_141a617b0 *v11;
    struct class_141a61728 *v12;
    struct class_141a61728 *v13;
    void *v14;

    this->vt = (void *)&g_141a61758;
    if (this->f0xa5_8 != 0) {
        sub_1402c4290(*(uint64_u *)(this->f0x10_64 + 24));
        sub_1402c4290(this->f0x10_64);
    }
    if (this->f0xa4_8 != 0) {
        sub_1402c4290(*(uint64_u *)(this->f0x8_64 + 24));
        sub_1402c4290(this->f0x8_64);
    }
    v1 = (struct class_141a61698 *)this->f0x28_64;
    v1->vt->vf0_deleting_dtor(v1, 0) /* likely */;
    sub_1402c4290(this->f0x28_64);
    v2 = (struct class_141a614b0 *)this->f0x30_64;
    v2->vt->vf0_deleting_dtor(v2, 0) /* likely */;
    sub_1402c4290(this->f0x30_64);
    v3 = (struct class_141a614c0 *)this->f0x38_64;
    v3->vt->vf0_deleting_dtor(v3, 0) /* likely */;
    sub_1402c4290(this->f0x38_64);
    v4 = (struct class_141a610f8 *)this->f0x40_64;
    v4->vt->vf0_deleting_dtor(v4, 0) /* likely */;
    sub_1402c4290(this->f0x40_64);
    v5 = (struct class_141a61278 *)this->f0x48_64;
    v5->vt->vf0_deleting_dtor(v5, 0) /* likely */;
    sub_1402c4290(this->f0x48_64);
    v6 = (struct class_141a61108 *)this->f0x50_64;
    v6->vt->vf0_deleting_dtor(v6, 0) /* likely */;
    sub_1402c4290(this->f0x50_64);
    v7 = (struct class_141a61780 *)this->f0x58_64;
    v7->vt->vf0_deleting_dtor(v7, 0) /* likely */;
    sub_1402c4290(this->f0x58_64);
    v8 = (struct class_141a617c0 *)this->f0x60_64;
    v8->vt->vf0_deleting_dtor(v8, 0) /* likely */;
    sub_1402c4290(this->f0x60_64);
    v9 = (struct class_141a617f0 *)this->f0x80_64;
    v9->vt->vf0_deleting_dtor(v9, 0) /* likely */;
    sub_1402c4290(this->f0x80_64);
    v10 = (struct class_141a617f0 *)this->f0x88_64;
    v10->vt->vf0_deleting_dtor(v10, 0) /* likely */;
    sub_1402c4290(this->f0x88_64);
    v11 = (struct class_141a617b0 *)this->f0x78_64;
    v11->vt->vf0_deleting_dtor(v11, 0) /* likely */;
    sub_1402c4290(this->f0x78_64);
    v12 = (struct class_141a61728 *)this->f0x98_64;
    v12->vt->vf0_deleting_dtor(v12, 0) /* likely */;
    sub_1402c4290(this->f0x98_64);
    v13 = (struct class_141a61728 *)this->f0x90_64;
    v13->vt->vf0_deleting_dtor(v13, 0) /* likely */;
    sub_1402c4290(this->f0x90_64);
    sub_1402c4290(this->f0x18_64);
    v14 = (void *)this->f0x20_64;
    VCALL(v14, 0)(v14, 0) /* likely */;
    sub_1402c4290(this->f0x20_64);
    this->vt = (void *)&g_141a608a0;
    return;
}
