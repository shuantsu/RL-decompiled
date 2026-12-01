/* class_141c89278::vf93 @ 0x140724aa0
 * name: class_141c89278::vf93 (vtable); C name class_141c89278__vf93
 * 292 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140724abc (indirect)
 *   0x140724ae1 sub_1405b75e0
 *   0x140724aed sub_1405bb330
 *   0x140724b82 sub_14036fe80
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 * class: class_141c89278 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c89278 vtable_141c89278 [code]
 * interface:
 *   signature: void class_141c89278__vf93(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c89278; /* likely: a class, its layout is in types.h */

struct s_140724aa0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724aa0_2) == 72, "");

struct s_140724aa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140724aa0_33 * */
    uint8_t _pad_0x58[1064];
    uint64_t f0x480_64; /* struct s_140724aa0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724aa0_32) == 1160, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140724aa0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140724aa0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724aa0_33) == 136, "");

struct s_140724aa0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[387];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[396];
    uint64_t f0x40c_64;
    uint32_t f0x414_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140724aa0_34) == 1048, "");

// 0x140724aa0 class_141c89278__vf93 (292 bytes)
// likely: that there is no result (heuristic)
void class_141c89278__vf93(struct class_141c89278 *this, uint128_t a2, struct s_140724aa0_2 *a3)
{
    void *v1, *v3;
    struct s_140724aa0_32 *v2;
    struct s_140724aa0_33 *v4;
    struct s_140724aa0_34 *v5, *v6;
    uint32_t v7;
    uint64_t v8;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_2c;
    uint32_t local_24;

    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_140724aa0_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f7c98;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v3 = *(ptr_u *)&g_1424f7c98;
        if (v3 == NULL) goto L_b8;
    }
    v4 = (struct s_140724aa0_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_140724aa0_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b8:
    v5 = (struct s_140724aa0_34 *)v2->f0x480_64;
    if (v5 != NULL && (v5->f0xf8_8 & 0x10) == 0) {
        v5->f0x27c_32 = v5->f0x27c_32 | 0x20;
        local_38 = 0x3f800000;
        local_34 = 0x3f800000;
        local_30 = 0x3f800000;
        sub_14036fe80((void *)this + 200, &local_2c, a2, &local_38, 0);
        v6 = (struct s_140724aa0_34 *)v2->f0x480_64;
        v7 = local_24;
        v6->f0x40c_64 = local_2c;
        v6->f0x414_32 = v7;
        v8 = v2->f0x480_64 + 636;
        *(uint32_u *)v8 = *(uint32_u *)v8 & 0xffffffbf;
    }
    return;
}
