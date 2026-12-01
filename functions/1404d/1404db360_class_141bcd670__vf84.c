/* class_141bcd670::vf84 @ 0x1404db360
 * name: class_141bcd670::vf84 (vtable); C name class_141bcd670__vf84
 * 252 bytes, 14 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404db39c sub_140324c10
 *   0x1404db3c5 sub_1404f0da0
 *   0x1404db407 memcpy (import)
 *   0x1404db43d sub_140324c10
 * structure: 8 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb8690 u"Coordinates"
 *   0x141bb86a8 u"TextureObject"
 * class: class_141bcd670 (slot 84, overrides class_141bb8ae0::vf84; also inherited by 16 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141bcd670 vtable_141bcd670 [code]
 *   slot 84 of 0x141bcd990 vtable_141bcd990 [code]
 *   slot 84 of 0x141bcdcb0 vtable_141bcdcb0 [code]
 *   slot 84 of 0x141bcdfd0 vtable_141bcdfd0 [code]
 *   slot 84 of 0x141bce2f0 vtable_141bce2f0 [code]
 *   slot 84 of 0x141bce610 vtable_141bce610 [code]
 *   slot 84 of 0x141bce930 vtable_141bce930 [code]
 *   slot 84 of 0x141bcec68 vtable_141bcec68 [code]
 *   slot 84 of 0x141bcefa0 vtable_141bcefa0 [code]
 *   slot 84 of 0x141bcf2d8 vtable_141bcf2d8 [code]
 *   slot 84 of 0x141bcf610 vtable_141bcf610 [code]
 *   slot 84 of 0x141bcf948 vtable_141bcf948 [code]
 *   slot 84 of 0x141bcfc80 vtable_141bcfc80 [code]
 *   slot 84 of 0x141bcffb8 vtable_141bcffb8 [code]
 *   slot 84 of 0x141bd02f0 vtable_141bd02f0 [code]
 *   slot 84 of 0x141bd0628 vtable_141bd0628 [code]
 * interface:
 *   signature: i64@rax class_141bcd670__vf84(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404db360_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db360_1) == 16, "");

struct class_141bcd670; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_1404db360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404db360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db360_32) == 88, "");

struct s_1404db360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404db360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404db360_33) == 136, "");

// 0x1404db360 class_141bcd670__vf84 (252 bytes)
// likely: the result (heuristic)
struct s_1404db360_1 *class_141bcd670__vf84(struct class_141bcd670 *this, struct s_1404db360_1 *a2, uint32_t a3)
{
    struct s_1404db360_32 *v1;
    uint64_t v2, v4, v6, v7;
    struct s_1404db360_33 *v3;
    int32_t v5, v8;

    if (a3 != 0) {
        if (a3 == 1) {
            v1 = (struct s_1404db360_32 *)this->f0x40_64;
            v2 = sub_1404f0da0();
            if (v2 != 0) {
                v3 = (struct s_1404db360_33 *)v1->f0x50_64;
                if (v3 == NULL) goto L_b8;
                while ((uint64_t)v3 != v2) {
                    v3 = (struct s_1404db360_33 *)v3->f0x80_64;
                    if (v3 == NULL) goto L_b8;
                }
            }
            a2->f0x0_64 = 0;
            a2->f0x8_32 = 14;
            a2->f0xc_32 = 14;
            v4 = sub_140324c10(0, 28, 8) /* likely */;
            a2->f0x0_64 = v4;
            v5 = a2->f0x8_32;
            if (v5 == 0) {
                return a2;
            }
            v6 = v5;
            v7 = (uint64_t)u"TextureObject";
            memcpy(v4, v7, v6 << 1) /* likely */;
            return a2;
        }
    L_b8:
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 12;
    a2->f0xc_32 = 12;
    v4 = sub_140324c10(0, 24, 8) /* likely */;
    a2->f0x0_64 = v4;
    v8 = a2->f0x8_32;
    if (v8 == 0) {
        return a2;
    }
    v6 = v8;
    v7 = (uint64_t)u"Coordinates";
    memcpy(v4, v7, v6 << 1) /* likely */;
    return a2;
}
