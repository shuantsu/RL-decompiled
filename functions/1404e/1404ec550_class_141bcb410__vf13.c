/* class_141bcb410::vf13 @ 0x1404ec550
 * name: class_141bcb410::vf13 (vtable); C name class_141bcb410__vf13
 * 251 bytes, 21 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ec565 sub_1403b6a50
 *   0x1404ec573 sub_1404631b0
 *   0x1404ec5a2 sub_1404631b0
 *   0x1404ec5ce (indirect)
 *   0x1404ec5e9 sub_1403b2ec0
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * class: class_141bcb410 (slot 13, overrides class_141bb8ae0::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141bcb410 vtable_141bcb410 [code]
 * interface:
 *   signature: i64@rax class_141bcb410__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404ec550_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec550_1) == 28, "");

struct class_141bcb410; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0x1a4_32 */

struct s_1404ec550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1404ec550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec550_32) == 88, "");

struct s_1404ec550_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404ec550_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ec550_33) == 136, "");

// 0x1404ec550 class_141bcb410__vf13 (251 bytes)
// likely: the result (heuristic)
uint64_t class_141bcb410__vf13(struct class_141bcb410 *this, struct s_1404ec550_1 *a2)
{
    uint64_t v1, v5;
    struct s_1404ec550_32 *v2, *v4;
    struct s_1404ec550_33 *v3, *v6;
    int32_t v7;
    float v8;

    v1 = sub_1403b6a50(this, a2);
    v2 = (struct s_1404ec550_32 *)this->f0x40_64;
    if (v2 != NULL) {
        v1 = sub_1404631b0();
        if (v1 != 0) {
            v3 = (struct s_1404ec550_33 *)v2->f0x50_64;
            if (v3 == NULL) goto L_b14;
            while ((uint64_t)v3 != v1) {
                v3 = (struct s_1404ec550_33 *)v3->f0x80_64;
                if (v3 == NULL) goto L_b14;
            }
        }
        v4 = (struct s_1404ec550_32 *)this->f0x40_64;
        if (v4 != NULL) {
            v5 = sub_1404631b0();
            if (v5 != 0) {
                v6 = (struct s_1404ec550_33 *)v4->f0x50_64;
                if (v6 == NULL) {
                    v4 = NULL;
                } else {
                    while ((uint64_t)v6 != v5) {
                        v6 = (struct s_1404ec550_33 *)v6->f0x80_64;
                        if (v6 == NULL) {
                            v4 = NULL;
                            break;
                        }
                    }
                }
            }
        }
        v1 = VCALL(v4, 111)(v4) /* likely */;
        if ((uint32_t)v1 != 0) {
            this->f0x10_64 = this->f0x10_64 & 0xfff7ffffffffffff;
            sub_1403b2ec0(this);
            v1 = 0xfff7ffffffffffff;
        }
    }
L_b14:
    if (a2->f0x18_32 == 0) {
        return v1;
    }
    v7 = a2->f0x8_32;
    if (v7 > 831) {
        if (v7 > 836) {
            return (uint32_t)v7;
        }
        v8 = 100.0f - (1.0f - this->f0x1a4_f32);
    } else {
        v8 = 100.0f - this->f0x1a4_f32;
    }
    this->f0x1a4_f32 = v8;
    return (uint32_t)v7;
}
