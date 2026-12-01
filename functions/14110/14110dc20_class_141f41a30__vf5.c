/* class_141f41a30::vf5 @ 0x14110dc20
 * name: class_141f41a30::vf5 (vtable); C name class_141f41a30__vf5
 * 106 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110dc38 sub_141113760
 *   0x14110dc71 sub_141111b60
 *   0x14110dc7a sub_141112640
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41a30 (slot 5, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 5 of 0x141f41a30 vtable_141f41a30 [code]
 * interface:
 *   signature: i32@rax class_141f41a30__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110f280_1; /* likely: accessed elsewhere (types.h) */

struct class_141f41a30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_141111b60_0; /* likely: accessed elsewhere (types.h) */

struct s_141112640_0; /* likely: accessed elsewhere (types.h) */

// 0x14110dc20 class_141f41a30__vf5 (106 bytes)
// likely: the result (heuristic)
int32_t class_141f41a30__vf5(struct class_141f41a30 *this, struct s_14110f280_1 *a2)
{
    uint32_t v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x18_64 = (uint64_t)a2;
    if ((uint8_t)sub_141113760(a2, &shadow_0) == 0) {
        v1 = shadow_0;
        if (v1 == 0 || v1 == 1) {
            return 7;
        }
        if (v1 == 2) {
            return 64;
        }
    }
    sub_141111b60(this->f0x10_64, this->f0x18_64);
    sub_141112640(this->f0x8_64);
    return 1;
}
