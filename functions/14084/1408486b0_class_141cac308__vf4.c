/* class_141cac308::vf4 @ 0x1408486b0
 * name: class_141cac308::vf4 (vtable); C name class_141cac308__vf4
 * 510 bytes, 21 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408486f8 (indirect)
 *   0x14084871d (indirect)
 *   0x140848739 (indirect)
 *   0x14084877d (indirect)
 *   0x1408487da (indirect)
 *   0x14084881b (indirect)
 *   0x14084883d (indirect)
 *   0x140848861 (indirect)
 *   0x14084887e (indirect)
 *   0x14084889c (indirect)
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422dd02c g_1422dd02c addr
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141cac308 (slot 4, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 4 of 0x141cac308 vtable_141cac308 [code]
 * interface:
 *   signature: void class_141cac308__vf4(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cac308; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64 */

// 0x1408486b0 class_141cac308__vf4 (510 bytes)
// likely: that there is no result (heuristic)
void class_141cac308__vf4(struct class_141cac308 *this)
{
    void *v1, *v4, *v5, *v8, *v9, *v11, *v15, *v17, *v21, *v22, *v23, *v25;
    uint64_t v2, v3, v10, v13, v18, v19, v20, v24;
    uint32_t v6, v7;
    bool v12;
    int64_t v14;
    int32_t v16;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 34)(v1, &shadow_1, 2048, 2048, 2, 12, 128, 0) /* likely */;
    v2 = shadow_1;
    v3 = this->f0x28_64;
    if (v2 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 200)(v4, v2) /* likely */;
    }
    this->f0x28_64 = v2;
    if (v3 != 0) {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 226)(v5, v3) /* likely */;
    }
    v6 = 0;
    v7 = 2048;
    v8 = (void *)&g_1422dd02c;
    do {
        v9 = *(ptr_u *)&g_1424f43b0;
        v10 = v6;
        v11 = (void *)VCALL(v9, 43)(v9, shadow_1, v10, 1, &shadow_0, 0) /* likely */;
        v12 = (int32_t)v7 < 1;
        if (v12) goto continue_1408487c2;
        v13 = v7;
        do {
            if (v12) goto continue_1408487ad;
            v14 = 0;
            do {
                *(uint32_u *)(v11 + (v14 << 2)) = *(uint32_u *)v8;
                v14 = v14 + 1;
            } while (v14 < (int32_t)v7);
        continue_1408487ad:
            v11 = v11 + ((uint64_t)shadow_0 & 0xfffffffffffffffc);
            v13 = v13 - 1;
        } while (v13 != 0);
    continue_1408487c2:
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 44)(v15, shadow_1, v10, 0) /* likely */;
        v16 = v6 + 1;
        v6 = v16;
        v7 = (int32_t)v7 >> 1;
        v8 = v8 - 4;
    } while ((int32_t)v6 < 12);
    local_48 = 0;
    local_38 = 0;
    local_30 = 0;
    v17 = *(ptr_u *)&g_1424f43b0;
    VCALL(v17, 3)(v17, &shadow_2, &local_48) /* likely */;
    v18 = shadow_2;
    v19 = this->f0x30_64;
    if (v18 == 0) {
        v20 = v18;
    } else {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 216)(v21, v18) /* likely */;
        v20 = shadow_2;
    }
    this->f0x30_64 = v18;
    if (v19 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 242)(v22, v19) /* likely */;
        v20 = shadow_2;
    }
    if (v20 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 242)(v23, v20) /* likely */;
    }
    v24 = shadow_1;
    if (v24 != 0) {
        v25 = *(ptr_u *)&g_1424f43b0;
        VCALL(v25, 225)(v25, v24) /* likely */;
    }
    return;
}
