/* class_141c4b858::vf17 @ 0x140641020
 * name: class_141c4b858::vf17 (vtable); C name class_141c4b858__vf17
 * 278 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140641054 (indirect)
 *   0x140641075 sub_14053a3a0
 *   0x140641081 sub_14053dba0
 *   0x1406410d0 sub_140520bc0
 *   0x1406410e6 sub_140635ce0
 *   0x14064111c sub_140301160
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d8 g_1424f66d8 read|write 8
 * class: class_141c4b858 (slot 17, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 17 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf17(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4b858::vf11 at 0x14062ff69, through class_141c4b858::vf17 (vf17_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c4b858::vf15 at 0x140640dba, through class_141c4b858::vf17 (vf17_DumpTempAllocsToFile)
 * virtual caller (likely): class_141c4b858::vf21 at 0x140641544, through class_141c4b858::vf17 (vf17_DumpTempAllocsToFile)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x1c4_32 */

struct s_140641020_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140641020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641020_1) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140641020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140641020_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641020_32) == 136, "");

struct s_140641020_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140641020_33) == 40, "");

// 0x140641020 class_141c4b858__vf17 (278 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf17(struct class_141c4b858 *this, struct s_140641020_1 *a2, uint32_t a3)
{
    void *v1, *v3;
    struct s_140641020_32 *v2;
    uint64_t v4;
    uint32_t v5;
    struct s_140641020_33 *v6;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0x1c4_32 == 0) {
        return;
    }
    if (a2 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(a2, 86)(a2) /* likely */ == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f66d8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f66d8 = sub_14053a3a0(u"Engine");
        sub_14053dba0();
        v1 = *(ptr_u *)&g_1424f66d8;
        if (v1 == NULL) goto L_b10;
    }
    v2 = (struct s_140641020_32 *)a2->f0x50_64;
    if (v2 == NULL) {
        return;
    }
    while (v2 != v1) {
        v2 = (struct s_140641020_32 *)v2->f0x80_64;
        if (v2 == NULL) {
            return;
        }
    }
L_b10:
    v3 = (void *)this + 336;
    v4 = sub_140520bc0(v3, a2);
    if (v4 == 0) {
        v5 = a3;
    } else {
        v5 = *(uint32_u *)v4;
    }
    v6 = (struct s_140641020_33 *)sub_140635ce0((void *)this + 176, a2);
    if (v6 != NULL) {
        v5 = v6->f0x20_32;
        v6->f0x24_32 = v6->f0x24_32 | 2;
    }
    local_18 = (uint64_t)a2;
    local_10 = v5;
    local_c = 1;
    sub_140301160(v3, shadow_0, &local_18, 0);
    return;
}
