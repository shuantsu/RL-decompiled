/* class_141bf0010::vf4 @ 0x14054fde0
 * name: class_141bf0010::vf4 (vtable); C name class_141bf0010__vf4
 * 502 bytes, 18 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054fe6c (indirect)
 *   0x14054fe7f sub_140548830
 *   0x14054fe99 (indirect)
 *   0x14054fed2 (indirect)
 *   0x14054fee1 sub_140548830
 *   0x14054fefb (indirect)
 *   0x14054ff20 sub_140548830
 *   0x14054ff4c (indirect)
 *   0x14054ff5f sub_140548830
 *   0x14054ff79 (indirect)
 *   0x14054ff98 (indirect)
 *   0x14054ffa8 memcpy (import)
 *   0x14054ffba (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6b58 g_1424f6b58 read|write 4
 *   0x1424f6b60 g_1424f6b60 read|addr|indexed 8
 *   0x1424f6b68 g_1424f6b68 read|write|addr|indexed 4
 *   0x1424f6b6c g_1424f6b6c read|write|addr|indexed 4
 * class: class_141bf0010 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141bf0010 vtable_141bf0010 [code]
 * interface:
 *   signature: void class_141bf0010__vf4(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bf0010; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x40_32, f0x44_32 */

// 0x14054fde0 class_141bf0010__vf4 (502 bytes)
// likely: that there is no result (heuristic)
void class_141bf0010__vf4(struct class_141bf0010 *this)
{
    uint32_t v1, v6, v7;
    void *v2, *v3, *v5, *v9, *v12, *v14, *v15, *v17, *v19, *v21;
    uint64_t v4, v8, v10, v11, v13, v16, v18, v20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x38_32 << 1;
    if (v1 == 0) {
        return;
    }
    if (this->f0x40_32 == 0 || v1 > 1023) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 23)(v2, &shadow_0, 2, v1, 0, 1) /* likely */;
        v3 = (void *)this + 40;
        sub_140548830(v3, &shadow_0);
        v4 = shadow_0;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 229)(v5, v4) /* likely */;
        }
    } else {
        v6 = *(uint32_u *)&g_1424f6b58;
        *(uint32_u *)&g_1424f6b58 = v6 + 1;
        v7 = v6 & 0x3f;
        this->f0x44_32 = v7;
        v8 = (uint64_t)v7 << 4;
        v9 = (void *)g_1424f6b60 + v8;
        v10 = v8 + (uint64_t)g_1424f6b6c;
        if (*(uint32_u *)v10 == 0) {
            v11 = v8 + (uint64_t)g_1424f6b68;
            if (*(uint32_u *)v11 == 0) {
                v12 = *(ptr_u *)&g_1424f43b0;
                VCALL(v12, 23)(v12, &shadow_0, 2, 1024, 0, 1) /* likely */;
                sub_140548830(v9, &shadow_0);
                v13 = shadow_0;
                if (v13 != 0) {
                    v14 = *(ptr_u *)&g_1424f43b0;
                    VCALL(v14, 229)(v14, v13) /* likely */;
                }
                if (*(uint64_u *)v9 != 0) {
                    *(uint32_u *)v11 = 1024;
                    *(uint32_u *)v10 = 1;
                }
            }
            v3 = (void *)this + 40;
            sub_140548830(v3, v9);
        } else {
            this->f0x44_32 = 0xffffffff;
            v15 = *(ptr_u *)&g_1424f43b0;
            VCALL(v15, 23)(v15, &shadow_0, 2, v1, 0, 1) /* likely */;
            v3 = (void *)this + 40;
            sub_140548830(v3, &shadow_0);
            v16 = shadow_0;
            if (v16 != 0) {
                v17 = *(ptr_u *)&g_1424f43b0;
                VCALL(v17, 229)(v17, v16) /* likely */;
            }
        }
    }
    v18 = *(uint64_u *)v3;
    if (v18 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        v20 = VCALL(v19, 26)(v19, v18, 0, v1) /* likely */;
        memcpy(v20, this->f0x30_64, v1) /* likely */;
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 27)(v21, *(uint64_u *)v3) /* likely */;
    }
    return;
}
