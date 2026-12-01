/* class_141e9ecb8::vf84 @ 0x140f5a670
 * name: class_141e9ecb8::vf84 (vtable); C name class_141e9ecb8__vf84
 * 173 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5a681 class_141e9e9c0::vf84
 *   0x140f5a6cd sub_1403a9c70
 *   0x140f5a6e0 (indirect)
 *   0x140f5a6fc (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517508 g_142517508 read 8
 * class: class_141e9ecb8 (slot 84, overrides class_141e9e9c0::vf84; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141e9ecb8 vtable_141e9ecb8 [code]
 *   slot 84 of 0x141e9efb8 vtable_141e9efb8 [code]
 *   slot 84 of 0x141e9f2b8 vtable_141e9f2b8 [code]
 * interface:
 *   signature: void class_141e9ecb8__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9ecb8; /* likely: a class, its layout is in types.h; fields used here: f0xa8_8, f0x118_32 */

// 0x140f5a670 class_141e9ecb8__vf84 (173 bytes)
// likely: that there is no result (heuristic)
void class_141e9ecb8__vf84(struct class_141e9ecb8 *this, uint128_t a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    int32_t v5, v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    class_141e9e9c0__vf84((struct class_141e9e9c0 *)this, a2);
    if ((this->f0xa8_8 & 1) == 0) {
        return;
    }
    v1 = this->f0x118_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    this->f0x118_32 = v1 & 0xfffffffe;
    v2 = (void *)(uint64_t)this->vt;
    v3 = *(uint64_u *)&g_142517508;
    shadow_0 = 0;
    v4 = *(uint64_u *)(v2 + 536);
    ((fn_t)v4)(this, sub_1403a9c70(this, v3, 0), &shadow_0, 0) /* likely */;
    v5 = shadow_0;
    if (v5 >= 1) {
        v6 = 0;
        do {
            this->vt->vf95_DumpTempAllocsToFile(this, a2, v6) /* likely */;
            v7 = v6 + 1;
            v6 = v7;
        } while ((int32_t)v6 < v5);
    }
    return;
}
