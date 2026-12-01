/* class_141bd65c8::vf136 @ 0x14050cdd0
 * name: class_141bd65c8::vf136 (vtable); C name class_141bd65c8__vf136
 * 601 bytes, 52 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14050ce43 sub_1404dc7b0
 *   0x14050ce4f sub_1404e30e0
 *   0x14050ce91 sub_1404631f0
 *   0x14050cee6 sub_1404dc7b0
 *   0x14050cef2 sub_1404e30e0
 *   0x14050cf35 sub_1404f54c0
 *   0x14050cf46 sub_1404f5dc0
 *   0x14050cf62 sub_1404f5940
 *   0x14050cf7e sub_1404f4e00
 *   0x14050cfaa sub_1404f6480
 *   0x14050cfc6 sub_1404f6240
 *   0x14050cfe2 sub_1404f6000
 *   0x14050d00d (indirect)
 * structure: 28 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f57b8 g_1424f57b8 read|write 8
 * class: class_141bd65c8 (slot 136, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 136 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 136 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: void class_141bd65c8__vf136(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bd65c8::vf8 at 0x140507b8d, through class_141bd65c8::vf136 (vf136_DumpTempAllocsToFile)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x40_64, f0x50_64, f0x280_64 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14050cdd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14050cdd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14050cdd0_32) == 136, "");

// 0x14050cdd0 class_141bd65c8__vf136 (601 bytes)
// likely: that there is no result (heuristic)
void class_141bd65c8__vf136(struct class_141bd65c8 *this)
{
    struct class_141bd65c8 *v1, *v2, *v3, *v8;
    void *v4, *v12;
    struct s_14050cdd0_32 *v5, *v7, *v9;
    uint64_t v6, v13;
    uint32_t v10, v11;

    if (this == NULL) {
        return;
    }
    v1 = this;
    for (;;) {
        if (!((v1->f0x10_32 >> 9) & 1)) goto continue_14050cdfe;
        return;
    continue_14050cdfe:
        v1 = (struct class_141bd65c8 *)v1->f0x40_64;
        if (v1 == NULL) {
            v2 = this;
            for (;;) {
            continue_b5:
                v3 = (struct class_141bd65c8 *)v2->f0x280_64;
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
                v5 = (struct s_14050cdd0_32 *)v3->f0x50_64;
                while (v5 != NULL) {
                    if (v5 == v4) goto break_b19;
                    v5 = (struct s_14050cdd0_32 *)v5->f0x80_64;
                }
                v2 = (struct class_141bd65c8 *)v2->f0x280_64;
                if (v2 == NULL) {
                    return;
                }
                v6 = sub_1404631f0();
                if (v6 == 0) continue;
                v7 = (struct s_14050cdd0_32 *)v2->f0x50_64;
                if (v7 == NULL) {
                    return;
                }
                for (;;) {
                    if ((uint64_t)v7 == v6) goto continue_b5;
                    v7 = (struct s_14050cdd0_32 *)v7->f0x80_64;
                    if (v7 == NULL) break;
                }
                return;
            }
        }
    }
break_b19:
    v8 = (struct class_141bd65c8 *)v2->f0x280_64;
    if (v8 == NULL) {
        return;
    }
    if (v4 == NULL) {
        *(uint64_u *)&g_1424f57b8 = sub_1404dc7b0(u"Engine");
        sub_1404e30e0();
        v4 = *(ptr_u *)&g_1424f57b8;
        if (v4 == NULL) goto L_b26;
    }
    v9 = (struct s_14050cdd0_32 *)v8->f0x50_64;
    if (v9 == NULL) {
        return;
    }
    while (v9 != v4) {
        v9 = (struct s_14050cdd0_32 *)v9->f0x80_64;
        if (v9 == NULL) {
            return;
        }
    }
L_b26:
    v10 = (uint32_t)sub_1404f54c0((void *)this + 816, v8);
    if ((uint32_t)sub_1404f5dc0((void *)this + 848, v8) != 0 || v10 != 0) {
        v11 = 1;
    } else {
        v11 = v10;
    }
    if ((uint32_t)sub_1404f5940((void *)this + 832, v8) != 0 || v11 != 0) {
        v11 = 1;
    }
    if ((uint32_t)sub_1404f4e00((void *)this + 800, v8) != 0 || v11 != 0) {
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
