/* class_141c4b858::vf16 @ 0x140640b30
 * name: class_141c4b858::vf16 (vtable); C name class_141c4b858__vf16
 * 194 bytes, 14 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140640b81 sub_14053af80
 *   0x140640b8d sub_14053e2c0
 *   0x140640bc3 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66d0 g_1424f66d0 read|write 8
 * class: class_141c4b858 (slot 16, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 16 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf16(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140640b30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140640b30_1) == 140, "");

struct class_141c4b858; /* likely: a class, its layout is in types.h */

struct s_140640b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140640b30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140640b30_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140640b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140640b30_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140640b30_33) == 136, "");

// 0x140640b30 class_141c4b858__vf16 (194 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf16(struct class_141c4b858 *this, struct s_140640b30_1 *a2)
{
    uint64_t v1;
    int32_t v2, v6;
    struct s_140640b30_32 *v3;
    void *v4;
    struct s_140640b30_33 *v5;

    if ((int32_t)a2->f0x88_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a2->f0x80_64);
        if (v3 == NULL) goto continue_b11;
        if (*(uint64_u *)&g_1424f66d0 == 0) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
        }
        v4 = *(ptr_u *)&g_1424f66d0;
        if (v4 != NULL) {
            v5 = (struct s_140640b30_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b11;
            while (v5 != v4) {
                v5 = (struct s_140640b30_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b11;
            }
        }
        this->vt->vf18_DumpTempAllocsToFile(this, v3) /* likely */;
    continue_b11:
        v6 = v2 + 1;
        v1 = v1 + 8;
        v2 = v6;
    } while (v2 < (int32_t)a2->f0x88_32);
    return;
}
