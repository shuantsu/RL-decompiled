/* class_141c20438::vf88 @ 0x14080ac60
 * name: class_141c20438::vf88 (vtable); C name class_141c20438__vf88
 * 56 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080ac78 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c20438 (slot 88, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 88 of 0x141c20438 vtable_141c20438 [code]
 *   slot 88 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 88 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 88 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 88 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 88 of 0x141eda310 vtable_141eda310 [code]
 *   slot 88 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 88 of 0x141edb440 vtable_141edb440 [code]
 *   slot 88 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 88 of 0x141edc570 vtable_141edc570 [code]
 *   slot 88 of 0x141edce08 vtable_141edce08 [code]
 *   slot 88 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf88(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0x2a0_64 */

// 0x14080ac60 class_141c20438__vf88 (56 bytes)
// likely: the result (heuristic)
uint64_t class_141c20438__vf88(struct class_141c20438 *this)
{
    void *v1;

    v1 = (void *)this->f0x2a0_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 179)(v1) /* likely */ != 0 ? (uint64_t)this : 0;
}
