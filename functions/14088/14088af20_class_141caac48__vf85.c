/* class_141caac48::vf85 @ 0x14088af20
 * name: class_141caac48::vf85 (vtable); C name class_141caac48__vf85
 * 379 bytes, 27 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14088af63 (indirect)
 *   0x14088af7a sub_140854550
 *   0x14088afc8 sub_140324c10
 *   0x14088b019 sub_140324c10
 *   0x14088b069 sub_140324c10
 * structure: 16 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141caac48 (slot 85, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*); also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 85 of 0x141caac48 vtable_141caac48 [code]
 *   slot 85 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 85 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void class_141caac48__vf85(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x110_64, f0x118_32, f0x120_64, f0x128_32, f0x148_64, f0x150_32 */

// 0x14088af20 class_141caac48__vf85 (379 bytes)
// likely: that there is no result (heuristic)
void class_141caac48__vf85(struct class_141caac48 *this)
{
    uint64_t v1, v5, v7, v9, v11, v13, v16, v18, v20, v23;
    int32_t v2, v4, v6, v10, v12, v17, v19, v24;
    void *v3, *v8, *v14, *v15, *v21, *v22;

    if ((int32_t)this->f0x150_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x148_64);
            if (v3 != NULL) {
                VCALL(v3, 85)(v3) /* likely */;
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x150_32);
    }
    if (sub_140854550(this) != 0) {
        return;
    }
    if ((int32_t)this->f0x108_32 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = this->f0x100_64 + v5;
            *(uint32_u *)(v7 + 8) = 0;
            v8 = (void *)(v7 + 12);
            if (*(uint32_u *)v8 == 0) goto continue_b11;
            *(uint32_u *)v8 = 0;
            v9 = *(uint64_u *)v7;
            if (v9 != 0) {
                *(uint64_u *)v7 = sub_140324c10(v9, 0, 8) /* likely */;
            }
        continue_b11:
            v10 = v6 + 1;
            v5 = v5 + 72;
            v6 = v10;
        } while (v6 < (int32_t)this->f0x108_32);
    }
    if ((int32_t)this->f0x118_32 >= 1) {
        v11 = 0;
        v12 = 0;
        do {
            v13 = this->f0x110_64 + v11;
            *(uint32_u *)(v13 + 16) = 0;
            v14 = (void *)(v13 + 20);
            if (*(uint32_u *)v14 == 0) goto continue_b17;
            *(uint32_u *)v14 = 0;
            v15 = (void *)(v13 + 8);
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                *(uint64_u *)v15 = sub_140324c10(v16, 0, 8) /* likely */;
            }
        continue_b17:
            v17 = v12 + 1;
            v11 = v11 + 88;
            v12 = v17;
        } while (v12 < (int32_t)this->f0x118_32);
    }
    if ((int32_t)this->f0x128_32 < 1) {
        return;
    }
    v18 = 0;
    v19 = 0;
    do {
        v20 = this->f0x120_64 + v18;
        *(uint32_u *)(v20 + 16) = 0;
        v21 = (void *)(v20 + 20);
        if (*(uint32_u *)v21 == 0) goto continue_b23;
        *(uint32_u *)v21 = 0;
        v22 = (void *)(v20 + 8);
        v23 = *(uint64_u *)v22;
        if (v23 != 0) {
            *(uint64_u *)v22 = sub_140324c10(v23, 0, 8) /* likely */;
        }
    continue_b23:
        v24 = v19 + 1;
        v18 = v18 + 56;
        v19 = v24;
    } while (v19 < (int32_t)this->f0x128_32);
    return;
}
