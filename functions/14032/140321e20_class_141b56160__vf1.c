/* class_141b56160::vf1 @ 0x140321e20
 * name: class_141b56160::vf1 (vtable); C name class_141b56160__vf1
 * 564 bytes, 31 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140321e88 memcpy (import)
 *   0x140321f60 (indirect)
 *   0x140321f73 Sleep (import)
 *   0x140321f88 (indirect)
 *   0x140321fc0 memcpy (import)
 *   0x140322011 memcpy (import)
 * structure: 16 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b56160 (slot 1, overrides class_141b55e78::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141b56160 vtable_141b56160 [code]
 * interface:
 *   signature: void class_141b56160__vf1(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b56160::vf20 at 0x140317f1f, through class_141b56160::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b56160::vf20 at 0x140317f42, through class_141b56160::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf7_off496 at 0x14037aa44, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab1f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037ab3f, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abbf, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual caller (likely): class_141b65cb0::vf8_off496 at 0x14037abe4, through class_141a681c8::vf1 (vf1_DumpTempAllocsToFile)
 * virtual callers: 10 more (xrefs --function)
 */
struct class_141b56160; /* likely: a class, its layout is in types.h; fields used here: f0xb0_32, f0xb0_64, f0xf8_64, f0x108_64, f0x110_32, f0x120_32 */

// 0x140321e20 class_141b56160__vf1 (564 bytes)
// likely: that there is no result (heuristic)
void class_141b56160__vf1(struct class_141b56160 *this, uint64_t a2, int32_t a3)
{
    int32_t v1, v7, v10, v13, v14, v17, v18, v21, v22, v23;
    uint64_t v2, v4, v9, v11, v12, v15, v19, v20, v24;
    int64_t v3, v5, v8, v16;
    void *v6;

    if (a3 == 0) {
        return;
    }
    v1 = this->f0x120_32;
    v2 = a3;
    if (v1 >= 0) {
        v3 = this->f0xb0_64;
        v4 = ((int64_t)v1 << 5) + this->f0x108_64;
        v5 = *(uint64_u *)v4;
        if (v3 >= v5 && (int64_t)(v2 + v3) <= *(int64_u *)(v4 + 8)) {
            memcpy(a2, *(uint64_u *)(v4 + 16) - v5 + v3, v2, v5) /* likely */;
            this->f0xb0_64 = this->f0xb0_64 + v2;
            return;
        }
    }
    v6 = (void *)this->f0x108_64;
    v7 = this->f0x110_32;
    v8 = this->f0xb0_64;
    v9 = ((int64_t)v7 << 5) + (uint64_t)v6;
    if ((uint64_t)v6 == v9) {
        v10 = v7;
    } else {
        v10 = 0;
        while (*(int64_u *)(v6 + 8) <= v8 || *(int64_u *)v6 > v8) {
            v6 = v6 + 32;
            if ((uint64_t)v6 == v9) {
                v10 = v7;
                break;
            }
            v10 = v10 + 1;
        }
    }
    v11 = (uint32_t)a3;
    v12 = (int64_t)v10 << 5;
    v13 = v11;
    v14 = v10;
    while (v14 < (int32_t)this->f0x110_32) {
        v15 = v12 + this->f0x108_64;
        if (v8 < *(int64_u *)v15) goto continue_b18;
        if (v13 != 0 && v8 >= *(int64_u *)(v15 + 8)) goto continue_b18;
        if (*(uint32_u *)(v15 + 24) != 0) break;
        v16 = *(uint64_u *)(v15 + 8);
        if (v13 + v8 <= v16) goto L_b21;
        v17 = (uint32_t)v16 - (uint32_t)v8;
        v8 = v8 + v17;
        v13 = v13 - v17;
    continue_b18:
        v18 = v14 + 1;
        v12 = v12 + 32;
        v14 = v18;
    }
    if ((uint32_t)this->vt->vf17(this, this->f0xb0_64, v11) /* likely */ == 0) {
        do {
            Sleep(0.0) /* likely */;
        } while ((uint32_t)this->vt->vf17(this, this->f0xb0_64, v11) /* likely */ == 0);
    }
L_b21:
    v19 = (int64_t)v10 << 5;
    if (this->f0xf8_64 == 0) {
        for (;;) {
            v20 = v19 + this->f0x108_64;
            v21 = *(uint32_u *)(v20 + 8) - this->f0xb0_32;
            v22 = (int32_t)v2 <= v21 ? (uint32_t)v2 : (uint32_t)v21;
            memcpy(a2, *(uint64_u *)(v20 + 16) - *(uint64_u *)v20 + this->f0xb0_64, (int64_t)v22) /* likely */;
            this->f0xb0_64 = this->f0xb0_64 + v22;
            v23 = (uint32_t)v2 - v22;
            if (v23 < 1) break;
            a2 = a2 + v22;
            v19 = v19 + 32;
            v2 = (uint32_t)v23;
            v10 = v10 + 1;
        }
    } else {
        v24 = v19 + this->f0x108_64;
        memcpy(a2, *(uint64_u *)(v24 + 16) - *(uint64_u *)v24 + this->f0xb0_64, v2) /* likely */;
        this->f0xb0_64 = this->f0xb0_64 + v2;
    }
    this->f0x120_32 = v10;
    return;
}
