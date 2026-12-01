/* class_141b7eaa0::vf105 @ 0x1405ca2d0
 * name: class_141b7eaa0::vf105 (vtable); C name class_141b7eaa0__vf105
 * 266 bytes, 5 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ca352 (indirect)
 *   0x1405ca39c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b7eaa0 (slot 105, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 105 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 105 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 105 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 105 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 105 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 105 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 105 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 105 of 0x141b99500 vtable_141b99500 [code]
 *   slot 105 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 105 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 105 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 105 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 105 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 105 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 105 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 105 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf105(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xfc_32, f0x1d0_64, f0x1d8_64 */

// 0x1405ca2d0 class_141b7eaa0__vf105 (266 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf105(struct class_141b7eaa0 *this, uint32_t a2)
{
    uint32_t v1, v6;
    uint64_t v2, v3, v4, v5;
    void *v7;
    uint8_t local_28[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0xfc_32;
    if (a2 != ((v1 >> 11) & 1)) {
        v2 = this->f0xe0_64;
        if (v2 != 0) {
            v3 = this->f0x1d8_64;
            v4 = (uint64_t)this->vt->vf108;
            shadow_0 = 0;
            v5 = this->f0x1d0_64;
            ((fn_t)v4)(this, 0, local_28, 0, 0, 0, 0, 0x3f800000) /* likely */;
            v6 = this->f0xfc_32;
            v7 = (void *)(uint64_t)this->vt;
            this->f0xfc_32 = (((a2 << 11) ^ v6) & 0x800) ^ v6;
            ((struct class_141b7eaa0_vtbl *)v7)->vf108(this, v2, local_28, 0, v5, v3, 0, 0x3f800000) /* likely */;
            return;
        }
        this->f0xfc_32 = (((a2 << 11) ^ v1) & 0x800) ^ v1;
    }
    return;
}
