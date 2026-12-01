/* class_141c8c710::vf79 @ 0x14071bb30
 * name: class_141c8c710::vf79 (vtable); C name class_141c8c710__vf79
 * 160 bytes, 10 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071bb3d (indirect)
 *   0x14071bb5e sub_140afb850
 *   0x14071bb6a sub_140afdbd0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d40 g_142508d40 read|write 8
 * class: class_141c8c710 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141c8c710 vtable_141c8c710 [code]
 * interface:
 *   signature: void class_141c8c710__vf79(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8c710; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_14071bb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071bb30_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_14071bb30_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071bb30_32) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071bb30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071bb30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071bb30_33) == 136, "");

struct s_14071bb30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[726];
    uint8_t f0x2d6_8;
    uint8_t _pad_0x2d7[113];
    uint32_t f0x348_32;
    uint32_t f0x34c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071bb30_34) == 848, "");

// 0x14071bb30 class_141c8c710__vf79 (160 bytes)
// likely: that there is no result (heuristic)
void class_141c8c710__vf79(struct class_141c8c710 *this)
{
    void *v1, *v3;
    struct s_14071bb30_32 *v2;
    struct s_14071bb30_33 *v4;
    struct s_14071bb30_34 *v5;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_14071bb30_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_142508d40;
    if (v3 == NULL) {
        *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
        sub_140afdbd0();
        v3 = *(ptr_u *)&g_142508d40;
        if (v3 == NULL) goto L_b7;
    }
    v4 = (struct s_14071bb30_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_14071bb30_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_b7:
    v5 = (struct s_14071bb30_34 *)v2->f0x268_64;
    if (v5 != NULL) {
        v5->f0x2d6_8 = 0;
        *(uint32_u *)(v2->f0x268_64 + 840) = 0;
        *(uint32_u *)(v2->f0x268_64 + 844) = 0;
    }
    return;
}
