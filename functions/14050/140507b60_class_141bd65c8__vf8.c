/* class_141bd65c8::vf8 @ 0x140507b60
 * name: class_141bd65c8::vf8 (vtable); C name class_141bd65c8__vf8
 * 220 bytes, 14 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140507b81 (indirect)
 *   0x140507b8d (indirect)
 *   0x140507bc4 (indirect)
 *   0x140507c04 (indirect)
 *   0x140507c1b class_141bd6178::vf8
 * tail calls:
 *   (through a pointer)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bd65c8 (slot 8, overrides class_141bd6178::vf8; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 8 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 8 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: i64@rax class_141bd65c8__vf8(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd65c8; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x320_64, f0x328_32, f0x340_64, f0x348_32 */

// 0x140507b60 class_141bd65c8__vf8 (220 bytes)
// likely: the result (heuristic)
uint64_t class_141bd65c8__vf8(struct class_141bd65c8 *this)
{
    void *v1, *v4, *v8;
    uint64_t v2, v6;
    int32_t v3, v5, v7, v9;

    v1 = (void *)this->f0x280_64;
    if (v1 != NULL) {
        VCALL(v1, 41)(v1) /* likely */;
    }
    this->vt->vf136_DumpTempAllocsToFile(this) /* likely */;
    if ((int32_t)this->f0x348_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(this->f0x340_64 + v2 + 8);
            if (v4 != NULL) {
                VCALL(v4, 41)(v4) /* likely */;
            }
            v5 = v3 + 1;
            v2 = v2 + 32;
            v3 = v5;
        } while (v3 < (int32_t)this->f0x348_32);
    }
    if ((int32_t)this->f0x328_32 < 1) {
        class_141bd6178__vf8((struct class_141bd6178 *)this);
        return this->vt->vf134(this) /* likely */;
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + this->f0x320_64 + 8);
        if (v8 != NULL) {
            VCALL(v8, 41)(v8) /* likely */;
        }
        v9 = v7 + 1;
        v6 = v6 + 40;
        v7 = v9;
    } while (v7 < (int32_t)this->f0x328_32);
    class_141bd6178__vf8((struct class_141bd6178 *)this);
    return this->vt->vf134(this) /* likely */;
}
