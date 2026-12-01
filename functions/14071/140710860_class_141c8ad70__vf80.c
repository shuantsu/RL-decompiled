/* class_141c8ad70::vf80 @ 0x140710860
 * name: class_141c8ad70::vf80 (vtable); C name class_141c8ad70__vf80
 * 336 bytes, 23 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140710874 class_141c8a330::vf80
 *   0x140710883 (indirect)
 *   0x1407108a8 sub_1405b75e0
 *   0x1407108b4 sub_1405bb330
 *   0x14071092a sub_1406c50e0
 *   0x140710956 sub_140709620
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 * class: class_141c8ad70 (slot 80, overrides class_141c8a330::vf80) [likely]
 * vtable slots:
 *   slot 80 of 0x141c8ad70 vtable_141c8ad70 [code]
 * interface:
 *   signature: void class_141c8ad70__vf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140710860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710860_1) == 193, "");

struct class_141c8ad70; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x68_32 */

struct s_140710860_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_140710860_35 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_140710860_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710860_32) == 104, "");

struct s_140710860_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140710860_34 * */
    uint8_t _pad_0x58[1064];
    uint64_t f0x480_64; /* struct s_140710860_39 * */
    uint8_t _pad_0x488[8];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710860_33) == 1172, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140710860_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140710860_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710860_34) == 136, "");

struct s_140710860_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[636];
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710860_35) == 640, "");

struct s_140710860_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140710860_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710860_36) == 88, "");

struct s_140710860_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140710860_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710860_37) == 136, "");

struct s_140710860_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710860_38) == 212, "");

struct s_140710860_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1032];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140710860_39) == 1036, "");

// 0x140710860 class_141c8ad70__vf80 (336 bytes)
// likely: that there is no result (heuristic)
void class_141c8ad70__vf80(struct class_141c8ad70 *this, struct s_140710860_1 *a2)
{
    struct s_140710860_32 *v1;
    struct s_140710860_33 *v2;
    void *v3;
    struct s_140710860_34 *v4;
    struct s_140710860_35 *v5;
    struct s_140710860_36 *v6;
    uint64_t v7;
    struct s_140710860_37 *v8;
    struct s_140710860_38 *v9;
    struct s_140710860_39 *v10;

    class_141c8a330__vf80((struct class_141c8a330 *)this, a2);
    v1 = (struct s_140710860_32 *)this->f0x40_64;
    v2 = (struct s_140710860_33 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f7c98;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v3 = *(ptr_u *)&g_1424f7c98;
        if (v3 == NULL) goto L_b7;
    }
    v4 = (struct s_140710860_34 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_140710860_34 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b7:
    if (v2->f0x480_64 == 0) {
        return;
    }
    v5 = (struct s_140710860_35 *)v1->f0x40_64;
    if (v5 == NULL || (a2->f0xc0_8 & 4) != 0) {
        return;
    }
    v6 = (struct s_140710860_36 *)v1->f0x60_64;
    if (v6 == NULL) {
        return;
    }
    v7 = sub_1406c50e0();
    if (v7 != 0) {
        v8 = (struct s_140710860_37 *)v6->f0x50_64;
        if (v8 == NULL) {
            return;
        }
        while ((uint64_t)v8 != v7) {
            v8 = (struct s_140710860_37 *)v8->f0x80_64;
            if (v8 == NULL) {
                return;
            }
        }
    }
    v9 = (struct s_140710860_38 *)sub_140709620(v6);
    if (v9 != NULL && (int32_t)v9->f0xd0_32 >= 1) {
        v10 = (struct s_140710860_39 *)v2->f0x480_64;
        v2->f0x490_32 = v2->f0x490_32 & 0xfffbffff;
        this->f0x68_32 = v10->f0x408_32;
        *(uint32_u *)(v2->f0x480_64 + 1032) = v5->f0x27c_32;
    }
    return;
}
