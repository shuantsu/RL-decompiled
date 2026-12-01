/* class_141f200d8::vf7 @ 0x141065c60
 * name: class_141f200d8::vf7 (vtable); C name class_141f200d8__vf7
 * 120 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141065c85 sub_1410220c0
 *   0x141065c9c (indirect)
 *   0x141065caa sub_140ff21e0
 *   0x141065cc5 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f200d8 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f200d8 vtable_141f200d8 [code]
 * interface:
 *   signature: i32@rax class_141f200d8__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f200d8; /* likely: a class, its layout is in types.h; fields used here: f0x34_16 */

struct s_141065c60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065c60_1) == 72, "");

struct s_141065c60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141065c60_32) == 40, "");

// 0x141065c60 class_141f200d8__vf7 (120 bytes)
// likely: the result (heuristic)
int32_t class_141f200d8__vf7(struct class_141f200d8 *this, struct s_141065c60_1 *a2)
{
    uint16_t v1;
    uint64_t v2;
    struct s_141065c60_32 *v3;
    uint32_t v4;

    v1 = this->f0x34_16;
    if (v1 == 8706) {
        v2 = 0;
    } else {
        if (v1 != 8707) {
            return 1;
        }
        v2 = a2->f0x40_64;
    }
    v3 = (struct s_141065c60_32 *)sub_1410220c0(this);
    if (v3 == NULL) {
        return 1;
    }
    if ((uint32_t)VCALL(v3, 15)(v3) /* likely */ == 2) {
        sub_140ff21e0(v3, v2);
    }
    v4 = v3->f0x24_32;
    v3->f0x24_32 = v4 - 1;
    if (v4 == 1) {
        VCALL(&v3->f0x10_64, 3)((void *)v3 + 16) /* likely */;
    }
    return 1;
}
