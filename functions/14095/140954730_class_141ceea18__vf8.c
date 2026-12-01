/* class_141ceea18::vf8 @ 0x140954730
 * name: class_141ceea18::vf8 (vtable); C name class_141ceea18__vf8
 * 407 bytes, 22 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095473b sub_1403b2430
 *   0x1409547ac GetOutermost
 *   0x1409547d2 sub_1403a6150
 *   0x140954822 memmove (import)
 *   0x14095483f sub_1402d7bd0
 *   0x14095486f sub_140324c10
 *   0x140954889 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141ceea18 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141ceea18 vtable_141ceea18 [code]
 * interface:
 *   signature: void class_141ceea18__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ceea18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x98_64 */

struct s_140954730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140954730_32) == 104, "");

struct s_140954730_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1144];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
    uint32_t f0x48c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140954730_33) == 1168, "");

struct s_140954730_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140954730_34) == 112, "");

struct s_140954730_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140954730_35) == 60, "");

struct s_140954730_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140954730_36) == 8, "");

// 0x140954730 class_141ceea18__vf8 (407 bytes)
// likely: that there is no result (heuristic)
void class_141ceea18__vf8(struct class_141ceea18 *this)
{
    struct s_140954730_32 *v1;
    struct s_140954730_33 *v2;
    uint64_t v3, v9, v11, v12, v13;
    int32_t v4, v5, v10, v14;
    struct s_140954730_34 *v6;
    struct s_140954730_35 *v7;
    struct s_140954730_36 *v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403b2430(this);
    v1 = (struct s_140954730_32 *)this->f0x88_64;
    this->f0x98_64 = (uint64_t)v1;
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)v1->f0x60_64;
    if (v2 == NULL) {
        return;
    }
    if ((int32_t)v2->f0x488_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    v5 = 1;
    do {
        v6 = *(ptr_u *)(v3 + v2->f0x480_64);
        if (v6 == NULL) goto continue_b18;
        v7 = (struct s_140954730_35 *)GetOutermost(this->f0x88_64);
        if (v7->f0x38_32 == -1) {
            v8 = (struct s_140954730_36 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
        } else {
            v8 = (void *)v7 + 72;
        }
        if (v6->f0x60_64 != v8->f0x0_64) {
            v9 = v6->f0x68_64;
            if (v9 == 0 || v9 != this->f0x88_64) goto continue_b18;
        }
        v10 = ~v4 + v2->f0x488_32;
        if (v10 != 0) {
            v11 = v2->f0x480_64;
            memmove(v11 + ((int64_t)v4 << 3), v11 + ((int64_t)v5 << 3), (int64_t)v10 << 3) /* likely */;
        }
        v2->f0x488_32 = v2->f0x488_32 - 1;
        v12 = sub_1402d7bd0(v2->f0x488_32, v2->f0x48c_32, 8);
        if ((uint32_t)v12 != v2->f0x48c_32) {
            v2->f0x48c_32 = v12;
            v13 = v2->f0x480_64;
            if (v13 != 0 || (int32_t)v12 >= 1) {
                v2->f0x480_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
            }
        }
        VCALL(v2, 58)(v2, 1, 0) /* likely */;
        v4 = v4 - 1;
        v5 = v5 - 1;
        v3 = v3 - 8;
    continue_b18:
        v14 = v4 + 1;
        v3 = v3 + 8;
        v4 = v14;
        v5 = v5 + 1;
    } while (v4 < (int32_t)v2->f0x488_32);
    return;
}
