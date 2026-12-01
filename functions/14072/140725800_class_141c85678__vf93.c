/* class_141c85678::vf93 @ 0x140725800
 * name: class_141c85678::vf93 (vtable); C name class_141c85678__vf93
 * 213 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14072581c (indirect)
 *   0x140725841 sub_140afb850
 *   0x14072584d sub_140afdbd0
 *   0x1407258a2 sub_14036f8c0
 *   0x1407258c2 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d40 g_142508d40 read|write 8
 * class: class_141c85678 (slot 93, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 93 of 0x141c85678 vtable_141c85678 [code]
 * interface:
 *   signature: void class_141c85678__vf93(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c7ee60::vf91 at 0x14070458c, through class_141c7ee60::vf93 (vf93_DumpTempAllocsToFile)
 */
struct class_141c85678; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_140725800_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725800_2) == 72, "");

struct s_140725800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140725800_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_140725800_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725800_32) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140725800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140725800_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725800_33) == 136, "");

struct s_140725800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140725800_34) == 608, "");

// 0x140725800 class_141c85678__vf93 (213 bytes)
// likely: that there is no result (heuristic)
void class_141c85678__vf93(struct class_141c85678 *this, uint128_t a2, struct s_140725800_2 *a3)
{
    void *v1, *v3, *v6;
    struct s_140725800_32 *v2;
    struct s_140725800_33 *v4;
    uint128_t v5;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_140725800_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_142508d40;
    if (v3 == NULL) {
        *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
        sub_140afdbd0();
        v3 = *(ptr_u *)&g_142508d40;
        if (v3 == NULL) goto L_140725888;
    }
    v4 = (struct s_140725800_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_140725800_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_140725888:
    shadow_2 = 0;
    v5 = sub_14036f8c0((void *)this + 200, a2, &shadow_2, 0);
    v6 = (void *)(v2->f0x268_64 + 600);
    VCALL(v6, 3)(v6, this->f0xe8_64, v5, 0) /* likely */;
    return;
}
