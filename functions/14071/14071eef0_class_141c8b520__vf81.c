/* class_141c8b520::vf81 @ 0x14071eef0
 * name: class_141c8b520::vf81 (vtable); C name class_141c8b520__vf81
 * 275 bytes, 16 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071eefc sub_1406f9750
 *   0x14071ef3c sub_1405b75e0
 *   0x14071ef48 sub_1405bb330
 *   0x14071efb3 (indirect)
 *   0x14071efe3 sub_1403a9c70
 *   0x14071eff6 (indirect)
 * structure: 9 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fba30 g_1424fba30 read 8
 * class: class_141c8b520 (slot 81, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 81 of 0x141c8b520 vtable_141c8b520 [code]
 * interface:
 *   signature: void class_141c8b520__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8b520; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1406f9750_0; /* likely: accessed elsewhere (types.h) */

struct s_14071eef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071eef0_32) == 233, "");

struct s_14071eef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_14071eef0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071eef0_33) == 112, "");

struct s_14071eef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14071eef0_35 * */
    uint8_t _pad_0x58[1064];
    uint64_t f0x480_64; /* struct s_14071eef0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071eef0_34) == 1160, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071eef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071eef0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071eef0_35) == 136, "");

struct s_14071eef0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[387];
    uint32_t f0x27c_32;
    uint8_t _pad_0x280[24];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071eef0_36) == 668, "");

// 0x14071eef0 class_141c8b520__vf81 (275 bytes)
// likely: that there is no result (heuristic)
void class_141c8b520__vf81(struct class_141c8b520 *this, struct s_1406f9750_0 *a2)
{
    struct s_14071eef0_32 *v1;
    struct s_14071eef0_34 *v2;
    void *v3, *v6;
    struct s_14071eef0_35 *v4;
    struct s_14071eef0_36 *v5;
    uint64_t v7, v8;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_14071eef0_32 *)sub_1406f9750(a2);
    if (v1 != NULL && (v1->f0xe8_8 & 1) != 0) {
        return;
    }
    v2 = *(ptr_u *)(this->f0x40_64 + 104);
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_1424f7c98;
    if (v3 == NULL) {
        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
        sub_1405bb330();
        v3 = *(ptr_u *)&g_1424f7c98;
        if (v3 == NULL) goto L_b9;
    }
    v4 = (struct s_14071eef0_35 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_14071eef0_35 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b9:
    v5 = (struct s_14071eef0_36 *)v2->f0x480_64;
    if (v5 != NULL && (v5->f0xf8_8 & 0x10) == 0) {
        v5->f0x27c_32 = v5->f0x27c_32 & 0xfffffffb;
        *(uint32_u *)(v2->f0x480_64 + 664) = 0;
        if ((uint32_t)VCALL(v2, 211)(v2) /* likely */ == 0) {
            v6 = (void *)v2->f0x0_64;
            v7 = *(uint64_u *)&g_1424fba30;
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            v8 = *(uint64_u *)(v6 + 536);
            ((fn_t)v8)(v2, sub_1403a9c70(v2, v7, 0), &local_28, 0) /* likely */;
        }
    }
    return;
}
