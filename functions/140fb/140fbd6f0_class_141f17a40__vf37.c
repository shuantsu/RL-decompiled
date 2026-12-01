/* class_141f17a40::vf37 @ 0x140fbd6f0
 * name: class_141f17a40::vf37 (vtable); C name class_141f17a40__vf37
 * 183 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbd726 (indirect)
 *   0x140fbd776 (indirect)
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17a40 (slot 37, overrides _purecall; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 37 of 0x141f17a40 vtable_141f17a40 [code]
 *   slot 37 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 37 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i64@rax class_141f17a40__vf37(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17a40; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32 */

// 0x140fbd6f0 class_141f17a40__vf37 (183 bytes)
// likely: the result (heuristic)
uint64_t class_141f17a40__vf37(struct class_141f17a40 *this)
{
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    v1 = this->f0xd8_64;
    if (v1 == v1 + ((uint64_t)this->f0xe0_32 << 3)) {
        return 1;
    }
    for (;;) {
        v2 = *(ptr_u *)v1;
        v3 = VCALL(v2, 37)(v2) /* likely */;
        if ((uint32_t)v3 == 1) goto continue_140fbd733;
        v4 = (void *)this->f0xd8_64;
        if ((uint64_t)v4 == v1) break;
        do {
            v5 = *(ptr_u *)v4;
            VCALL(v5, 38)(v5) /* likely */;
            v4 = v4 + 8;
        } while ((uint64_t)v4 != v1);
        return (uint32_t)v3;
    continue_140fbd733:
        v1 = v1 + 8;
        if (v1 == this->f0xd8_64 + ((uint64_t)this->f0xe0_32 << 3)) {
            v3 = (uint32_t)v3;
            break;
        }
    }
    return v3;
}
