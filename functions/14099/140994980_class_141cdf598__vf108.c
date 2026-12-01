/* class_141cdf598::vf108 @ 0x140994980
 * name: class_141cdf598::vf108 (vtable); C name class_141cdf598__vf108
 * 165 bytes, 8 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409949d2 sub_14096b1b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 108, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 108 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 108 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 108 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 108 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 108 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 108 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 108 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 108 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i64@rax class_141cdf598__vf108(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf88 at 0x14099868c, through class_141b842f8::vf108 (vf108_Bytes)
 * virtual caller (likely): class_141b842f8::vf124 at 0x14099ebc8, through class_141b842f8::vf108 (vf108_Bytes)
 * virtual caller (likely): class_141b842f8::vf124 at 0x14099ec1c, through class_141b842f8::vf108 (vf108_Bytes)
 * virtual caller (likely): class_141cdf598::vf124 at 0x14099ecdb, through class_141cdf598::vf108 (vf108_Bytes)
 * virtual caller (likely): class_141cdf598::vf124 at 0x14099ed39, through class_141cdf598::vf108 (vf108_Bytes)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2f0_64 */

struct s_140994980_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994980_32) == 212, "");

struct s_140994980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994980_33) == 112, "");

// 0x140994980 class_141cdf598__vf108 (165 bytes)
// likely: the result (heuristic)
uint64_t class_141cdf598__vf108(struct class_141cdf598 *this)
{
    struct s_140994980_32 *v1;
    uint64_t v2;
    uint32_t v3;
    int32_t v4, v5;

    v1 = (struct s_140994980_32 *)this->f0x280_64;
    if (v1 == NULL) {
        return 0;
    }
    if (this->f0x2f0_64 == 0) {
        return 0;
    }
    if ((int32_t)v1->f0xd0_32 < 1) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    for (;;) {
        v4 = (uint32_t)sub_14096b1b0(this->f0x2f0_64, *(uint64_u *)(v2 + v1->f0xc8_64));
        if (v4 != -1) break;
        v1 = (struct s_140994980_32 *)this->f0x280_64;
        v5 = v3 + 1;
        if (v5 >= (int32_t)v1->f0xd0_32) {
            return 0;
        }
        v2 = v2 + 80;
        v3 = v5;
    }
    return *(uint64_u *)(*(uint64_u *)(this->f0x2f0_64 + 104) + ((int64_t)v4 << 3));
}
