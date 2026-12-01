/* class_141c48c28::vf92 @ 0x1406252d0
 * name: class_141c48c28::vf92 (vtable); C name class_141c48c28__vf92
 * 154 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406252e2 class_141c45fe0::vf92
 *   0x14062530c memmove (import)
 *   0x140625329 sub_1402d7bd0
 *   0x140625356 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c48c28 (slot 92, overrides class_141c45fe0::vf92; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 92 of 0x141c474a8 vtable_141c474a8 [code]
 *   slot 92 of 0x141c48c28 vtable_141c48c28 [code]
 * interface:
 *   signature: void class_141c48c28__vf92(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c48c28; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x84_32 */

// 0x1406252d0 class_141c48c28__vf92 (154 bytes)
// likely: that there is no result (heuristic)
void class_141c48c28__vf92(struct class_141c48c28 *this, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    class_141c45fe0__vf92((struct class_141c45fe0 *)this, (uint32_t)a2);
    v1 = ~a2 + this->f0x80_32;
    if (v1 != 0) {
        v2 = this->f0x78_64;
        memmove(v2 + ((int64_t)a2 << 2), v2 + ((int64_t)(a2 + 1) << 2), (int64_t)v1 << 2, v2) /* likely */;
    }
    this->f0x80_32 = this->f0x80_32 - 1;
    v3 = sub_1402d7bd0(this->f0x80_32, this->f0x84_32, 4);
    if ((uint32_t)v3 != this->f0x84_32) {
        this->f0x84_32 = v3;
        v4 = this->f0x78_64;
        if (v4 != 0 || (int32_t)v3 >= 1) {
            this->f0x78_64 = sub_140324c10(v4, (uint32_t)(v3 << 2), 8) /* likely */;
        }
    }
    return;
}
