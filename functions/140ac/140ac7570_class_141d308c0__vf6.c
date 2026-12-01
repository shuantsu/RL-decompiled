/* class_141d308c0::vf6 @ 0x140ac7570
 * name: class_141d308c0::vf6 (vtable); C name class_141d308c0__vf6
 * 381 bytes, 10 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac758e class_141d30380::vf6
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d308c0 (slot 6, overrides class_141d30380::vf6; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 6 of 0x141d308c0 vtable_141d308c0 [code]
 *   slot 6 of 0x141d39258 vtable_141d39258 [code]
 * interface:
 *   signature: i32@rax class_141d308c0__vf6(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d30380::vf29 at 0x140abcde7, through class_141d30380::vf6
 * virtual caller (likely): class_141d30380::vf5 at 0x140ac2804, through class_141d30380::vf6
 * virtual caller (likely): class_141d30380::vf5 at 0x140ac2838, through class_141d30380::vf6
 * virtual caller (likely): class_141d30380::vf28 at 0x140ac9087, through class_141d30380::vf6
 * virtual caller (likely): class_141d30380::vf27 at 0x140ac97b4, through class_141d30380::vf6
 */
struct class_141d308c0; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x120_32, f0x128_32, f0x1c4_32, f0x1c8_32 */

// 0x140ac7570 class_141d308c0__vf6 (381 bytes)
// likely: the result (heuristic)
int32_t class_141d308c0__vf6(struct class_141d308c0 *this, int32_t a2, uint32_t a3)
{
    int32_t v1;
    int64_t v2, v3, v10;
    uint64_t v4, v5, v6, v7, v8, v9, v11;

    v1 = this->f0x128_32;
    v2 = a2;
    if ((uint32_t)class_141d30380__vf6((struct class_141d30380 *)this, (uint32_t)a2, a3) != 1) {
        return 0;
    }
    if (this->f0x1c4_32 == 0 || v1 >= a2) {
        return 1;
    }
    if (v2 - v1 < 4) {
        v3 = v1;
    } else {
        v4 = (int64_t)v1 << 1;
        v3 = v1;
        do {
            v4 = v4 + 8;
            v5 = (int32_t)(*(uint16_u *)(this->f0x60_64 + v4 - 8) * this->f0x120_32) + (int64_t)(int32_t)this->f0x1c8_32 + this->f0x58_64;
            *(uint64_u *)(v5 + 24) = 0;
            *(uint32_u *)(v5 + 32) = 0;
            v6 = v3 << 1;
            v7 = (int32_t)(*(uint16_u *)(this->f0x60_64 + v6 + 2) * this->f0x120_32) + (int64_t)(int32_t)this->f0x1c8_32 + this->f0x58_64;
            *(uint64_u *)(v7 + 24) = 0;
            *(uint32_u *)(v7 + 32) = 0;
            v8 = (int32_t)(*(uint16_u *)(this->f0x60_64 + v6 + 4) * this->f0x120_32) + (int64_t)(int32_t)this->f0x1c8_32 + this->f0x58_64;
            *(uint64_u *)(v8 + 24) = 0;
            *(uint32_u *)(v8 + 32) = 0;
            v3 = v3 + 4;
            v9 = (int32_t)(*(uint16_u *)(this->f0x60_64 + v6 + 6) * this->f0x120_32) + (int64_t)(int32_t)this->f0x1c8_32 + this->f0x58_64;
            *(uint64_u *)(v9 + 24) = 0;
            *(uint32_u *)(v9 + 32) = 0;
        } while (v3 < v2 - 3);
        if (v3 >= v2) {
            return 1;
        }
    }
    do {
        v10 = v3 + 1;
        v11 = (int32_t)(*(uint16_u *)(this->f0x60_64 + (v3 << 1)) * this->f0x120_32) + (int64_t)(int32_t)this->f0x1c8_32 + this->f0x58_64;
        *(uint64_u *)(v11 + 24) = 0;
        *(uint32_u *)(v11 + 32) = 0;
        v3 = v10;
    } while (v3 < v2);
    return 1;
}
