/* class_141b5ee58::vf4 @ 0x140343f10
 * name: class_141b5ee58::vf4 (vtable); C name class_141b5ee58__vf4
 * 261 bytes, 18 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140343f51 sub_140396550
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b589a0 u"FBitWriter::SerializeInt(): Value out of bounds (Value: %u, ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b1b00 g_1422b1b00 read|addr|indexed 1
 * class: class_141b5ee58 (slot 4, overrides sub_1402db660; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 4 of 0x141b5ee58 vtable_141b5ee58 [code]
 *   slot 4 of 0x141d66210 vtable_141d66210 [code]
 *   slot 4 of 0x141d66400 vtable_141d66400 [code]
 * interface:
 *   signature: void class_141b5ee58__vf4(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5ee58; /* likely: a class, its layout is in types.h; fields used here: f0x3c_32, f0x90_64, f0xa0_32, f0xa4_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140343f10 class_141b5ee58__vf4 (261 bytes)
// likely: that there is no result (heuristic)
void class_141b5ee58__vf4(struct class_141b5ee58 *this, void *a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v8, v9;
    int32_t v7;

    v1 = *(uint32_u *)a2;
    v2 = a3 - 1;
    if (v1 >= (uint32_t)a3) {
        rax = sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"FBitWriter::SerializeInt(): Value out of bounds (Value: %u, ValueMax: %u)", v1, (uint32_t)a3) /* likely */;
        *(uint32_u *)a2 = v2;
    }
    if ((uint32_t)a3 != 0) {
        rax = (uint32_t)a3 == 0 ? rax : (uint64_t)(31 - clz32((uint32_t)a3));
        v3 = 31 - (uint32_t)rax;
    } else {
        v3 = 32;
    }
    if (v2 != 0) {
        v4 = 31 - (uint32_t)(v2 == 0 ? rax : (uint64_t)(31 - clz32(v2)));
    } else {
        v4 = 32;
    }
    v5 = this->f0xa0_32;
    if ((int32_t)(((32 - v4) & ~((int32_t)(v3 << 26) >> 31)) + v5) > (int32_t)this->f0xa4_32) {
        this->f0x3c_32 = 1;
    } else {
        if ((uint32_t)a3 < 2) {
            return;
        }
        v6 = 1;
        v7 = v5;
        v8 = 0;
        do {
            if ((uint32_t)v6 == 0) {
                return;
            }
            if ((*(uint32_u *)a2 & (uint32_t)v6) != 0) {
                v9 = ((int64_t)v7 >> 3) + this->f0x90_64;
                *(uint8_t *)v9 = *(uint8_t *)v9 + *(uint8_t *)(g_1422b1b00 + ((uint32_t)v7 & 7));
                v8 = (uint32_t)v8 + (uint32_t)v6;
            }
            this->f0xa0_32 = this->f0xa0_32 + 1;
            v6 = (uint32_t)v6 << 1;
            v7 = this->f0xa0_32;
        } while ((uint32_t)(v6 + v8) < (uint32_t)a3);
    }
    return;
}
