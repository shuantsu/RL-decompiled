/* class_141d3c240::vf84 @ 0x140ae1a80
 * name: class_141d3c240::vf84 (vtable); C name class_141d3c240__vf84
 * 253 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ae1aa9 sub_140656e30
 *   0x140ae1ab5 sub_14065ad30
 *   0x140ae1b1f (indirect)
 *   0x140ae1b47 (indirect)
 * structure: 8 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424fb610 g_1424fb610 read|write 8
 * class: class_141d3c240 (slot 84, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 84 of 0x141d3c240 vtable_141d3c240 [code]
 * interface:
 *   signature: void class_141d3c240__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3c240; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140ae1a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ae1a80_33 * */
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae1a80_32) == 124, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ae1a80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ae1a80_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae1a80_33) == 136, "");

// 0x140ae1a80 class_141d3c240__vf84 (253 bytes)
// likely: that there is no result (heuristic)
void class_141d3c240__vf84(struct class_141d3c240 *this)
{
    struct s_140ae1a80_32 *v1;
    void *v2;
    struct s_140ae1a80_33 *v3;
    uint32_t v4, v6;
    uint64_t v5, v7;
    int32_t v8, v9;

    v1 = (struct s_140ae1a80_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_1424fb610;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424fb610 = sub_140656e30(u"Engine");
        sub_14065ad30();
        v2 = *(ptr_u *)&g_1424fb610;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_140ae1a80_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return;
    }
    while (v3 != v2) {
        v3 = (struct s_140ae1a80_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return;
        }
    }
L_b7:
    v4 = 0;
    do {
        v5 = VCALL(&v1->f0x70_64, 13)((void *)v1 + 112, v_sitof32x4((uint128_t)v4)) /* likely */;
        v6 = 0;
        do {
            v7 = *(uint64_u *)(v1->f0x70_64 + 128);
            ((fn_t)v7)((void *)v1 + 112, v6, (uint32_t)v5, v7) /* likely */;
            v8 = v6 + 1;
            v6 = v8;
        } while ((int32_t)v6 < 3);
        v9 = v4 + 1;
        v4 = v9;
    } while ((int32_t)v4 < 2);
    v1->f0x78_32 = v1->f0x78_32 | 2;
    return;
}
