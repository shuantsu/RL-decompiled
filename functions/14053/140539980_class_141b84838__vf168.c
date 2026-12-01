/* class_141b84838::vf168 @ 0x140539980
 * name: class_141b84838::vf168 (vtable); C name class_141b84838__vf168
 * 74 bytes, 9 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c42a0 g_1422c42a0 read 4
 * class: class_141b84838 (slot 168, introduced)
 * vtable slots:
 *   slot 168 of 0x141b84838 vtable_141b84838 [code]
 * interface:
 *   signature: i64@rax class_141b84838__vf168(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b84838::vf138 at 0x140419fb3, through class_141b84838::vf168
 */
struct class_141b84838; /* likely: a class, its layout is in types.h; fields used here: f0x260_64, f0x268_32, f0x270_64, f0x278_32 */

// 0x140539980 class_141b84838__vf168 (74 bytes)
// likely: the result (heuristic)
uint64_t class_141b84838__vf168(struct class_141b84838 *this, int32_t a2)
{
    uint64_t v1;

    if (*(uint32_u *)&g_1422c42a0 == 0) {
        if (a2 < 0) {
            return 0;
        }
    } else {
        if (a2 < 0) {
            return 0;
        }
        if (a2 < (int32_t)this->f0x278_32) {
            v1 = *(uint64_u *)(this->f0x270_64 + ((int64_t)a2 << 3));
            if (v1 != 0) {
                return v1;
            }
        }
    }
    if (a2 >= (int32_t)this->f0x268_32) {
        return 0;
    }
    return *(uint64_u *)(this->f0x260_64 + ((int64_t)a2 << 3));
}
