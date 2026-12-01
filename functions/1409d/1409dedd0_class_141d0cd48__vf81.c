/* class_141d0cd48::vf81 @ 0x1409dedd0
 * name: class_141d0cd48::vf81 (vtable); C name class_141d0cd48__vf81
 * 403 bytes, 13 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409dee05 sub_1403a9c70
 *   0x1409dee16 (indirect)
 *   0x1409dee3b sub_1403a9c70
 *   0x1409dee4c (indirect)
 *   0x1409dee71 sub_1403a9c70
 *   0x1409dee82 (indirect)
 *   0x1409deea7 sub_1403a9c70
 *   0x1409deeb8 (indirect)
 *   0x1409deedd sub_1403a9c70
 *   0x1409deeee (indirect)
 *   0x1409def13 sub_1403a9c70
 *   0x1409def24 (indirect)
 *   0x1409def3d sub_1403a9c70
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc2b8 g_1424fc2b8 read 8
 * class: class_141d0cd48 (slot 81, introduced)
 * vtable slots:
 *   slot 81 of 0x141d0cd48 vtable_141d0cd48 [code]
 * interface:
 *   signature: void class_141d0cd48__vf81(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0cd48; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xd0_64, f0x108_64, f0x128_64, f0x130_64, f0x198_64 */

struct s_1409dedd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dedd0_32) == 8, "");

struct s_1409dedd0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dedd0_33) == 8, "");

struct s_1409dedd0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dedd0_34) == 8, "");

struct s_1409dedd0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dedd0_35) == 8, "");

struct s_1409dedd0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dedd0_36) == 8, "");

struct s_1409dedd0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dedd0_37) == 8, "");

// 0x1409dedd0 class_141d0cd48__vf81 (403 bytes)
// likely: that there is no result (heuristic)
void class_141d0cd48__vf81(struct class_141d0cd48 *this)
{
    struct s_1409dedd0_32 *v1;
    uint64_t v2, v4, v6, v8, v10, v12, v13;
    struct s_1409dedd0_33 *v3;
    struct s_1409dedd0_34 *v5;
    struct s_1409dedd0_35 *v7;
    struct s_1409dedd0_36 *v9;
    struct s_1409dedd0_37 *v11;

    v1 = (struct s_1409dedd0_32 *)this->f0xa8_64;
    if (v1 != NULL) {
        v2 = *(uint64_u *)(v1->f0x0_64 + 536);
        ((fn_t)v2)(v1, sub_1403a9c70(v1, *(uint64_u *)&g_1424fc2b8, 0), 0, 0) /* likely */;
    }
    v3 = (struct s_1409dedd0_33 *)this->f0x128_64;
    if (v3 != NULL) {
        v4 = *(uint64_u *)(v3->f0x0_64 + 536);
        ((fn_t)v4)(v3, sub_1403a9c70(v3, *(uint64_u *)&g_1424fc2b8, 0), 0, 0) /* likely */;
    }
    v5 = (struct s_1409dedd0_34 *)this->f0xd0_64;
    if (v5 != NULL) {
        v6 = *(uint64_u *)(v5->f0x0_64 + 536);
        ((fn_t)v6)(v5, sub_1403a9c70(v5, *(uint64_u *)&g_1424fc2b8, 0), 0, 0) /* likely */;
    }
    v7 = (struct s_1409dedd0_35 *)this->f0x108_64;
    if (v7 != NULL) {
        v8 = *(uint64_u *)(v7->f0x0_64 + 536);
        ((fn_t)v8)(v7, sub_1403a9c70(v7, *(uint64_u *)&g_1424fc2b8, 0), 0, 0) /* likely */;
    }
    v9 = (struct s_1409dedd0_36 *)this->f0x130_64;
    if (v9 != NULL) {
        v10 = *(uint64_u *)(v9->f0x0_64 + 536);
        ((fn_t)v10)(v9, sub_1403a9c70(v9, *(uint64_u *)&g_1424fc2b8, 0), 0, 0) /* likely */;
    }
    v11 = (struct s_1409dedd0_37 *)this->f0x198_64;
    if (v11 != NULL) {
        v12 = *(uint64_u *)(v11->f0x0_64 + 536);
        ((fn_t)v12)(v11, sub_1403a9c70(v11, *(uint64_u *)&g_1424fc2b8, 0), 0, 0) /* likely */;
    }
    v13 = (uint64_t)this->vt->vf67;
    ((fn_t)v13)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fc2b8, 0), 0, 0) /* likely */; return;
}
