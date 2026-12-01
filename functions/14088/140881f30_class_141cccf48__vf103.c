/* class_141cccf48::vf103 @ 0x140881f30
 * name: class_141cccf48::vf103 (vtable); C name class_141cccf48__vf103
 * 322 bytes, 17 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140881f5a sub_1408534e0
 *   0x140881f8b sub_1409d6050
 *   0x140881fb6 sub_140324c10
 *   0x140881fcf sub_1408534e0
 *   0x140882004 sub_140324820
 *   0x140882023 sub_140876610
 *   0x14088205c sub_140324820
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141caf470 u"Instigator"
 *   0x141cb40d8 u"Player Index"
 *   0x141cb40f8 u"Gamepad Id"
 * class: class_141cccf48 (slot 103, overrides sub_140882080; also inherited by 20 classes) [likely]
 * vtable slots:
 *   slot 103 of 0x141cccf48 vtable_141cccf48 [code]
 *   slot 103 of 0x141ccd2b0 vtable_141ccd2b0 [code]
 *   slot 103 of 0x141ccd618 vtable_141ccd618 [code]
 *   slot 103 of 0x141ccd980 vtable_141ccd980 [code]
 *   slot 103 of 0x141ccdce8 vtable_141ccdce8 [code]
 *   slot 103 of 0x141cce050 vtable_141cce050 [code]
 *   slot 103 of 0x141cce3b8 vtable_141cce3b8 [code]
 *   slot 103 of 0x141cce720 vtable_141cce720 [code]
 *   slot 103 of 0x141ccea88 vtable_141ccea88 [code]
 *   slot 103 of 0x141ccedf0 vtable_141ccedf0 [code]
 *   slot 103 of 0x141ccf158 vtable_141ccf158 [code]
 *   slot 103 of 0x141ccf4c0 vtable_141ccf4c0 [code]
 *   slot 103 of 0x141ccf830 vtable_141ccf830 [code]
 *   slot 103 of 0x141ccfb98 vtable_141ccfb98 [code]
 *   slot 103 of 0x141ccff00 vtable_141ccff00 [code]
 *   slot 103 of 0x141cd0268 vtable_141cd0268 [code]
 * interface:
 *   signature: void class_141cccf48__vf103(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cccf48::vf108 at 0x14085b4c0, through class_141cccf48::vf103
 */
struct class_141cccf48; /* likely: a class, its layout is in types.h; fields used here: f0x130_32, f0x158_64 */

// 0x140881f30 class_141cccf48__vf103 (322 bytes)
// likely: that there is no result (heuristic)
void class_141cccf48__vf103(struct class_141cccf48 *this)
{
    int32_t v1, v6, v10;
    void *v2, *v5, *v7, *v9, *v11;
    uint64_t v3, v4, v8, v12;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1408534e0(this, &local_18, u"Player Index");
    v1 = *(uint32_u *)local_10;
    if (v1 >= 1) {
        v2 = (void *)local_18;
        v3 = (uint32_t)v1;
        do {
            *(uint32_u *)*(uint64_u *)v2 = this->f0x130_32;
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    v4 = sub_1409d6050(this->f0x130_32);
    *(uint32_u *)local_10 = 0;
    if (*(uint32_u *)&local_10[4] != 0) {
        *(uint32_u *)&local_10[4] = 0;
        if (local_18 != 0) {
            local_18 = sub_140324c10(local_18, 0, 8) /* likely */;
        }
    }
    sub_1408534e0(this, &local_18, u"Gamepad Id");
    v5 = (void *)local_18;
    v6 = *(uint32_u *)local_10;
    if (v6 >= 1) {
        v7 = v5;
        v8 = (uint32_t)v6;
        do {
            *(uint32_u *)*(uint64_u *)v7 = v4;
            v7 = v7 + 8;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140876610(this, &local_18, u"Instigator");
    v9 = (void *)local_18;
    v10 = *(uint32_u *)local_10;
    if (v10 >= 1) {
        v11 = v9;
        v12 = (uint32_t)v10;
        do {
            *(uint64_u *)*(uint64_u *)v11 = this->f0x158_64;
            v11 = v11 + 8;
            v12 = v12 - 1;
        } while (v12 != 0);
    }
    if (v9 != NULL) {
        sub_140324820(v9) /* likely */;
    }
    return;
}
