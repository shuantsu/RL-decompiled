/* class_141d67630::vf83 @ 0x140bac310
 * name: class_141d67630::vf83 (vtable); C name class_141d67630__vf83
 * 296 bytes, 18 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bac321 class_141d67090::vf83
 *   0x140bac3b8 sub_1402d7bd0
 *   0x140bac3e0 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d67630 (slot 83, overrides class_141d67090::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141d67630 vtable_141d67630 [code]
 * interface:
 *   signature: void class_141d67630__vf83(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d67630; /* likely: a class, its layout is in types.h; fields used here: f0xb0_64, f0xc8_32, f0xf0_64, f0xf8_32, f0xfc_32, f0x100_64, f0x108_32 */

// 0x140bac310 class_141d67630__vf83 (296 bytes)
// likely: that there is no result (heuristic)
void class_141d67630__vf83(struct class_141d67630 *this, uint32_t a2)
{
    int32_t v1, v3, v5, v7, v8, v9, v10, v13;
    uint64_t v2, v4, v11, v12;
    void *v6;

    class_141d67090__vf83((struct class_141d67090 *)this, a2);
    if (this->f0xb0_64 == 0) {
        this->f0xc8_32 = this->f0xc8_32 | 2;
        return;
    }
    v1 = this->f0x108_32 - 1;
    if (v1 < 0) {
        this->f0xc8_32 = this->f0xc8_32 | 2;
        return;
    }
    v2 = (int64_t)v1 * 12;
    v3 = v1;
    do {
        v4 = this->f0x100_64 + v2;
        if (*(uint32_u *)(v4 + 4) != a2 || *(uint8_t *)(v4 + 8) != 0) goto continue_b14;
        v5 = this->f0xf8_32;
        if (v5 >= 1) {
            v6 = (void *)this->f0xf0_64;
            v7 = 0;
            do {
                if (*(uint32_u *)v6 == (uint32_t)v3) goto continue_b14;
                v8 = v7 + 1;
                v6 = v6 + 4;
                v7 = v8;
            } while (v7 < v5);
        }
        v9 = this->f0xfc_32;
        v10 = v5 + 1;
        this->f0xf8_32 = v10;
        if (v10 > v9) {
            v11 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 4);
            this->f0xfc_32 = v11;
            v12 = this->f0xf0_64;
            if (v12 != 0 || (int32_t)v11 >= 1) {
                this->f0xf0_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
            }
        }
        *(uint32_u *)(this->f0xf0_64 + ((int64_t)v5 << 2)) = v3;
    continue_b14:
        v13 = v3 - 1;
        v2 = v2 - 12;
        v3 = v13;
    } while (v3 > -1);
    this->f0xc8_32 = this->f0xc8_32 | 2;
    return;
}
