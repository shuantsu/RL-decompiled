/* class_141d5f510::vf4 @ 0x140b7dfa0
 * name: class_141d5f510::vf4 (vtable); C name class_141d5f510__vf4
 * 332 bytes, 15 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b7dfd8 (indirect)
 *   0x140b7dffa (indirect)
 *   0x140b7e01b (indirect)
 *   0x140b7e035 (indirect)
 *   0x140b7e06a (indirect)
 *   0x140b7e0d6 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141d5f510 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141d5f510 vtable_141d5f510 [code]
 * interface:
 *   signature: void class_141d5f510__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f510; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_32 */

// 0x140b7dfa0 class_141d5f510__vf4 (332 bytes)
// likely: that there is no result (heuristic)
void class_141d5f510__vf4(struct class_141d5f510 *this)
{
    uint32_t v1, v10, v17, v18, v19;
    void *v2, *v6, *v7, *v8, *v11, *v12, *v16;
    uint64_t v3, v4, v5, v9, v14, v15;
    int32_t v13, v20, v21, v22;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x40_32;
    v2 = *(ptr_u *)&g_1424f43b0;
    VCALL(v2, 28)(v2, &shadow_0, (v1 * v1) << 3, 0, 1) /* likely */;
    v3 = shadow_0;
    v4 = this->f0x28_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 202)(v6, v3) /* likely */;
        v5 = shadow_0;
    }
    this->f0x28_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 228)(v7, v4) /* likely */;
        v5 = shadow_0;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 228)(v8, v5) /* likely */;
    }
    v9 = this->f0x28_64;
    if (v9 == 0) {
        return;
    }
    v10 = this->f0x40_32;
    v11 = *(ptr_u *)&g_1424f43b0;
    v12 = (void *)VCALL(v11, 29)(v11, v9, 0, (v10 * v10) << 3, 0) /* likely */;
    v13 = this->f0x40_32;
    if (v13 < 1) {
        v14 = 0;
        v15 = (uint32_t)v13;
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 30)(v16, this->f0x28_64, v14, v15) /* likely */;
        return;
    }
    v15 = (uint32_t)v13;
    v17 = 0;
    do {
        if ((int32_t)v15 < 1) {
            v18 = v15;
            goto continue_b12;
        }
        v19 = 0;
        do {
            *(uint32_u *)v12 = v_sitof32x4((uint128_t)v19);
            *(uint32_u *)(v12 + 4) = v_sitof32x4((uint128_t)v17);
            v12 = v12 + 8;
            v20 = v19 + 1;
            v21 = this->f0x40_32;
            v19 = v20;
        } while ((int32_t)v19 < v21);
        v18 = v21;
    continue_b12:
        v22 = v17 + 1;
        v15 = v18;
        v17 = v22;
    } while ((int32_t)v17 < (int32_t)v18);
    v14 = (uint32_t)v22;
    v16 = *(ptr_u *)&g_1424f43b0;
    VCALL(v16, 30)(v16, this->f0x28_64, v14, v15) /* likely */;
    return;
}
