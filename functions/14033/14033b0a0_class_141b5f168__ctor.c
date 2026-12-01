/* class_141b5f168::class_141b5f168 @ 0x14033b0a0
 * name: class_141b5f168::class_141b5f168 (vtable); C name class_141b5f168__ctor
 * 262 bytes, 12 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033b0bb class_141b72ed8::class_141b72ed8 (2)
 *   0x14033b0f9 sub_1402d7bd0
 *   0x14033b11f sub_140324c10
 *   0x14033b15f sub_140324c10
 *   0x14033b17f memcpy (import)
 *   0x14033b184 sub_140347be0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5a810 u"txt;Text files"
 * globals:
 *   0x141b5f168 g_141b5f168 stored
 * constructor candidate of class_141b5f168 [likely: installs]
 * interface:
 *   signature: void class_141b5f168__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5f168; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x70_64, f0x90_64, f0x98_32, f0x9c_32, f0xa0_32 */

// 0x14033b0a0 class_141b5f168__ctor (262 bytes)
// likely: that there is no result (heuristic)
void class_141b5f168__ctor(struct class_141b5f168 *this)
{
    int32_t v1, v2, v3, v4, v9;
    uint64_t v5, v6, v8;
    void *v7;

    if (this == NULL) {
        return;
    }
    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141b5f168;
    if (!((this->f0x10_32 >> 9) & 1)) {
        return;
    }
    v1 = this->f0x98_32;
    v2 = v1 + 1;
    this->f0x98_32 = v2;
    v3 = this->f0x9c_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 16);
        this->f0x9c_32 = v4;
        v5 = this->f0x90_64;
        if (v5 != 0 || v4 >= 1) {
            this->f0x90_64 = sub_140324c10(v5, (uint32_t)(v4 << 4), 8) /* likely */;
        }
    }
    v6 = ((int64_t)v1 << 4) + this->f0x90_64;
    if (v6 != 0) {
        *(uint64_u *)v6 = 0;
        v7 = (void *)(v6 + 8);
        *(uint32_u *)v7 = 15;
        *(uint32_u *)(v6 + 12) = 15;
        v8 = sub_140324c10(0, 30, 8) /* likely */;
        *(uint64_u *)v6 = v8;
        v9 = *(uint32_u *)v7;
        if (v9 != 0) {
            memcpy(v8, u"txt;Text files", (int64_t)v9 << 1) /* likely */;
        }
    }
    this->f0x70_64 = sub_140347be0();
    this->f0xa0_32 = this->f0xa0_32 & 0xfffffffe;
    this->f0xa0_32 = this->f0xa0_32 | 8;
    return;
}
