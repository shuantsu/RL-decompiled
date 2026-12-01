/* class_141bb0250::vf10 @ 0x1404b0520
 * name: class_141bb0250::vf10 (vtable); C name class_141bb0250__vf10
 * 247 bytes, 12 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b0560 (indirect)
 *   0x1404b056b (indirect)
 *   0x1404b057a (indirect)
 *   0x1404b0599 (indirect)
 *   0x1404b05db sub_1404afc00
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bb0250 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x141bb0250 vtable_141bb0250 [code]
 * interface:
 *   signature: i32@rax class_141bb0250__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b0520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[52];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b0520_1) == 296, "");

struct class_141bb0250; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_8, f0x20_64, f0x28_32, f0x230_8, f0x230_32 */

struct s_1404b0620_1; /* likely: accessed elsewhere (types.h) */

// 0x1404b0520 class_141bb0250__vf10 (247 bytes)
// likely: the result (heuristic)
int32_t class_141bb0250__vf10(struct class_141bb0250 *this, struct s_1404b0520_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v7;
    uint64_t v6;
    int32_t v8;

    if (((a2->f0xe8_32 >> 14) & 7) != this->f0x18_32) {
        return 0;
    }
    v1 = (void *)a2->f0x120_64;
    v2 = (void *)VCALL(v1, 0)(v1) /* likely */;
    v3 = (uint32_t)VCALL(v2, 61)(v2) /* likely */;
    if ((uint32_t)VCALL(v2, 7)(v2) /* likely */ == 0) {
        v4 = 0;
        v5 = 0;
    } else {
        if (v3 - 1 < 2) {
            v4 = 0;
        } else if ((this->f0x230_8 & 0x10) != 0) {
            v4 = 0;
        } else if ((uint32_t)VCALL(v2, 8)(v2) /* likely */ != 0) {
            v4 = 1;
        } else {
            v4 = 0;
        }
        v5 = 0;
    }
    do {
        v6 = sub_1404afc00(this->f0x10_64, this->f0x1c_8, a2, v4, this->f0x230_32 & 1, this->f0x20_64, this->f0x28_32) /* likely */;
        v7 = this->f0x230_32;
        v5 = v5 + (uint32_t)v6;
        v8 = v4 - 1;
        this->f0x230_32 = (((uint32_t)(v6 << 1) | v7) & 2) ^ (v7 & 0xfffffffd);
        v4 = v8;
    } while ((int32_t)v4 > -1);
    return v5;
}
