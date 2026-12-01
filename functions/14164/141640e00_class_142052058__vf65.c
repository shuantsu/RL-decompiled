/* class_142052058::vf65 @ 0x141640e00
 * name: class_142052058::vf65 (vtable); C name class_142052058__vf65
 * 163 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141640e2e sub_1413d1040
 *   0x141640e49 sub_1413e40a0
 *   0x141640e81 sub_1413cc510
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142052058 (slot 65, overrides class_1420107d0::vf65) [likely]
 * vtable slots:
 *   slot 65 of 0x142052058 vtable_142052058 [code]
 * interface:
 *   signature: i32@rax class_142052058__vf65(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052058; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0xc8_64, f0xd0_64 */

struct s_141640e00_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[12];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640e00_2) == 37, "");

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413e40a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141640e00 class_142052058__vf65 (163 bytes)
// likely: the result (heuristic)
int32_t class_142052058__vf65(struct class_142052058 *this, struct s_1413903d0_2 *a2, struct s_141640e00_2 *a3)
{
    uint64_t v1;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0xd0_64 == 0) {
        v1 = sub_1413cc510(this, this->f0xc8_64, a2, a3->f0x24_8, a3->f0x10_64);
        a3->f0x0_64 = v1;
        if (v1 != 0) {
            return 3;
        }
    } else if ((uint8_t)sub_1413d1040(this, shadow_0, a2, 1, 0) != 0) {
        if ((uint8_t)sub_1413e40a0(this->f0xd0_64, shadow_0, 1, this) /* likely */ != 0) {
            a3->f0x0_64 = this->f0x38_64;
            return 1;
        }
    }
    return 2;
}
