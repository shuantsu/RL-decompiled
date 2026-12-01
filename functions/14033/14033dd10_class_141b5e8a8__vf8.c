/* class_141b5e8a8::vf8 @ 0x14033dd10
 * name: class_141b5e8a8::vf8 (vtable); C name class_141b5e8a8__vf8
 * 336 bytes, 24 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033dd1c sub_1403b2430
 *   0x14033dd27 (indirect)
 *   0x14033dd3c (indirect)
 *   0x14033dd7f (indirect)
 *   0x14033ddcf sub_1403a6150
 *   0x14033ddf5 sub_14032f580
 *   0x14033de2f (indirect)
 * structure: 14 ifs, 0 switches, 5 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * class: class_141b5e8a8 (slot 8, overrides class_141a8b970::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141b5e8a8 vtable_141b5e8a8 [code]
 * interface:
 *   signature: i64@rax class_141b5e8a8__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64 */

struct s_14033dd10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14033dd10_33 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_14033dd10_32 * */
    uint8_t _pad_0x68[96];
    uint64_t f0xc8_64; /* struct s_14033dd10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033dd10_32) == 208, "");

struct s_14033dd10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033dd10_33) == 492, "");

struct s_14033dd10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033dd10_34) == 60, "");

struct s_14033dd10_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033dd10_35) == 8, "");

// 0x14033dd10 class_141b5e8a8__vf8 (336 bytes)
// likely: the result (heuristic)
uint64_t class_141b5e8a8__vf8(struct class_141b5e8a8 *this)
{
    void *v1;
    struct s_14033dd10_32 *v2;
    struct class_141b5e8a8 *v3;
    struct s_14033dd10_33 *v4;
    struct s_14033dd10_35 *v5;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    sub_1403b2430(this);
    this->vt->vf80_DumpTempAllocsToFile(this) /* likely */;
    v1 = (void *)this->f0x80_64;
    if (v1 != NULL) {
        VCALL(v1, 41)(v1) /* likely */;
    }
    v2 = (struct s_14033dd10_32 *)this->f0x88_64;
    v3 = this;
    for (;;) {
        while (v2 != NULL) {
            v4 = (struct s_14033dd10_33 *)v2->f0x50_64;
            if ((v4->f0x1e8_32 & 0x800000) != 0) goto break_b9;
            v2 = (struct s_14033dd10_32 *)v2->f0x60_64;
        }
        v3 = (struct class_141b5e8a8 *)v3->vt->vf82(v3) /* likely */;
        if (v3 == NULL) {
            v4 = (struct s_14033dd10_33 *)v3;
            break;
        }
        v2 = (struct s_14033dd10_32 *)v3->f0x88_64;
    }
break_b9:
    if (v2 == NULL) {
        return (uint64_t)v4;
    }
    do {
        v4 = (struct s_14033dd10_33 *)v2->f0xc8_64;
        if (v4 != NULL) {
            if (*(uint32_u *)((void *)v4 + 56) == -1) {
                v5 = (struct s_14033dd10_35 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
            } else {
                v5 = (void *)v4 + 72;
            }
            local_28 = v5->f0x0_64;
            local_20 = (uint64_t)v2;
            v4 = (struct s_14033dd10_33 *)sub_14032f580((void *)this + 408, shadow_0, &local_28, 0);
        }
        v2 = (struct s_14033dd10_32 *)v2->f0x60_64;
        if (v3 == NULL) continue;
        for (;;) {
            while (v2 != NULL) {
                v4 = (struct s_14033dd10_33 *)v2->f0x50_64;
                if ((v4->f0x1e8_32 & 0x800000) != 0) goto break_b22;
                v2 = (struct s_14033dd10_32 *)v2->f0x60_64;
            }
            v3 = (struct class_141b5e8a8 *)v3->vt->vf82(v3) /* likely */;
            if (v3 == NULL) {
                v4 = (struct s_14033dd10_33 *)v3;
                break;
            }
            v2 = (struct s_14033dd10_32 *)v3->f0x88_64;
        }
    break_b22:;
    } while (v2 != NULL);
    return (uint64_t)v4;
}
