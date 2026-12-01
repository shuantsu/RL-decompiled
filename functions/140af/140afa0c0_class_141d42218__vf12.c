/* class_141d42218::vf12 @ 0x140afa0c0
 * name: class_141d42218::vf12 (vtable); C name class_141d42218__vf12
 * 143 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140afa0dc sub_140ab0ba0
 *   0x140afa118 (indirect)
 * tail calls:
 *   sub_1403aa140
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422fc140 g_1422fc140 arg
 * class: class_141d42218 (slot 12, overrides sub_1403aa140; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 12 of 0x141d42218 vtable_141d42218 [code]
 *   slot 12 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 12 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf12(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x288_32 */

// 0x140afa0c0 class_141d42218__vf12 (143 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf12(struct class_141d42218 *this)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    sub_140ab0ba0(&g_1422fc140, this);
    if ((int32_t)this->f0x288_32 < 1) {
        sub_1403aa140(this); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x280_64);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1) /* likely */;
            *(uint64_u *)(v1 + this->f0x280_64) = 0;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x288_32);
    sub_1403aa140(this); return;
}
