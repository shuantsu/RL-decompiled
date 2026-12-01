/* class_141b842f8::vf154 @ 0x140543ac0
 * name: class_141b842f8::vf154 (vtable); C name class_141b842f8__vf154
 * 223 bytes, 25 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140543ae2 sub_1405bdc20
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c3e08 g_1422c3e08 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c17cc g_1423c17cc read 4
 *   0x1424f69d4 g_1424f69d4 read 4
 * class: class_141b842f8 (slot 154, introduced; also inherited by 74 classes)
 * vtable slots:
 *   slot 154 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 154 of 0x141b84838 vtable_141b84838 [code]
 *   slot 154 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 154 of 0x141b86320 vtable_141b86320 [code]
 *   slot 154 of 0x141b86860 vtable_141b86860 [code]
 *   slot 154 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 154 of 0x141b98540 vtable_141b98540 [code]
 *   slot 154 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 154 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 154 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 154 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 154 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 154 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 154 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 154 of 0x141bace08 vtable_141bace08 [code]
 *   slot 154 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: i32@rax class_141b842f8__vf154(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x1405351e1, through class_141b842f8::vf154
 * virtual caller (likely): class_141cdf598::vf80 at 0x1408d4e28, through class_141cdf598::vf154
 * virtual caller (likely): class_141d42218::vf174 at 0x140afd509, through class_141d42218::vf154
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x186_8, f0x18c_8, f0x18c_32, f0x190_32 */

struct s_140543ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140543ac0_32) == 249, "");

// 0x140543ac0 class_141b842f8__vf154 (223 bytes)
// likely: the result (heuristic)
int32_t class_141b842f8__vf154(struct class_141b842f8 *this)
{
    uint32_t v1, v4, v8;
    struct s_140543ac0_32 *v2, *v5;
    int8_t v3;
    int32_t v6, v7;
    bool v9;

    if ((this->f0x18c_8 & 0x10) != 0) {
        v1 = 0;
    } else {
        v2 = (struct s_140543ac0_32 *)this->f0x90_64;
        if (v2 == NULL) {
            v1 = 1;
        } else if ((uint32_t)sub_1405bdc20(v2) != 0) {
            v1 = 0;
        } else {
            v1 = 1;
        }
    }
    v3 = this->f0x18c_32;
    if ((v3 & 8) != 0) {
        v4 = 0;
    } else {
        v5 = (struct s_140543ac0_32 *)this->f0x90_64;
        if (v5 == NULL || (v5->f0xf8_8 & 2) == 0 || v3 <= -1) {
            v4 = 1;
        } else {
            v4 = 0;
        }
    }
    v6 = this->f0x186_8;
    v7 = *(uint32_u *)&g_1422c3e08;
    if ((*(uint32_u *)&g_1424f69d4 != 0 || *(uint32_u *)&g_1423c17cc != 0) && (this->f0x190_32 & 0x4000000) == 0) {
        v8 = 0;
    } else {
        v8 = 1;
    }
    if (v6 > v7 || v8 == 0) {
        return 0;
    }
    if (*(uint32_u *)&g_1423c1728 == 0) {
        v9 = v1 == 0;
    } else {
        v9 = v4 == 0;
    }
    if (!v9 || (this->f0x18c_32 & 0x4000000) != 0) {
        return 1;
    }
    return 0;
}
