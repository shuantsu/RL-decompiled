/* class_141c8ba40::vf78 @ 0x14071c340
 * name: class_141c8ba40::vf78 (vtable); C name class_141c8ba40__vf78
 * 178 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14071c35c (indirect)
 *   0x14071c37d sub_140afb850
 *   0x14071c389 sub_140afdbd0
 *   0x14071c3d6 sub_140afaca0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x142508d40 g_142508d40 read|write 8
 * class: class_141c8ba40 (slot 78, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 78 of 0x141c8ba40 vtable_141c8ba40 [code]
 * interface:
 *   signature: void class_141c8ba40__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c8ba40; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_32 */

struct s_14071c340_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c340_1) == 240, "");

struct s_14071c340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14071c340_33 * */
    uint8_t _pad_0x58[528];
    uint64_t f0x268_64; /* struct s_140afaca0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c340_32) == 624, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14071c340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14071c340_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14071c340_33) == 136, "");

struct s_140afaca0_0; /* likely: accessed elsewhere (types.h) */

// 0x14071c340 class_141c8ba40__vf78 (178 bytes)
// likely: that there is no result (heuristic)
void class_141c8ba40__vf78(struct class_141c8ba40 *this, struct s_14071c340_1 *a2)
{
    void *v1, *v3;
    struct s_14071c340_32 *v2;
    struct s_14071c340_33 *v4;
    uint32_t v5;

    v1 = (void *)this->f0x40_64;
    v2 = (struct s_14071c340_32 *)VCALL(v1, 78)(v1) /* likely */;
    if (v2 == NULL) {
        return;
    }
    v3 = *(ptr_u *)&g_142508d40;
    if (v3 == NULL) {
        *(uint64_u *)&g_142508d40 = sub_140afb850(u"Engine");
        sub_140afdbd0();
        v3 = *(ptr_u *)&g_142508d40;
        if (v3 == NULL) goto L_14071c3c4;
    }
    v4 = (struct s_14071c340_33 *)v2->f0x50_64;
    if (v4 == NULL) {
        return;
    }
    while (v4 != v3) {
        v4 = (struct s_14071c340_33 *)v4->f0x80_64;
        if (v4 == NULL) {
            return;
        }
    }
L_14071c3c4:
    v5 = (uint32_t)sub_140afaca0(v2->f0x268_64, a2->f0xe8_64, (void *)this + 96);
    if (v5 == 0) {
        this->f0x60_32 = v5;
    }
    return;
}
