/* class_141cdf598::vf144 @ 0x1408fea90
 * name: class_141cdf598::vf144 (vtable); C name class_141cdf598__vf144
 * 132 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408fead3 sub_14038f5c0
 *   0x1408feafe class_141ce1db8::class_141ce1db8
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 144, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 144 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 144 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 144 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x318_64, f0x480_32, f0x4b8_32 */

struct s_1408fea90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408fea90_32) == 316, "");

struct class_141ce1db8; /* likely: a class, its layout is in types.h */

// 0x1408fea90 class_141cdf598__vf144 (132 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf144(struct class_141cdf598 *this)
{
    struct s_1408fea90_32 *v1;
    int32_t v2;
    struct class_141ce1db8 *v3;
    struct class_141ce1db8 *v4;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_1; // in the caller's frame: entry sp + 9
    uint8_t shadow_0_3; // in the caller's frame: entry sp + 11
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (struct s_1408fea90_32 *)this->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x480_32;
    if (v2 < 0 || v2 >= (int32_t)v1->f0x138_32 || this->f0x4b8_32 != 0 || this->f0x318_64 == 0) {
        v3 = NULL;
    } else {
        v4 = (struct class_141ce1db8 *)sub_14038f5c0(304) /* likely */;
        shadow_1 = (uint64_t)v4;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            shadow_0_1 = 0xe6e6;
            shadow_0 = 255;
            shadow_0_3 = 255;
            v3 = (struct class_141ce1db8 *)class_141ce1db8__ctor(v4, this, &shadow_0);
        }
    }
    return (uint64_t)v3;
}
