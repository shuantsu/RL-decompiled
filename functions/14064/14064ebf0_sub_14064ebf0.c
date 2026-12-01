/* sub_14064ebf0 @ 0x14064ebf0
 * 132 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064ec19 (indirect)
 *   0x14064ec56 sub_1403a9c70
 *   0x14064ec67 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fbb68 g_1424fbb68 read 8
 * class: class_141c1f360 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14064ebf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x440_64 */

struct s_14064ebf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ebf0_32) == 92, "");

// 0x14064ebf0 sub_14064ebf0 (132 bytes)
// likely: that there is no result (heuristic)
void sub_14064ebf0(struct class_141c1f360 *this)
{
    uint64_t v1, v3;
    struct s_14064ebf0_32 *v2;

    v1 = this->f0x440_64;
    if (v1 == 0) {
        return;
    }
    if ((uint32_t)this->vt->vf220(this, v1, 0, 0, 0) /* likely */ == 0) {
        v2 = (struct s_14064ebf0_32 *)this->f0x20_64;
        if (v2 != NULL) {
            if (!((v2->f0x58_32 >> 19) & 1)) {
                return;
            }
        }
        v3 = (uint64_t)this->vt->vf67;
        ((fn_t)v3)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbb68, 0), 0, 0) /* likely */;
    }
    return;
}
