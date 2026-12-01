/* class_141cc56c8::vf99 @ 0x140862370
 * name: class_141cc56c8::vf99 (vtable); C name class_141cc56c8__vf99
 * 234 bytes, 17 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14086239f sub_1408537a0
 *   0x1408623fd sub_140324c10
 *   0x140862416 sub_1408537a0
 *   0x140862444 sub_140324820
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb2618 u"Value"
 *   0x141cb2628 u"Target"
 * class: class_141cc56c8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc56c8 vtable_141cc56c8 [code]
 * interface:
 *   signature: void class_141cc56c8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc56c8; /* likely: a class, its layout is in types.h; fields used here: f0x160_32 */

// 0x140862370 class_141cc56c8__vf99 (234 bytes)
// likely: that there is no result (heuristic)
void class_141cc56c8__vf99(struct class_141cc56c8 *this)
{
    void *v1, *v4, *v6, *v8;
    int32_t v2, v7;
    uint32_t v3;
    uint64_t v5, v9;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1408537a0(this, &local_18, u"Value");
    v1 = (void *)local_18;
    v2 = *(uint32_u *)local_10;
    if (v2 < 1) {
        v3 = this->f0x160_32 & 1;
    } else {
        v3 = 1;
        v4 = v1;
        v5 = (uint32_t)v2;
        do {
            if (v3 == 0 || *(uint32_u *)*(uint64_u *)v4 == 0) {
                v3 = 0;
            } else {
                v3 = 1;
            }
            v4 = v4 + 8;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    *(uint32_u *)local_10 = 0;
    if (*(uint32_u *)&local_10[4] != 0) {
        *(uint32_u *)&local_10[4] = 0;
        if (v1 != NULL) {
            local_18 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    sub_1408537a0(this, &local_18, u"Target");
    v6 = (void *)local_18;
    v7 = *(uint32_u *)local_10;
    if (v7 >= 1) {
        v8 = v6;
        v9 = (uint32_t)v7;
        do {
            *(uint32_u *)*(uint64_u *)v8 = v3;
            v8 = v8 + 8;
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    if (v6 != NULL) {
        sub_140324820(v6) /* likely */;
    }
    return;
}
