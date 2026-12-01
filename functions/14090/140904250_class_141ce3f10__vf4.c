/* class_141ce3f10::vf4 @ 0x140904250
 * name: class_141ce3f10::vf4 (vtable); C name class_141ce3f10__vf4
 * 403 bytes, 15 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409042c2 (indirect)
 *   0x1409042cf sub_140548830
 *   0x1409042e9 (indirect)
 *   0x14090430a (indirect)
 *   0x140904372 (indirect)
 *   0x1409043a5 (indirect)
 *   0x1409043b5 sub_140548830
 *   0x1409043cf (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141ce3f10 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141ce3f10 vtable_141ce3f10 [code]
 * interface:
 *   signature: void class_141ce3f10__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce3f10; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_16, f0x30_32, f0x34_32, f0x38_32, f0x48_64, f0x50_32 */

// 0x140904250 class_141ce3f10__vf4 (403 bytes)
// likely: that there is no result (heuristic)
void class_141ce3f10__vf4(struct class_141ce3f10 *this)
{
    uint32_t v1, v2, v3, v9, v14, v15, v20;
    void *v4, *v6, *v7, *v8, *v11, *v21, *v23;
    uint64_t v5, v10, v16, v22;
    int32_t v12, v17, v18, v19;
    uint16_t v13;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = this->f0x50_32;
    v2 = v1 << 1;
    if (v1 == 0) {
        return;
    }
    if (this->f0x38_32 != 0) {
        *(uint32_u *)shadow_0 = 0;
        v3 = 0xffff / (uint64_t)this->f0x30_32;
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 24)(v4, &shadow_1, 2, v2, 1, this->f0x34_32 <= v3 ? this->f0x34_32 : v3, shadow_0) /* likely */;
        sub_140548830((void *)this + 40, &shadow_1);
        v5 = shadow_1;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 229)(v6, v5) /* likely */;
        }
        v7 = *(ptr_u *)&g_1424f43b0;
        v8 = (void *)VCALL(v7, 26)(v7, this->f0x28_64, 0, *(uint32_u *)shadow_0 * v2) /* likely */;
        v9 = *(uint32_u *)shadow_0;
        if (v9 == 0) {
            v10 = __clobbered_r8;
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 27)(v11, this->f0x28_64, v10, v8) /* likely */;
            return;
        }
        v12 = this->f0x50_32;
        v13 = 0;
        v14 = 0;
        v15 = v9;
        do {
            if (v12 < 1) {
                v10 = 0;
                goto continue_b10;
            }
            v16 = 0;
            v17 = 0;
            do {
                *(uint16_u *)v8 = v13 + *(uint16_u *)(this->f0x48_64 + v16);
                v8 = v8 + 2;
                v18 = v17 + 1;
                v19 = this->f0x50_32;
                v16 = v16 + 2;
                v17 = v18;
            } while (v17 < v19);
            v15 = *(uint32_u *)shadow_0;
            v12 = v19;
            v10 = (uint32_t)v18;
        continue_b10:
            v20 = v14 + 1;
            v13 = v13 + this->f0x30_16;
            v14 = v20;
        } while (v14 < v15);
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 27)(v11, this->f0x28_64, v10, v8) /* likely */;
        return;
    }
    v21 = *(ptr_u *)&g_1424f43b0;
    VCALL(v21, 23)(v21, shadow_0, 2, v2, (void *)this + 64, 1) /* likely */;
    sub_140548830((void *)this + 40, shadow_0);
    v22 = *(uint64_u *)shadow_0;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 229)(v23, v22) /* likely */;
    }
    return;
}
