/* class_141a8b210::vf78 @ 0x1402f0c60
 * name: class_141a8b210::vf78 (vtable); C name class_141a8b210__vf78
 * 149 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402f0cac sub_1402d7bd0
 *   0x1402f0cd7 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423d2150 g_1423d2150 read|write 8
 *   0x1423d2158 g_1423d2158 read|write 4
 *   0x1423d215c g_1423d215c read|write 4
 * class: class_141a8b210 (slot 78, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 78 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 78 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 78 of 0x141d57690 vtable_141d57690 [code]
 *   slot 78 of 0x141d84460 vtable_141d84460 [code]
 *   slot 78 of 0x141e2a1a0 vtable_141e2a1a0 [code]
 * interface:
 *   signature: void class_141a8b210__vf78(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a8b210; /* likely: a class, its layout is in types.h */

// 0x1402f0c60 class_141a8b210__vf78 (149 bytes)
// likely: that there is no result (heuristic)
void class_141a8b210__vf78(struct class_141a8b210 *this)
{
    int32_t v1, v4, v5, v6, v7;
    void *v2, *v3;
    uint64_t v8;

    v1 = *(uint32_u *)&g_1423d2158;
    v2 = *(ptr_u *)&g_1423d2150;
    if (v1 >= 1) {
        v3 = v2;
        v4 = 0;
        do {
            if (*(uint64_u *)v3 == (uint64_t)this) {
                return;
            }
            v5 = v4 + 1;
            v3 = v3 + 8;
            v4 = v5;
        } while (v4 < v1);
    }
    v6 = *(uint32_u *)&g_1423d215c;
    v7 = v1 + 1;
    *(uint32_u *)&g_1423d2158 = v7;
    if (v7 > v6) {
        v8 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v6, 8);
        v2 = *(ptr_u *)&g_1423d2150;
        *(uint32_u *)&g_1423d215c = v8;
        if (v2 != NULL || (int32_t)v8 >= 1) {
            v2 = (void *)sub_140324c10(v2, (uint32_t)(v8 << 3), 8) /* likely */;
            *(ptr_u *)&g_1423d2150 = v2;
        }
    }
    *(ptr_u *)(v2 + ((int64_t)v1 << 3)) = this;
    return;
}
