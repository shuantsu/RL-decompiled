/* class_141c20438::vf83 @ 0x14080a400
 * name: class_141c20438::vf83 (vtable); C name class_141c20438__vf83
 * 84 bytes, 3 blocks, 19 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141c20438 (slot 83, overrides sub_1408280b0; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 83 of 0x141c20438 vtable_141c20438 [code]
 *   slot 83 of 0x141c20c78 vtable_141c20c78 [code]
 *   slot 83 of 0x141ca4210 vtable_141ca4210 [code]
 *   slot 83 of 0x141e6ffe8 vtable_141e6ffe8 [code]
 *   slot 83 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 83 of 0x141eda310 vtable_141eda310 [code]
 *   slot 83 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 83 of 0x141edb440 vtable_141edb440 [code]
 *   slot 83 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 83 of 0x141edc570 vtable_141edc570 [code]
 *   slot 83 of 0x141edce08 vtable_141edce08 [code]
 *   slot 83 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: i64@rax class_141c20438__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20438::vf253 at 0x14082089a, through class_141c20438::vf83
 * virtual caller (likely): class_141c20438::vf126 at 0x140831810, through class_141c20438::vf83
 * virtual caller (likely): class_141c20438::vf126 at 0x140832034, through class_141c20438::vf83
 * virtual caller (likely): class_141c20438::vf127 at 0x1408347c2, through class_141c20438::vf83
 * virtual caller (likely): class_141c20438::vf125 at 0x140837593, through class_141c20438::vf83
 */
struct class_141c20438; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0x398_32, f0x39c_32, f0x3a0_32 */

struct s_14080a400_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080a400_1) == 12, "");

// 0x14080a400 class_141c20438__vf83 (84 bytes)
// likely: the result (heuristic)
struct s_14080a400_1 *class_141c20438__vf83(struct class_141c20438 *this, struct s_14080a400_1 *a2)
{
    uint32_t v1, v2;

    if (this->f0xc9_8 != 8) {
        a2->f0x8_32 = 0xbf800000;
        a2->f0x0_64 = 0;
        return a2;
    }
    v1 = this->f0x3a0_32;
    a2->f0x0_32 = this->f0x398_32 ^ 0x80000000;
    v2 = (uint128_t)this->f0x39c_32 ^ 0x80000000;
    a2->f0x8_32 = v1 ^ 0x80000000;
    a2->f0x4_32 = v2;
    return a2;
}
