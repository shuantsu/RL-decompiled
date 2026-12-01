/* class_141bab1c8::vf173 @ 0x1405bda40
 * name: class_141bab1c8::vf173 (vtable); C name class_141bab1c8__vf173
 * 51 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405bda5e sub_140730e40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141bab1c8 (slot 173, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 25 classes) [likely]
 * vtable slots:
 *   slot 173 of 0x141bab1c8 vtable_141bab1c8 [code]
 *   slot 173 of 0x141bab880 vtable_141bab880 [code]
 *   slot 173 of 0x141babf38 vtable_141babf38 [code]
 *   slot 173 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 173 of 0x141be84b0 vtable_141be84b0 [code]
 *   slot 173 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 173 of 0x141c0e2e0 vtable_141c0e2e0 [code]
 *   slot 173 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 173 of 0x141c0f050 vtable_141c0f050 [code]
 *   slot 173 of 0x141c0f708 vtable_141c0f708 [code]
 *   slot 173 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 *   slot 173 of 0x141c10478 vtable_141c10478 [code]
 *   slot 173 of 0x141c10b38 vtable_141c10b38 [code]
 *   slot 173 of 0x141c111f8 vtable_141c111f8 [code]
 *   slot 173 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 173 of 0x141c72380 vtable_141c72380 [code]
 * interface:
 *   signature: i32@rax class_141bab1c8__vf173(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bab1c8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_140730e40_0; /* likely: accessed elsewhere (types.h) */

struct s_140730e40_16; /* likely: accessed elsewhere (types.h) */

// 0x1405bda40 class_141bab1c8__vf173 (51 bytes)
// likely: the result (heuristic)
int32_t class_141bab1c8__vf173(struct class_141bab1c8 *this)
{
    bool v1;

    if (*(uint32_u *)&g_1423c1728 == 0) {
        v1 = sub_140730e40(this->f0x40_64) == (uint64_t)this;
        return v1;
    }
    return 0;
}
