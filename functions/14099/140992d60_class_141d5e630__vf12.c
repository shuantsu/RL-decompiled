/* class_141d5e630::vf12 @ 0x140992d60
 * name: class_141d5e630::vf12 (vtable); C name class_141d5e630__vf12
 * 164 bytes, 9 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140992d9e sub_1402d7bd0
 *   0x140992dc6 sub_140324c10
 * tail calls:
 *   sub_1403aa140
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500030 g_142500030 read|write 8
 *   0x142500038 g_142500038 read|write 4
 *   0x14250003c g_14250003c read|write 4
 * class: class_141d5e630 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141d5e630 vtable_141d5e630 [code]
 * interface:
 *   signature: void class_141d5e630__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x2e8_64 */

// 0x140992d60 class_141d5e630__vf12 (164 bytes)
// likely: that there is no result (heuristic)
void class_141d5e630__vf12(struct class_141d5e630 *this)
{
    uint64_t v1, v6;
    int32_t v2, v3, v4;
    void *v5;

    v1 = this->f0x2e8_64;
    if (v1 == 0) {
        sub_1403aa140(this); return;
    }
    v2 = *(uint32_u *)&g_14250003c;
    v3 = *(uint32_u *)&g_142500038;
    v4 = v3 + 1;
    *(uint32_u *)&g_142500038 = v4;
    if (v4 <= v2) {
        v5 = *(ptr_u *)&g_142500030;
    } else {
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v2, 8);
        v5 = *(ptr_u *)&g_142500030;
        *(uint32_u *)&g_14250003c = v6;
        if (v5 != NULL || (int32_t)v6 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v6 << 3), 8) /* likely */;
            *(ptr_u *)&g_142500030 = v5;
        }
    }
    *(uint64_u *)(v5 + ((int64_t)v3 << 3)) = v1;
    this->f0x2e8_64 = 0;
    sub_1403aa140(this); return;
}
