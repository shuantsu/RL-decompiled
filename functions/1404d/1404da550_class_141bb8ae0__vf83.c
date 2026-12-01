/* class_141bb8ae0::vf83 @ 0x1404da550
 * name: class_141bb8ae0::vf83 (vtable); C name class_141bb8ae0__vf83
 * 317 bytes, 25 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404da5af (indirect)
 *   0x1404da5fb sub_1403a6150
 *   0x1404da64f (indirect)
 * structure: 15 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141bb8ae0 (slot 83, introduced; also inherited by 110 classes)
 * vtable slots:
 *   slot 83 of 0x141bb8ae0 vtable_141bb8ae0 [code]
 *   slot 83 of 0x141bb8e00 vtable_141bb8e00 [code]
 *   slot 83 of 0x141bb9120 vtable_141bb9120 [code]
 *   slot 83 of 0x141bb9440 vtable_141bb9440 [code]
 *   slot 83 of 0x141bb9760 vtable_141bb9760 [code]
 *   slot 83 of 0x141bb9a80 vtable_141bb9a80 [code]
 *   slot 83 of 0x141bb9da0 vtable_141bb9da0 [code]
 *   slot 83 of 0x141bba0c0 vtable_141bba0c0 [code]
 *   slot 83 of 0x141bba3e0 vtable_141bba3e0 [code]
 *   slot 83 of 0x141bba700 vtable_141bba700 [code]
 *   slot 83 of 0x141bbaa20 vtable_141bbaa20 [code]
 *   slot 83 of 0x141bbad40 vtable_141bbad40 [code]
 *   slot 83 of 0x141bbb060 vtable_141bbb060 [code]
 *   slot 83 of 0x141bbb380 vtable_141bbb380 [code]
 *   slot 83 of 0x141bbb6a0 vtable_141bbb6a0 [code]
 *   slot 83 of 0x141bbb9c0 vtable_141bbb9c0 [code]
 * interface:
 *   signature: i64@rax class_141bb8ae0__vf83(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bb8ae0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_1404da550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1404da550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da550_32) == 144, "");

struct s_1404da550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404da550_34 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1404da550_33 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64; /* struct s_1404da550_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da550_33) == 208, "");

struct s_1404da550_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da550_34) == 492, "");

struct s_1404da550_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da550_35) == 60, "");

struct s_1404da550_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404da550_36) == 8, "");

// 0x1404da550 class_141bb8ae0__vf83 (317 bytes)
// likely: the result (heuristic)
uint64_t class_141bb8ae0__vf83(struct class_141bb8ae0 *this, uint32_t a2)
{
    struct s_1404da550_32 *v1;
    struct s_1404da550_33 *v2;
    uint32_t v3;
    struct s_1404da550_35 *v4;
    struct s_1404da550_36 *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_1404da550_32 *)this->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1404da550_33 *)v1->f0x88_64;
    for (;;) {
        while (v2 != NULL) {
            if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) == 0) goto continue_1404da5a0;
            if (v2 == NULL) {
                return 0;
            }
            v3 = 0;
            for (;;) {
                v4 = (struct s_1404da550_35 *)v2->f0xc8_64;
                if (v4->f0x38_32 == -1) {
                    v5 = (struct s_1404da550_36 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
                } else {
                    v5 = (void *)v4 + 72;
                }
                if (v5->f0x0_64 == 407) {
                    if (v3 == a2) {
                        return (int32_t)v2->f0x98_32 + (uint64_t)this;
                    }
                    v3 = v3 + 1;
                }
                v2 = (struct s_1404da550_33 *)v2->f0x60_64;
                if (v1 == NULL) goto L_b22;
                for (;;) {
                    while (v2 != NULL) {
                        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x100000) != 0) goto L_b22;
                        v2 = (struct s_1404da550_33 *)v2->f0x60_64;
                    }
                    v1 = (struct s_1404da550_32 *)VCALL(v1, 82)(v1) /* likely */;
                    if (v1 == NULL) break;
                    v2 = (struct s_1404da550_33 *)v1->f0x88_64;
                }
            L_b22:
                if (v2 == NULL) {
                    return 0;
                }
            }
        continue_1404da5a0:
            v2 = (struct s_1404da550_33 *)v2->f0x60_64;
        }
        v1 = (struct s_1404da550_32 *)VCALL(v1, 82)(v1) /* likely */;
        if (v1 == NULL) break;
        v2 = (struct s_1404da550_33 *)v1->f0x88_64;
    }
    return 0;
}
