/* class_141ce3fb8::vf4 @ 0x1409043f0
 * name: class_141ce3fb8::vf4 (vtable); C name class_141ce3fb8__vf4
 * 405 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14090445e (indirect)
 *   0x14090446b sub_140548830
 *   0x140904485 (indirect)
 *   0x1409044a6 (indirect)
 *   0x14090450e (indirect)
 *   0x140904544 (indirect)
 *   0x140904554 sub_140548830
 *   0x14090456e (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ce3fb8 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141ce3fb8 vtable_141ce3fb8 [code]
 * interface:
 *   signature: void class_141ce3fb8__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce3fb8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_32, f0x34_32, f0x38_32, f0x48_64, f0x50_32 */

// 0x1409043f0 class_141ce3fb8__vf4 (405 bytes)
// likely: that there is no result (heuristic)
void class_141ce3fb8__vf4(struct class_141ce3fb8 *this)
{
    uint32_t v1, v2, v8, v12, v13, v14, v19;
    void *v3, *v5, *v6, *v7, *v10, *v20, *v22;
    uint64_t v4, v9, v15, v21;
    int32_t v11, v16, v17, v18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x50_32;
    v2 = v1 << 2;
    if (v1 == 0) {
        return;
    }
    if (this->f0x38_32 != 0) {
        *(uint32_u *)shadow_0 = 0;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 24)(v3, &shadow_1, 4, v2, 1, this->f0x34_32, shadow_0) /* likely */;
        sub_140548830((void *)this + 40, &shadow_1);
        v4 = shadow_1;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_1424f43b0;
            VCALL(v5, 229)(v5, v4) /* likely */;
        }
        v6 = *(ptr_u *)&g_1424f43b0;
        v7 = (void *)VCALL(v6, 26)(v6, this->f0x28_64, 0, *(uint32_u *)shadow_0 * v2) /* likely */;
        v8 = *(uint32_u *)shadow_0;
        if (v8 == 0) {
            v9 = __clobbered_r8;
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 27)(v10, this->f0x28_64, v9, v7) /* likely */;
            return;
        }
        v11 = this->f0x50_32;
        v12 = v8;
        v13 = 0;
        v14 = 0;
        do {
            if (v11 < 1) {
                v9 = 0;
                goto continue_b10;
            }
            v15 = 0;
            v16 = 0;
            do {
                *(uint32_u *)v7 = *(uint32_u *)(this->f0x48_64 + v15) + v13;
                v7 = v7 + 4;
                v17 = v16 + 1;
                v18 = this->f0x50_32;
                v15 = v15 + 4;
                v16 = v17;
            } while (v16 < v18);
            v12 = *(uint32_u *)shadow_0;
            v9 = (uint32_t)v17;
            v11 = v18;
        continue_b10:
            v19 = v14 + 1;
            v13 = v13 + this->f0x30_32;
            v14 = v19;
        } while (v14 < v12);
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 27)(v10, this->f0x28_64, v9, v7) /* likely */;
        return;
    }
    v20 = *(ptr_u *)&g_1424f43b0;
    VCALL(v20, 23)(v20, shadow_0, 4, v2, (void *)this + 64, 1) /* likely */;
    sub_140548830((void *)this + 40, shadow_0);
    v21 = *(uint64_u *)shadow_0;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 229)(v22, v21) /* likely */;
    }
    return;
}
