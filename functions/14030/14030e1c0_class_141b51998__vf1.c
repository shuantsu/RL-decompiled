/* class_141b51998::vf1 @ 0x14030e1c0
 * name: class_141b51998::vf1 (vtable); C name class_141b51998__vf1
 * 733 bytes, 25 blocks, 158 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030e2ce ReadFile (import)
 *   0x14030e2fb sub_1403e4030
 *   0x14030e31b sub_1403963c0
 *   0x14030e384 sub_1403963c0
 *   0x14030e3b4 memcpy (import)
 *   0x14030e3ee ReadFile (import)
 *   0x14030e425 sub_1403e4030
 *   0x14030e446 sub_1403963c0
 *   0x14030e48c __security_check_cookie
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b4fea0 u"ReadFile failed: Count=%i BufferCount=%i Error=%s"
 *   0x141b4ff60 u"ReadFile failed: Count=%i Length=%i Error=%s for file %s"
 *   0x141b4ffe0 u"ReadFile beyond EOF %i+%i/%i for file %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b51998 (slot 1, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 1 of 0x141b51998 vtable_141b51998 [code]
 * interface:
 *   signature: void class_141b51998__vf1(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab3f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abbf, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abe4, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac0f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ac2d, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 8 more (xrefs --function)
 */
struct class_141b51998; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa0_64, f0xa8_32, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14030e1c0 class_141b51998__vf1 (733 bytes)
// likely: that there is no result (heuristic)
void class_141b51998__vf1(struct class_141b51998 *this, uint64_t a2, int32_t a3)
{
    uint32_t v1;
    int32_t v2, v7, v8, v14, v15, v16, v17, v23, v26;
    uint64_t v3, v4, v9, v11, v18, v21, v24, v25;
    int64_t v5, v6, v13, v22;
    struct s_1403963c0_0 *v10, *v19;
    void *v12, *v20;
    uint32_t local_858;
    uint8_t local_848[2048];

    if (a3 < 1) {
        return;
    }
    v1 = a3;
    for (;;) {
        v2 = this->f0xd0_32;
        v3 = this->f0xc0_64;
        v4 = this->f0xc8_64;
        v5 = v2 - v3 + v4;
        v6 = v1;
        v7 = v6 <= v5 ? v1 : (uint32_t)v5;
        if (v7 > 0) {
            v8 = v7;
            goto continue_b15;
        }
        if (v1 > 1023) {
            v9 = this->f0x90_64;
            local_858 = 0;
            ReadFile(v9, a2, v6, &local_858, 0) /* likely */;
            if (local_858 != v1) {
                v10 = (struct s_1403963c0_0 *)this->f0xb0_64;
                this->f0x3c_32 = 1;
                if (this->f0xa8_32 == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = this->f0xa0_64;
                }
                v12 = (void *)sub_1403e4030(local_848, 1024, 0);
                sub_1403963c0(v10, u"ReadFile failed: Count=%i Length=%i Error=%s for file %s", local_858, v6, v12, v11) /* likely */;
            }
            this->f0xc0_64 = this->f0xc0_64 + v6;
            this->f0xc8_64 = this->f0xc8_64 + v6;
            break;
        }
        if (v4 == 0 || v2 == 0 || v4 != v3) {
            v13 = this->f0xb8_64 - v3;
            this->f0xc8_64 = v3;
            local_858 = 0;
            v14 = v13 < 2147483648 ? (uint32_t)v13 : 0x7fffffff;
            v15 = 1024 - ((uint32_t)v3 & 0x3ff);
            v16 = v15 <= v14 ? v15 : v14;
            v17 = v16 > -1 ? v16 : 0;
            v18 = this->f0x90_64;
            this->f0xd0_32 = v17;
            ReadFile(v18, (void *)this + 212, (uint32_t)v17, &local_858, 0) /* likely */;
            if (local_858 != this->f0xd0_32) {
                v19 = (struct s_1403963c0_0 *)this->f0xb0_64;
                this->f0x3c_32 = 1;
                v20 = (void *)sub_1403e4030(local_848, 1024, 0);
                sub_1403963c0(v19, u"ReadFile failed: Count=%i BufferCount=%i Error=%s", local_858, this->f0xd0_32, v20) /* likely */;
            }
        }
        v21 = this->f0xc0_64;
        v22 = (int32_t)this->f0xd0_32 - v21 + this->f0xc8_64;
        v23 = v6 <= v22 ? v1 : (uint32_t)v22;
        if (v23 <= 0) {
            this->f0x3c_32 = 1;
            if (this->f0xa8_32 == 0) {
                v24 = (uint64_t)&g_141a682c0;
            } else {
                v24 = this->f0xa0_64;
            }
            sub_1403963c0(this->f0xb0_64, u"ReadFile beyond EOF %i+%i/%i for file %s", v21, v6, this->f0xb8_64, v24) /* likely */;
        }
        if (this->f0x3c_32 != 0) break;
        v8 = v23;
    continue_b15:
        v25 = v8;
        memcpy(a2, (void *)this + (this->f0xc0_64 - this->f0xc8_64 + 212), v25) /* likely */;
        this->f0xc0_64 = this->f0xc0_64 + v25;
        v26 = v1 - v8;
        if (v26 <= 0) break;
        v1 = v26;
        a2 = a2 + v25;
    }
    return;
}
