/* class_141c4b858::vf15 @ 0x140640c70
 * name: class_141c4b858::vf15 (vtable); C name class_141c4b858__vf15
 * 382 bytes, 30 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140640cd5 sub_14053af80
 *   0x140640ce1 sub_14053e2c0
 *   0x140640d27 sub_1408db2a0
 *   0x140640d33 sub_1408ddd90
 *   0x140640d72 sub_14053b0c0
 *   0x140640d7e sub_14053e3c0
 *   0x140640dba (indirect)
 * structure: 19 ifs, 0 switches, 4 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * class: class_141c4b858 (slot 15, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 15 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf15(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x1c4_32 */

struct s_140640c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140640c70_1) == 140, "");

struct s_140640c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140640c70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140640c70_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140640c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140640c70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140640c70_33) == 136, "");

// 0x140640c70 class_141c4b858__vf15 (382 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf15(struct class_141c4b858 *this, struct s_140640c70_1 *a2)
{
    uint64_t v1;
    int32_t v2, v10;
    struct s_140640c70_32 *v3;
    void *v4, *v6, *v8;
    struct s_140640c70_33 *v5, *v7, *v9;

    if (this->f0x1c4_32 == 0) {
        return;
    }
    if ((int32_t)a2->f0x88_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + a2->f0x80_64);
        if (v3 == NULL) goto continue_b26;
        if (*(uint64_u *)&g_1424f66d0 == 0) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
        }
        v4 = *(ptr_u *)&g_1424f66d0;
        if (v4 != NULL) {
            v5 = (struct s_140640c70_33 *)v3->f0x50_64;
            if (v5 == NULL) goto continue_b26;
            while (v5 != v4) {
                v5 = (struct s_140640c70_33 *)v5->f0x80_64;
                if (v5 == NULL) goto continue_b26;
            }
        }
        if (*(uint64_u *)&g_1424ff820 == 0) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
        }
        v6 = *(ptr_u *)&g_1424ff820;
        if (v6 == NULL) {
            this->vt->vf17_DumpTempAllocsToFile(this, v3, 1) /* likely */;
        } else {
            v7 = (struct s_140640c70_33 *)v3->f0x50_64;
            while (v7 != NULL) {
                if (v7 == v6) {
                    this->vt->vf17_DumpTempAllocsToFile(this, v3, 1) /* likely */;
                    goto continue_b26;
                }
                v7 = (struct s_140640c70_33 *)v7->f0x80_64;
            }
            if (*(uint64_u *)&g_1424f66a0 == 0) {
                *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                sub_14053e3c0();
            }
            v8 = *(ptr_u *)&g_1424f66a0;
            if (v8 == NULL) {
                this->vt->vf17_DumpTempAllocsToFile(this, v3, 1) /* likely */;
            } else {
                v9 = (struct s_140640c70_33 *)v3->f0x50_64;
                if (v9 == NULL) goto continue_b26;
                while (v9 != v8) {
                    v9 = (struct s_140640c70_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b26;
                }
                this->vt->vf17_DumpTempAllocsToFile(this, v3, 1) /* likely */;
            }
        }
    continue_b26:
        v10 = v2 + 1;
        v1 = v1 + 8;
        v2 = v10;
    } while (v2 < (int32_t)a2->f0x88_32);
    return;
}
