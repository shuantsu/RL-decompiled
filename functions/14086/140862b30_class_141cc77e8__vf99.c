/* class_141cc77e8::vf99 @ 0x140862b30
 * name: class_141cc77e8::vf99 (vtable); C name class_141cc77e8__vf99
 * 196 bytes, 15 blocks, 49 instructions; found by Pointer (Medium confidence); state ok
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141cc77e8 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cc77e8 vtable_141cc77e8 [code]
 * interface:
 *   signature: void class_141cc77e8__vf99(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cc77e8; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32, f0x164_32, f0x168_8, f0x170_64, f0x178_32 */

// 0x140862b30 class_141cc77e8__vf99 (196 bytes)
// likely: that there is no result (heuristic)
void class_141cc77e8__vf99(struct class_141cc77e8 *this)
{
    uint64_t v1, v5, v6, v8, v11, v12;
    int32_t v2, v3, v4, v13;
    uint32_t v7, v9;
    void *v10;

    if ((int32_t)this->f0x178_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(v1 + this->f0x170_64);
        v4 = v3 - 1;
        if (v4 >= 0 && v4 < (int32_t)this->f0x108_32) {
            v5 = (int64_t)v3 * 72;
            v6 = this->f0x100_64 + v5 - 40;
            v7 = *(uint32_u *)v6;
            if (((uint8_t)v7 & 2) == 0 && (((uint8_t)v7 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
                *(uint32_u *)v6 = v7 | 1;
                if ((this->f0x168_8 & 2) != 0) {
                    v8 = this->f0x100_64 + v5 - 40;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | 2;
                }
            }
        }
        v9 = this->f0x164_32;
        if (v9 == 0) goto continue_b13;
        v10 = (void *)this->f0x170_64;
        if ((this->f0x168_8 & 1) == 0) {
            v11 = v1 + (uint64_t)v10;
            *(uint32_u *)v11 = *(uint32_u *)v11 + v9;
        } else {
            v12 = v1 + (uint64_t)v10;
            *(uint32_u *)v12 = (int32_t)(*(uint32_u *)v12 + (v9 - 1)) % (int32_t)this->f0x108_32 + 1;
        }
    continue_b13:
        v13 = v2 + 1;
        v1 = v1 + 4;
        v2 = v13;
    } while (v2 < (int32_t)this->f0x178_32);
    return;
}
