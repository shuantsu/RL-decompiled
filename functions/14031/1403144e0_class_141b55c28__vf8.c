/* class_141b55c28::vf8 @ 0x1403144e0
 * name: class_141b55c28::vf8 (vtable); C name class_141b55c28__vf8
 * 201 bytes, 11 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031451f (indirect)
 *   0x14031453f (indirect)
 *   0x14031455f (indirect)
 *   0x14031457d (indirect)
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55c28 (slot 8, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 8 of 0x141b55c28 vtable_141b55c28 [code]
 * interface:
 *   signature: i64@rax class_141b55c28__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55c28; /* likely: a class, its layout is in types.h; fields used here: f0x50_32 */

// 0x1403144e0 class_141b55c28__vf8 (201 bytes)
// likely: the result (heuristic)
struct class_141b55c28 *class_141b55c28__vf8(struct class_141b55c28 *this, void *a2)
{
    uint64_t v1, v4;
    int32_t v2, v3, v5, v6;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    if (this->f0x50_32 == 0) {
        this->vt->vf1_DumpTempAllocsToFile(this, shadow_0, 4) /* likely */;
    } else {
        v1 = (uint64_t)&shadow_0[3];
        v2 = 3;
        do {
            this->vt->vf1_DumpTempAllocsToFile(this, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (this->f0x50_32 == 0) {
        this->vt->vf1_DumpTempAllocsToFile(this, shadow_1, 4) /* likely */;
    } else {
        v4 = (uint64_t)&shadow_1[3];
        v5 = 3;
        do {
            this->vt->vf1_DumpTempAllocsToFile(this, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    *(uint32_u *)shadow_0 = *(uint32_u *)shadow_0;
    *(uint32_u *)&shadow_0[4] = *(uint32_u *)shadow_1;
    *(uint64_u *)a2 = *(uint64_u *)shadow_0;
    return this;
}
