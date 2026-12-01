/* class_141c91210::vf9 @ 0x1409ae600
 * name: class_141c91210::vf9 (vtable); C name class_141c91210__vf9
 * 150 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ae61b (indirect)
 *   0x1409ae621 sub_1403a7810
 *   0x1409ae649 (indirect)
 *   0x1409ae65c (indirect)
 *   0x1409ae679 (indirect)
 * tail calls:
 *   sub_14054aae0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b1540 g_1422b1540 arg
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c91210 (slot 9, overrides sub_1403a7810) [likely]
 * vtable slots:
 *   slot 9 of 0x141c91210 vtable_141c91210 [code]
 * interface:
 *   signature: void class_141c91210__vf9(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c91210; /* likely: a class, its layout is in types.h */

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_1409ae600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[16];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae600_32) == 144, "");

struct s_1409ae600_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae600_33) == 120, "");

struct s_1409ae600_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae600_34) == 120, "");

// 0x1409ae600 class_141c91210__vf9 (150 bytes)
// likely: that there is no result (heuristic)
void class_141c91210__vf9(struct class_141c91210 *this)
{
    struct class_141c4b790 *v1;
    struct s_1409ae600_32 *v2;
    void *v3, *v4, *v5;

    v1 = *(ptr_u *)&g_1424fb470;
    if (v1 != NULL) {
        v1->vt->vf12__purecall(v1, this) /* likely */;
    }
    sub_1403a7810(this);
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 != NULL && v2->f0x88_64 == (uint64_t)this) {
        v3 = (void *)v2->f0x70_64;
        if (v3 != NULL) {
            VCALL(v3, 13)(v3, 0) /* likely */;
            v4 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 112);
            VCALL(v4, 14)(v4, 0) /* likely */;
            v5 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 112);
            VCALL(v5, 30)(v5, 0, &g_1422b1540, 0.0) /* likely */;
            sub_14054aae0((void *)this + 1136); return;
        }
    }
    return;
}
