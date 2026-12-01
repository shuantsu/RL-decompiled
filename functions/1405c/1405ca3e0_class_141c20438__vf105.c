/* class_141c20438::vf105 @ 0x1405ca3e0
 * name: class_141c20438::vf105 (vtable); C name class_141c20438__vf105
 * 300 bytes, 5 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ca47b (indirect)
 *   0x1405ca4be (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c20438 (slot 105, overrides class_141b7eaa0::vf105; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 105 of 0x141c20438 vtable_141c20438 [code]
 *   slot 105 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 105 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 105 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 105 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 105 of 0x141eda310 vtable_141eda310 [code]
 *   slot 105 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 105 of 0x141edb440 vtable_141edb440 [code]
 *   slot 105 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 105 of 0x141edc570 vtable_141edc570 [code]
 *   slot 105 of 0x141edce08 vtable_141edce08 [code]
 *   slot 105 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141c20438__vf105(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xfc_32, f0x1d0_64, f0x1d8_64, f0x398_64, f0x3a0_32 */

// 0x1405ca3e0 class_141c20438__vf105 (300 bytes)
// likely: that there is no result (heuristic)
void class_141c20438__vf105(struct class_141c20438 *this, uint32_t a2)
{
    uint32_t v1, v6, v8;
    uint64_t v2, v3, v4, v5, v7;
    void *v9;
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xfc_32;
    if (a2 != ((v1 >> 11) & 1)) {
        v2 = this->f0xe0_64;
        if (v2 != 0) {
            v3 = this->f0x1d8_64;
            v4 = (uint64_t)this->vt->vf108;
            v5 = this->f0x1d0_64;
            v6 = this->f0x3a0_32;
            shadow_0 = 0;
            v7 = this->f0x398_64;
            ((fn_t)v4)(this, 0, local_38, 0, 0, 0, 0, 0x3f800000) /* likely */;
            v8 = this->f0xfc_32;
            v9 = (void *)(uint64_t)this->vt;
            this->f0xfc_32 = (((a2 << 11) ^ v8) & 0x800) ^ v8;
            ((struct class_141c20438_vtbl *)v9)->vf108(this, v2, local_38, 0, v5, v3, v7, v6) /* likely */;
            return;
        }
        this->f0xfc_32 = (((a2 << 11) ^ v1) & 0x800) ^ v1;
    }
    return;
}
