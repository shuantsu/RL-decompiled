/* sub_141067560 @ 0x141067560
 * 205 bytes, 6 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067586 sub_1410220c0
 *   0x1410675c5 sub_141022320
 *   0x1410675d9 (indirect)
 *   0x1410675e7 (indirect)
 *   0x141067603 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f20580 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_141067560(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f20580; /* likely: a class, its layout is in types.h; fields used here: f0x36_8 */

struct s_141067560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141067560_32) == 40, "");

// 0x141067560 sub_141067560 (205 bytes)
// likely: the result (heuristic)
int32_t sub_141067560(struct class_141f20580 *this, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_141067560_32 *v1;
    uint32_t v2, v3, v4;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint8_t local_18;
    uint64_t local_10;

    v1 = (struct s_141067560_32 *)sub_1410220c0(this);
    if (v1 == NULL) {
        v2 = 15;
    } else {
        v3 = (uint32_t)this->f0x36_8 & 0x1f;
        local_1c = 0;
        local_20 = v3;
        local_18 = 0;
        local_10 = 0;
        local_38 = a2;
        local_30 = a3;
        local_28 = a4;
        local_24 = (uint32_t)sub_141022320(this);
        this->vt->vf10_DumpTempAllocsToFile(this, &local_38) /* likely */;
        VCALL(v1, 17)(v1, &local_38) /* likely */;
        v4 = v1->f0x24_32;
        v1->f0x24_32 = v4 - 1;
        if (v4 == 1) {
            VCALL(&v1->f0x10_64, 3)((void *)v1 + 16) /* likely */;
        }
        v2 = 1;
    }
    return v2;
}
