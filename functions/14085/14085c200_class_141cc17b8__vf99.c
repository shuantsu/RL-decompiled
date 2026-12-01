/* class_141cc17b8::vf99 @ 0x14085c200
 * name: class_141cc17b8::vf99 (vtable); C name class_141cc17b8__vf99
 * 211 bytes, 15 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085c22b sub_1408534e0
 *   0x14085c2c2 sub_140324820
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cc1b18 u"Index"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cc17b8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc17b8 vtable_141cc17b8 [code]
 * interface:
 *   signature: void class_141cc17b8__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc17b8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x160_64, f0x168_32 */

// 0x14085c200 class_141cc17b8__vf99 (211 bytes)
// likely: that there is no result (heuristic)
void class_141cc17b8__vf99(struct class_141cc17b8 *this)
{
    int32_t v1, v4, v7, v11;
    void *v2;
    uint64_t v3, v5, v6, v8, v9;
    uint32_t v10;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_1408534e0(this, &local_18, u"Index");
    v1 = *(uint32_u *)local_10;
    if (v1 >= 1) {
        v2 = (void *)local_18;
        v3 = (uint32_t)v1;
        do {
            v4 = *(uint32_u *)*(uint64_u *)v2;
            if ((int32_t)this->f0x168_32 < 1) goto continue_b11;
            v5 = 0;
            v6 = 0;
            v7 = 0;
            do {
                v8 = this->f0x160_64 + v5;
                if (v4 < *(int32_u *)v8 || v4 > *(int32_u *)(v8 + 4)) goto continue_b10;
                v9 = this->f0x100_64 + v6 + 32;
                v10 = *(uint32_u *)v9;
                if (((uint8_t)v10 & 2) == 0 && (((uint8_t)v10 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                    *(uint32_u *)v9 = v10 | 1;
                }
            continue_b10:
                v11 = v7 + 1;
                v5 = v5 + 8;
                v6 = v6 + 72;
                v7 = v11;
            } while (v7 < (int32_t)this->f0x168_32);
        continue_b11:
            v2 = v2 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    if (local_18 != 0) {
        sub_140324820(local_18) /* likely */;
    }
    return;
}
