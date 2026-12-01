/* class_141ce8028::vf3 @ 0x140924320
 * name: class_141ce8028::vf3 (vtable); C name class_141ce8028__vf3
 * 178 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140924361 sub_140924510
 *   0x140924370 sub_140924510
 *   0x140924382 sub_14054ace0
 *   0x140924394 sub_14054ace0
 *   0x1409243a0 sub_14054ace0
 * tail calls:
 *   sub_140924210
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ce8028 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141ce8028 vtable_141ce8028 [code]
 * interface:
 *   signature: void class_141ce8028__vf3(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8028; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

// 0x140924320 class_141ce8028__vf3 (178 bytes)
// likely: that there is no result (heuristic)
void class_141ce8028__vf3(struct class_141ce8028 *this)
{
    uint64_t v1;
    int32_t v2, v7;
    void *v3, *v4, *v5, *v6;

    if ((int32_t)this->f0x90_32 < 1) {
        sub_140924210(this); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)this->f0x88_64;
        sub_140924510(v3 + 144 + v1);
        sub_140924510(v3 + 240 + v1);
        v4 = v3 + v1;
        v5 = *(ptr_u *)(v4 + 336);
        if (v5 != NULL) {
            sub_14054ace0(v5);
        }
        v6 = *(ptr_u *)(v4 + 344);
        if (v6 != NULL) {
            sub_14054ace0(v6);
        }
        sub_14054ace0(v3 + 80 + v1);
        v7 = v2 + 1;
        v1 = v1 + 352;
        v2 = v7;
    } while (v2 < (int32_t)this->f0x90_32);
    sub_140924210(this); return;
}
