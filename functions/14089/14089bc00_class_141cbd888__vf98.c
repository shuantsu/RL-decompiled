/* class_141cbd888::vf98 @ 0x14089bc00
 * name: class_141cbd888::vf98 (vtable); C name class_141cbd888__vf98
 * 252 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089bc7d sub_1408534e0
 *   0x14089bcc2 sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cbdbf8 u"Active Link"
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cbd888 (slot 98, overrides class_141c813f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141cbd888 vtable_141cbd888 [code]
 * interface:
 *   signature: i8@rax class_141cbd888__vf98(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbd888; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x17c_32, f0x180_32, f0x184_32 */

// 0x14089bc00 class_141cbd888__vf98 (252 bytes)
// likely: the result (heuristic)
int8_t class_141cbd888__vf98(struct class_141cbd888 *this, float a2)
{
    float v1, v2;
    int32_t v3, v7;
    uint64_t v4, v9;
    uint32_t v5;
    void *v6, *v8;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = this->f0x184_f32;
    if (!(0.0f >= v1)) {
        v2 = v1 - a2;
    } else {
        v3 = this->f0x17c_32;
        if (v3 >= (int32_t)this->f0x108_32) {
            v2 = this->f0x180_f32;
            this->f0x184_f32 = v2;
            return (int32_t)this->f0x17c_32 >= (int32_t)this->f0x108_32;
        }
        v4 = this->f0x100_64 + (int64_t)v3 * 72 + 32;
        v5 = *(uint32_u *)v4;
        if (((uint8_t)v5 & 2) != 0 || (((uint8_t)v5 & 4) != 0 && *(uint32_u *)&g_1423b8e00 != 0)) {
            v2 = this->f0x180_f32;
            this->f0x184_f32 = v2;
            return (int32_t)this->f0x17c_32 >= (int32_t)this->f0x108_32;
        }
        *(uint32_u *)v4 = v5 | 1;
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        sub_1408534e0(this, &local_18, u"Active Link");
        v6 = (void *)local_18;
        v7 = *(uint32_u *)local_10;
        if (v7 >= 1) {
            v8 = v6;
            v9 = (uint32_t)v7;
            do {
                *(uint32_u *)*(uint64_u *)v8 = this->f0x17c_32 + 1;
                v8 = v8 + 8;
                v9 = v9 - 1;
            } while (v9 != 0);
        }
        this->f0x17c_32 = this->f0x17c_32 + 1;
        if (v6 != NULL) {
            sub_140324820(v6) /* likely */;
        }
        v2 = this->f0x180_f32;
    }
    this->f0x184_f32 = v2;
    return (int32_t)this->f0x17c_32 >= (int32_t)this->f0x108_32;
}
