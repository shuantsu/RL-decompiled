/* class_141b8be28::vf101 @ 0x1404b6240
 * name: class_141b8be28::vf101 (vtable); C name class_141b8be28__vf101
 * 249 bytes, 19 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b6283 sub_1405b7220
 *   0x1404b628f sub_1405bb0f0
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7e28 g_1424f7e28 read|write 8
 * class: class_141b8be28 (slot 101, introduced; also inherited by 10 classes)
 * vtable slots:
 *   slot 101 of 0x141b8be28 vtable_141b8be28 [code]
 *   slot 101 of 0x141b8d2e8 vtable_141b8d2e8 [code]
 *   slot 101 of 0x141b8d640 vtable_141b8d640 [code]
 *   slot 101 of 0x141bdf670 vtable_141bdf670 [code]
 *   slot 101 of 0x141bdf9d8 vtable_141bdf9d8 [code]
 *   slot 101 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 101 of 0x141bfea18 vtable_141bfea18 [code]
 *   slot 101 of 0x141bfed80 vtable_141bfed80 [code]
 *   slot 101 of 0x141bff0d8 vtable_141bff0d8 [code]
 *   slot 101 of 0x141e71878 vtable_141e71878 [code]
 *   slot 101 of 0x141ee72a8 vtable_141ee72a8 [code]
 * interface:
 *   signature: i32@rax class_141b8be28__vf101(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf99 at 0x1404ba3d3, through class_141b8be28::vf101
 */
struct class_141b8be28; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x160_32, f0x170_8 */

struct s_1404b6240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404b6240_33 * */
    uint8_t _pad_0x58[160];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6240_32) == 256, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404b6240_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404b6240_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6240_33) == 136, "");

// 0x1404b6240 class_141b8be28__vf101 (249 bytes)
// likely: the result (heuristic)
int32_t class_141b8be28__vf101(struct class_141b8be28 *this)
{
    struct s_1404b6240_32 *v1;
    uint32_t v2, v5, v6, v7;
    void *v3;
    struct s_1404b6240_33 *v4;

    v1 = (struct s_1404b6240_32 *)this->f0x40_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_1424f7e28;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424f7e28 = sub_1405b7220(u"Engine");
            sub_1405bb0f0();
            v3 = *(ptr_u *)&g_1424f7e28;
            if (v3 == NULL) goto L_b8;
        }
        v4 = (struct s_1404b6240_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            v2 = 0;
            goto L_b11;
        }
        while (v4 != v3) {
            v4 = (struct s_1404b6240_33 *)v4->f0x80_64;
            if (v4 == NULL) {
                v2 = 0;
                goto L_b11;
            }
        }
    L_b8:
        v5 = v1->f0xfc_32;
        if ((v5 >> 18) & 1 || (v1->f0xf8_8 & 1) != 0) {
            v2 = 0;
        } else {
            v2 = (v5 >> 11) & 1;
        }
    }
L_b11:
    v6 = this->f0x160_32;
    if ((v6 & 0x20e) != 6) {
        return 0;
    }
    v7 = v6 & 0x400;
    if (v2 != 0) {
        if (v2 != 1 || v7 != 0) {
            return 0;
        }
    } else if (v7 == 0) {
        return 0;
    }
    return (uint32_t)((this->f0x170_8 & 0xe) == 6);
}
