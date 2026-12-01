/* class_141f1fc28::vf7 @ 0x1410627f0
 * name: class_141f1fc28::vf7 (vtable); C name class_141f1fc28__vf7
 * 272 bytes, 13 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141062836 sub_1410674b0
 *   0x141062859 sub_140fb7800
 *   0x141062879 sub_1410220c0
 *   0x14106289a sub_141067560
 *   0x1410628be sub_140fb7570
 *   0x1410628d9 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * class: class_141f1fc28 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f1fc28 vtable_141f1fc28 [code]
 * interface:
 *   signature: i32@rax class_141f1fc28__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r12, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1fc28; /* likely: a class, its layout is in types.h; fields used here: f0x34_16, f0x48_8 */

struct s_1410627f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410627f0_1) == 72, "");

struct s_140fb7800_0; /* likely: accessed elsewhere (types.h) */

struct s_1410627f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410627f0_32) == 40, "");

struct s_140fb7570_0; /* likely: accessed elsewhere (types.h) */

// 0x1410627f0 class_141f1fc28__vf7 (272 bytes)
// likely: the result (heuristic)
int32_t class_141f1fc28__vf7(struct class_141f1fc28 *this, struct s_1410627f0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v5;
    struct s_1410627f0_32 *v3;
    uint32_t v4, v6;

    v1 = this->f0x34_16;
    v2 = a2->f0x40_64;
    if (v1 != 770) {
        if (v1 != 771) {
            if (v1 == 772 || v1 == 773) {
                sub_1410674b0(this, 2, v2, a2->f0x38_32);
                sub_140fb7800(*(uint64_u *)&g_142517c30, v2, (void *)this + 56, this->f0x48_8 & 1, a2->f0x38_32);
            }
            return 1;
        }
    }
    v3 = (struct s_1410627f0_32 *)sub_1410220c0(this);
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v5 = sub_141067560(this, 2, v2, a2->f0x38_32);
        sub_140fb7570(*(uint64_u *)&g_142517c30, v3, v2, this->f0x48_8 & 1, a2->f0x38_32);
        v6 = v3->f0x24_32;
        v3->f0x24_32 = v6 - 1;
        if (v6 == 1) {
            VCALL(&v3->f0x10_64, 3)((void *)v3 + 16) /* likely */;
        }
        v4 = v5;
    }
    return v4;
}
