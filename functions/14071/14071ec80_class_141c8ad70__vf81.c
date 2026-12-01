/* class_141c8ad70::vf81 @ 0x14071ec80
 * name: class_141c8ad70::vf81 (vtable); C name class_141c8ad70__vf81
 * 470 bytes, 26 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071eca5 (indirect)
 *   0x14071ecca sub_1405b75e0
 *   0x14071ecd6 sub_1405bb330
 *   0x14071ed1f (indirect)
 *   0x14071ed2c (indirect)
 *   0x14071ed68 sub_140661cb0
 *   0x14071ed91 sub_1403a9c70
 *   0x14071eda4 (indirect)
 *   0x14071edab sub_1406601c0
 *   0x14071edd6 sub_1406c50e0
 *   0x14071ee06 sub_140709620
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fc058 g_1424fc058 read 8
 * class: class_141c8ad70 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141c8ad70 vtable_141c8ad70 [code]
 * interface:
 *   signature: void class_141c8ad70__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8ad70; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_64, f0x68_32 */

struct s_14071ec80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ec80_1) == 193, "");

struct s_14071ec80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* struct s_14071ec80_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ec80_32) == 104, "");

struct s_14071ec80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14071ec80_34 * */
    uint8_t _pad_0x58[1064];
    uint64_t f0x480_64; /* struct s_14071ec80_39 * */
    uint8_t _pad_0x488[8];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ec80_33) == 1172, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071ec80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071ec80_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ec80_34) == 136, "");

struct s_14071ec80_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ec80_35) == 8, "");

struct s_14071ec80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071ec80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ec80_36) == 88, "");

struct s_14071ec80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071ec80_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ec80_37) == 136, "");

struct s_14071ec80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ec80_38) == 212, "");

struct s_14071ec80_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1032];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071ec80_39) == 1036, "");

// 0x14071ec80 class_141c8ad70__vf81 (470 bytes)
// likely: that there is no result (heuristic)
void class_141c8ad70__vf81(struct class_141c8ad70 *this, struct s_14071ec80_1 *a2)
{
    struct s_14071ec80_32 *v1;
    struct s_14071ec80_33 *v2;
    void *v3, *v9;
    struct s_14071ec80_34 *v4;
    struct s_14071ec80_35 *v5, *v8;
    uint64_t v6, v7, v10, v11, v13;
    struct s_14071ec80_36 *v12;
    struct s_14071ec80_37 *v14;
    struct s_14071ec80_38 *v15;
    uint8_t local_18[16];

    v1 = (struct s_14071ec80_32 *)this->f0x40_64;
    v2 = (struct s_14071ec80_33 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        this->f0x60_64 = 0;
        return;
    }
    v3 = *(ptr_u *)&g_1424f7c98;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v3 = *(ptr_u *)&g_1424f7c98;
        if (v3 == NULL) goto L_b7;
    }
    v4 = (struct s_14071ec80_34 *)v2->f0x50_64;
    if (v4 == NULL) {
        this->f0x60_64 = 0;
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_14071ec80_34 *)v4->f0x80_64;
        if (v4 == NULL) {
            this->f0x60_64 = 0;
            return;
        }
    }
L_b7:
    v5 = (struct s_14071ec80_35 *)this->f0x60_64;
    v6 = v1->f0x40_64;
    if (v5 != NULL) {
        if ((uint32_t)VCALL(v5, 14)(v5, __noarg, v3) /* likely */ == 0) {
            v7 = VCALL(v2, 232)(v2) /* likely */;
            v8 = (struct s_14071ec80_35 *)this->f0x60_64;
            if (v7 != (uint64_t)v8) {
                *(uint32_u *)&local_18[12] = *(uint32_u *)&local_18[12] & 0xfffffffe;
                *(uint32_u *)local_18 = 0;
                *(uint8_t *)&local_18[4] = 1;
                *(uint32_u *)&local_18[8] = 0x40000000;
                *(uint128_u *)local_18 = *(uint128_u *)local_18;
                sub_140661cb0(v2, v8, local_18);
            }
        }
    }
    v9 = (void *)v2->f0x0_64;
    v10 = *(uint64_u *)&g_1424fc058;
    *(uint64_u *)&local_18[8] = v6;
    *(uint32_u *)local_18 = 0;
    v11 = *(uint64_u *)(v9 + 536);
    ((fn_t)v11)(v2, sub_1403a9c70(v2, v10, 0), local_18, 0) /* likely */;
    sub_1406601c0(v2, 0);
    v2->f0x490_32 = v2->f0x490_32 & 0xffffdfff;
    if (v2->f0x480_64 == 0 || (a2->f0xc0_8 & 4) != 0) {
        this->f0x60_64 = 0;
        return;
    }
    v12 = (struct s_14071ec80_36 *)v1->f0x60_64;
    if (v12 == NULL) {
        this->f0x60_64 = 0;
        return;
    }
    v13 = sub_1406c50e0();
    if (v13 != 0) {
        v14 = (struct s_14071ec80_37 *)v12->f0x50_64;
        if (v14 == NULL) {
            this->f0x60_64 = 0;
            return;
        }
        while ((uint64_t)v14 != v13) {
            v14 = (struct s_14071ec80_37 *)v14->f0x80_64;
            if (v14 == NULL) {
                this->f0x60_64 = 0;
                return;
            }
        }
    }
    v15 = (struct s_14071ec80_38 *)sub_140709620(v12);
    if (v15 != NULL && (int32_t)v15->f0xd0_32 >= 1) {
        v2->f0x490_32 = v2->f0x490_32 | 0x40000;
        *(uint32_u *)(v2->f0x480_64 + 1032) = this->f0x68_32;
    }
    this->f0x60_64 = 0;
    return;
}
