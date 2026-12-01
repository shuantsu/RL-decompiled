/* class_141ed7640::vf8 @ 0x140f29c10
 * name: class_141ed7640::vf8 (vtable); C name class_141ed7640__vf8
 * 173 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f29c40 sub_1402d7bd0
 *   0x140f29c61 sub_140324c10
 * tail calls:
 *   sub_1403b2430
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7980 g_1423e7980 read 8
 *   0x1423e7988 g_1423e7988 read 4
 * class: class_141ed7640 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141ed7640 vtable_141ed7640 [code]
 * interface:
 *   signature: void class_141ed7640__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed7640; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32, f0x6c_32, f0x70_64, f0x78_64, f0x80_32 */

// 0x140f29c10 class_141ed7640__vf8 (173 bytes)
// likely: that there is no result (heuristic)
void class_141ed7640__vf8(struct class_141ed7640 *this)
{
    int32_t v1, v2, v3;
    uint64_t v4, v5, v6;

    if (this->f0x70_64 == 0) {
        sub_1403b2430(this); return;
    }
    v1 = this->f0x6c_32;
    v2 = this->f0x68_32;
    v3 = v2 + 1;
    this->f0x68_32 = v3;
    if (v3 > v1) {
        v4 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 20);
        this->f0x6c_32 = v4;
        v5 = this->f0x60_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            this->f0x60_64 = sub_140324c10(v5, (uint32_t)(v4 * 5) << 2, 8) /* likely */;
        }
    }
    v6 = this->f0x60_64 + (int64_t)v2 * 20;
    *(uint128_u *)v6 = *(uint128_u *)&this->f0x70_64;
    *(uint32_u *)(v6 + 16) = this->f0x80_32;
    this->f0x70_64 = 0;
    this->f0x78_64 = *(uint64_u *)&g_1423e7980;
    this->f0x80_32 = *(uint32_u *)&g_1423e7988;
    sub_1403b2430(this); return;
}
