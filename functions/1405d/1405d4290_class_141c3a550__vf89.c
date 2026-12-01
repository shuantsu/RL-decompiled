/* class_141c3a550::vf89 @ 0x1405d4290
 * name: class_141c3a550::vf89 (vtable); C name class_141c3a550__vf89
 * 184 bytes, 5 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405d42b3 (indirect)
 *   0x1405d4313 sub_1405fe380
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c3a550 (slot 89, overrides class_141c36140::vf89; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 89 of 0x141c3a550 vtable_141c3a550 [code]
 *   slot 89 of 0x141c3a938 vtable_141c3a938 [code]
 * interface:
 *   signature: void class_141c3a550__vf89(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3a550; /* likely: a class, its layout is in types.h; fields used here: f0xd8_8, f0x130_64, f0x1a8_64, f0x1b0_32 */

// 0x1405d4290 class_141c3a550__vf89 (184 bytes)
// likely: that there is no result (heuristic)
void class_141c3a550__vf89(struct class_141c3a550 *this)
{
    uint64_t v1, v4, v5, v7, v8;
    int32_t v2, v3;
    void *v6;

    v1 = this->f0x130_64;
    this->vt->vf105_DumpTempAllocsToFile(this, 0) /* likely */;
    v2 = this->f0x1b0_32;
    this->f0xd8_8 = 0;
    this->f0x130_64 = v1;
    if (v2 >= 1) {
        v3 = 0;
        v4 = 0;
        v5 = v2;
        do {
            v6 = (void *)this->f0x1a8_64;
            v7 = v3;
            v8 = *(uint64_u *)(v6 + v4);
            sub_1405fe380(this, 0, v6 + (((v7 << 2) + 1 + v7) << 3));
            v4 = v4 + 40;
            *(uint64_u *)(v4 + this->f0x1a8_64 - 40) = v8;
            v3 = v3 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return;
}
