/* class_142027790::vf12 @ 0x141562ee0
 * name: class_142027790::vf12 (vtable); C name class_142027790__vf12
 * 278 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141562f34 sub_14163b090
 *   0x141562f47 sub_141621d70
 *   0x141562f5a class_142027860::class_142027860
 *   0x141562f91 sub_141650600
 *   0x141562f98 sub_141650390
 * tail calls:
 *   sub_141622590
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420279d0 g_1420279d0 stored
 * class: class_142027790 (slot 12, overrides class_1420251b0::vf12) [likely]
 * vtable slots:
 *   slot 12 of 0x142027790 vtable_142027790 [code]
 * interface:
 *   signature: void class_142027790__vf12(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141562ee0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562ee0_1) == 4, "");

struct class_142027790; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141562ee0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562ee0_3) == 24, "");

struct s_141562ee0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141562ee0_33 * */
    uint8_t _pad_0x88[64];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562ee0_32) == 208, "");

struct s_141562ee0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_141562ee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562ee0_33) == 504, "");

struct s_141562ee0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562ee0_34) == 208, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_141562ee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141562ee0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562ee0_35) == 48, "");

struct s_141562ee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_1416134c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141562ee0_36) == 224, "");

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct class_1420279d0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x141562ee0 class_142027790__vf12 (278 bytes)
// likely: that there is no result (heuristic)
void class_142027790__vf12(struct class_142027790 *this, struct s_141562ee0_1 *a2, uint32_t a3, struct s_141562ee0_3 *a4)
{
    struct s_141562ee0_32 *v1;
    void *v2;
    uint32_t v3, v7;
    uint64_t v4;
    struct s_1416134c0_1 *v5;
    struct class_1420279d0 *v6;
    uint8_t local_18[16];

    v1 = (struct s_141562ee0_32 *)this->f0x28_64;
    v2 = (void *)v1->f0xc8_64;
    if (a3 == 0) {
        VCALL(v2, 12)(v2, a2, v2, a4) /* likely */; return;
    }
    v3 = a4->f0x0_32 & 0x1f;
    if (v3 == 5) {
        v4 = a4->f0x10_64;
        v5 = *(ptr_u *)(*(uint64_u *)(sub_14163b090(*(uint64_u *)(*(uint64_u *)(v1->f0x80_64 + 496) + 200)) + 40) + 216);
        v6 = (struct class_1420279d0 *)sub_141621d70(v5);
        if (v6 != NULL) {
            class_142027860__ctor((struct class_142027860 *)v6, v5);
            v6->f0x48_64 = v4;
            v6->vt = (void *)&g_1420279d0;
        }
        v7 = a2->f0x0_32;
        if ((uint8_t)(v7 & 0x1f) >= 10) {
            if (((uint8_t)(v7 >> 9) & 1) == 0) {
                sub_141650390(a2);
            } else {
                sub_141650600(a2);
            }
        }
        a2->f0x0_32 = a2->f0x0_32 & 0xffffffef;
        a2->f0x0_32 = a2->f0x0_32 | 0xf;
        *(ptr_u *)local_18 = v6;
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)local_18;
        return;
    }
    if (v3 != 0 && (v3 - 12 > 3 || a4->f0x10_64 != 0)) {
        sub_141622590(a2, a4); return;
    }
    VCALL(v2, 12)(v2, a2, v2, a4) /* likely */; return;
}
