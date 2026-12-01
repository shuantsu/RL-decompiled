/* class_142013c48::vf19 @ 0x14140f290
 * name: class_142013c48::vf19 (vtable); C name class_142013c48__vf19
 * 146 bytes, 10 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140f2b7 sub_141376750
 *   0x14140f2d3 sub_141376750
 * tail calls:
 *   sub_14135f3c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142013d30 "Invalid SWF file: failed to load sprite's frame #%d since to..."
 * class: class_142013c48 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x142013c48 vtable_142013c48 [code]
 * interface:
 *   signature: void class_142013c48__vf19(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013c48; /* likely: a class, its layout is in types.h; fields used here: f0x34_32, f0x38_64, f0x40_32, f0x40_64 */

struct s_14140f290_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f290_2) == 40, "");

struct s_14140f290_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f290_1) == 12, "");

// 0x14140f290 class_142013c48__vf19 (146 bytes)
// likely: that there is no result (heuristic)
void class_142013c48__vf19(struct class_142013c48 *this, struct s_14140f290_1 *a2, struct s_14140f290_2 *a3)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = this->f0x34_32;
    if ((int32_t)this->f0x40_32 <= v1) {
        if (a3 == NULL) {
            return;
        }
        if (a3->f0x20_64 == 0) {
            if (sub_141376750() == 0) {
                return;
            }
        }
        v2 = (void *)a3->f0x20_64;
        v3 = this->f0x40_64;
        if (v2 == NULL) {
            v2 = (void *)sub_141376750();
        }
        sub_14135f3c0(v2, "Invalid SWF file: failed to load sprite's frame #%d since total frames counter is %d", this->f0x34_32 + 1, v3) /* likely */; return;
    }
    v4 = ((int64_t)v1 << 4) + this->f0x38_64;
    *(uint64_u *)v4 = a2->f0x0_64;
    *(uint32_u *)(v4 + 8) = a2->f0x8_32;
    return;
}
