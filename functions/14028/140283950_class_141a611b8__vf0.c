/* class_141a611b8::vf0 @ 0x140283950
 * name: class_141a611b8::vf0 (vtable); C name class_141a611b8__vf0
 * 172 bytes, 10 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140283977 sub_1402708e0
 *   0x140283980 sub_1402c4290
 *   0x140283998 sub_1402c4290
 *   0x1402839c3 sub_1402c4290
 *   0x1402839e4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61138 g_141a61138 stored
 *   0x141a611b8 g_141a611b8 stored
 * class: class_141a611b8 (slot 0, overrides sub_140283800) [likely]
 * vtable slots:
 *   slot 0 of 0x141a611b8 vtable_141a611b8 [code]
 * interface:
 *   signature: i64@rax class_141a611b8__vf0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a611b8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_64, f0x28_64, f0x30_8, f0x60_64 */

struct s_1402708e0_0; /* likely: accessed elsewhere (types.h) */

// 0x140283950 class_141a611b8__vf0 (172 bytes)
// likely: the result (heuristic)
struct class_141a611b8 *class_141a611b8__vf0(struct class_141a611b8 *this, uint8_t a2)
{
    struct s_1402708e0_0 *v1;
    uint64_t v2;

    this->vt = (void *)&g_141a611b8;
    v1 = (struct s_1402708e0_0 *)this->f0x60_64;
    if (v1 != NULL) {
        sub_1402708e0(v1);
        sub_1402c4290(this->f0x60_64);
    }
    v2 = this->f0x28_64;
    if (v2 != 0 && this->f0x30_8 != 0) {
        sub_1402c4290(v2);
    }
    this->f0x30_8 = 1;
    this->f0x28_64 = 0;
    this->f0x1c_64 = 0;
    this->vt = (void *)&g_141a61138;
    if ((a2 & 1) != 0) {
        if ((a2 & 4) == 0) {
            sub_1402c4290(this);
            return this;
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    }
    return this;
}
