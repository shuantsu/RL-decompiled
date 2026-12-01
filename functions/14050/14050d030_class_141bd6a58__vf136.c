/* class_141bd6a58::vf136 @ 0x14050d030
 * name: class_141bd6a58::vf136 (vtable); C name class_141bd6a58__vf136
 * 633 bytes, 55 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050d0a3 sub_1404dc7b0
 *   0x14050d0af sub_1404e30e0
 *   0x14050d0f1 sub_1404631f0
 *   0x14050d146 sub_1404dc7b0
 *   0x14050d152 sub_1404e30e0
 *   0x14050d195 sub_1404f5700
 *   0x14050d1a6 sub_1404f5280
 *   0x14050d1c2 sub_1404f5280
 *   0x14050d1de sub_1404f5b80
 *   0x14050d1fa sub_1404f5040
 *   0x14050d22a sub_1404f6480
 *   0x14050d246 sub_1404f6240
 *   0x14050d262 sub_1404f6000
 *   0x14050d28d (indirect)
 * structure: 29 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f57b8 g_1424f57b8 read|write 8
 * class: class_141bd6a58 (slot 136, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 136 of 0x141bd6a58 vtable_141bd6a58 [code]
 * interface:
 *   signature: void class_141bd6a58__vf136(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd6a58::vf8 at 0x140507c6d, through class_141bd6a58::vf136 (vf136_DumpTempAllocsToFile)
 */
struct class_141bd6a58; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x50_64, f0x280_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14050d030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14050d030_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050d030_32) == 136, "");

// 0x14050d030 class_141bd6a58__vf136 (633 bytes)
// likely: that there is no result (heuristic)
void class_141bd6a58__vf136(struct class_141bd6a58 *this)
{
    struct class_141bd6a58 *v1, *v2, *v3, *v8;
    void *v4, *v12;
    struct s_14050d030_32 *v5, *v7, *v9;
    uint64_t v6, v13;
    uint32_t v10, v11;

    if (this == NULL) {
        return;
    }
    v1 = this;
    for (;;) {
        if (!((v1->f0x10_32 >> 9) & 1)) goto continue_14050d05e;
        return;
    continue_14050d05e:
        v1 = (struct class_141bd6a58 *)v1->f0x40_64;
        if (v1 == NULL) {
            v2 = this;
            for (;;) {
            continue_b5:
                v3 = (struct class_141bd6a58 *)v2->f0x280_64;
                if (v3 == NULL) {
                    return;
                }
                v4 = *(ptr_u *)&g_1424f57b8;
                if (v4 == NULL) {
                    *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
                    sub_1404e30e0();
                    v4 = *(ptr_u *)&g_1424f57b8;
                    if (v4 == NULL) goto break_b19;
                }
                v5 = (struct s_14050d030_32 *)v3->f0x50_64;
                while (v5 != NULL) {
                    if (v5 == v4) goto break_b19;
                    v5 = (struct s_14050d030_32 *)v5->f0x80_64;
                }
                v2 = (struct class_141bd6a58 *)v2->f0x280_64;
                if (v2 == NULL) {
                    return;
                }
                v6 = sub_1404631f0();
                if (v6 == 0) continue;
                v7 = (struct s_14050d030_32 *)v2->f0x50_64;
                if (v7 == NULL) {
                    return;
                }
                for (;;) {
                    if ((uint64_t)v7 == v6) goto continue_b5;
                    v7 = (struct s_14050d030_32 *)v7->f0x80_64;
                    if (v7 == NULL) break;
                }
                return;
            }
        }
    }
break_b19:
    v8 = (struct class_141bd6a58 *)v2->f0x280_64;
    if (v8 == NULL) {
        return;
    }
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
        sub_1404e30e0();
        v4 = *(ptr_u *)&g_1424f57b8;
        if (v4 == NULL) goto L_b26;
    }
    v9 = (struct s_14050d030_32 *)v8->f0x50_64;
    if (v9 == NULL) {
        return;
    }
    while (v9 != v4) {
        v9 = (struct s_14050d030_32 *)v9->f0x80_64;
        if (v9 == NULL) {
            return;
        }
    }
L_b26:
    v10 = (uint32_t)sub_1404f5700((void *)this + 816, v8);
    if ((uint32_t)sub_1404f5280((void *)this + 848, v8) != 0 || v10 != 0) {
        v11 = 1;
    } else {
        v11 = v10;
    }
    if ((uint32_t)sub_1404f5280((void *)this + 864, v8) != 0 || v11 != 0) {
        v11 = 1;
    }
    if ((uint32_t)sub_1404f5b80((void *)this + 832, v8) != 0 || v11 != 0) {
        v11 = 1;
    }
    if ((uint32_t)sub_1404f5040((void *)this + 800, v8) != 0 || v11 != 0) {
        v11 = 1;
    }
    v12 = (void *)this + 688;
    v13 = 2;
    do {
        if ((uint32_t)sub_1404f6480(*(uint64_u *)v12 + 16, v8) != 0 || v11 != 0) {
            v11 = 1;
        }
        if ((uint32_t)sub_1404f6240(*(uint64_u *)v12 + 32, v8) != 0 || v11 != 0) {
            v11 = 1;
        }
        if ((uint32_t)sub_1404f6000(*(uint64_u *)v12 + 48, v8) != 0 || v11 != 0) {
            v11 = 1;
        }
        v12 = v12 + 8;
        v13 = v13 - 1;
    } while (v13 != 0);
    if (v11 == 0) {
        return;
    }
    this->vt->vf134(this) /* likely */;
    return;
}
