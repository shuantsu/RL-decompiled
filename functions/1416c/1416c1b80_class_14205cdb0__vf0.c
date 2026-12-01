/* class_14205cdb0::vf0 @ 0x1416c1b80
 * name: class_14205cdb0::vf0 (vtable); C name class_14205cdb0__vf0
 * 197 bytes, 17 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c1c31 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P5 10 loads from read-only memory folded
 * class: class_14205cdb0 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x14205cdb0 vtable_14205cdb0 [code]
 * interface:
 *   signature: i64@rax class_14205cdb0__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416c1b80_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c1b80_1) == 16, "");

struct class_14205cdb0; /* likely: a class, its layout is in types.h */

// 0x1416c1b80 class_14205cdb0__vf0 (197 bytes)
// likely: the result (heuristic)
uint64_t class_14205cdb0__vf0(struct class_14205cdb0 *this, struct s_1416c1b80_1 *a2, void *a3)
{
    if (a3 == NULL) {
        return 0x80070057;
    }
    *(uint64_u *)a3 = 0;
    if ((a2->f0x0_64 != 0 || a2->f0x8_64 != 0x46000000000000c0) && (a2->f0x0_64 != 0x11d22021aa80e80e || a2->f0x8_64 != 0x6eb867b06000e093)) {
        if (a2->f0x0_64 == 0x11d719dfea1ea136) {
            if (a2->f0x8_64 == 0x5c43845b0600d2a6) {
                *(uint64_u *)a3 = this == NULL ? 0 : (uint64_t)this + 8;
                goto L_1416c1c29;
            }
        }
        if ((a2->f0x0_64 != 0x4f34b57a5f20aa40 || a2->f0x8_64 != 0x79cc77f37635ab96) && (a2->f0x0_64 != 0x4683ccd38127d409 || a2->f0x8_64 != 0xf72b485b3db47a96)) {
            return 0x80004002;
        }
    }
    *(ptr_u *)a3 = this;
L_1416c1c29:
    if (*(uint64_u *)a3 == 0) {
        return 0x80004002;
    }
    this->vt->vf1(this) /* likely */;
    return 0;
}
