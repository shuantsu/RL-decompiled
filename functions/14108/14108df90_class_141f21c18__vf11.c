/* class_141f21c18::vf11 @ 0x14108df90
 * name: class_141f21c18::vf11 (vtable); C name class_141f21c18__vf11
 * 101 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108dfad sub_141093590
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21c18 (slot 11, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 11 of 0x141f21c18 vtable_141f21c18 [code]
 * interface:
 *   signature: i32@rax class_141f21c18__vf11(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f21c18; /* likely: a class, its layout is in types.h; fields used here: f0x2f4_32, f0x2fd_8, f0x2fe_8, f0x320_32, f0x390_64 */

struct s_141093590_0; /* likely: accessed elsewhere (types.h) */

// 0x14108df90 class_141f21c18__vf11 (101 bytes)
// likely: the result (heuristic)
int32_t class_141f21c18__vf11(struct class_141f21c18 *this)
{
    uint32_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if ((uint8_t)sub_141093590(this->f0x390_64, this, &shadow_0, &shadow_2) == 0) {
        return 2;
    }
    v1 = shadow_0;
    this->f0x2fe_8 = this->f0x2fe_8 & 0xfe;
    this->f0x2fd_8 = this->f0x2fd_8 & 0x3f;
    this->f0x2fd_8 = this->f0x2fd_8 | 0x40;
    this->f0x320_32 = v1;
    this->f0x2f4_32 = shadow_2;
    return 1;
}
