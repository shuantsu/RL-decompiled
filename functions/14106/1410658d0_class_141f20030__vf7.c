/* class_141f20030::vf7 @ 0x1410658d0
 * name: class_141f20030::vf7 (vtable); C name class_141f20030__vf7
 * 161 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141065917 sub_1410220c0
 *   0x141065933 sub_141067560
 *   0x141065950 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20030 (slot 7, overrides _purecall) [likely]
 * vtable slots:
 *   slot 7 of 0x141f20030 vtable_141f20030 [code]
 * interface:
 *   signature: i32@rax class_141f20030__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20030; /* likely: a class, its layout is in types.h; fields used here: f0x34_16 */

struct s_1410658d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410658d0_1) == 72, "");

struct s_1410658d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410658d0_32) == 40, "");

// 0x1410658d0 class_141f20030__vf7 (161 bytes)
// likely: the result (heuristic)
int32_t class_141f20030__vf7(struct class_141f20030 *this, struct s_1410658d0_1 *a2)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_1410658d0_32 *v3;
    uint32_t v5;

    v1 = this->f0x34_16;
    v2 = a2->f0x40_64;
    if (v1 != 7938 && v1 != 7939) {
        return 2;
    }
    v3 = (struct s_1410658d0_32 *)sub_1410220c0(this);
    if (v3 == NULL) {
        v4 = 2;
    } else {
        v4 = sub_141067560(this, 5, v2, a2->f0x38_32);
        v5 = v3->f0x24_32;
        v3->f0x24_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(&v3->f0x10_64, 3)((void *)v3 + 16) /* likely */;
            v4 = (uint32_t)v4;
        }
    }
    return v4;
}
