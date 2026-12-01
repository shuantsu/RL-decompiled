/* class_141b62698::vf88 @ 0x14036e8f0
 * name: class_141b62698::vf88 (vtable); C name class_141b62698__vf88
 * 161 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036e927 sub_14036f7e0
 *   0x14036e950 sub_14036bf30
 *   0x14036e96a sub_14036f7e0
 * tail calls:
 *   sub_14036ca90
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b62698 (slot 88, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 88 of 0x141b62698 vtable_141b62698 [code]
 *   slot 88 of 0x141d65bd8 vtable_141d65bd8 [code]
 *   slot 88 of 0x141eefd30 vtable_141eefd30 [code]
 * interface:
 *   signature: void class_141b62698__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036e8f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036e8f0_1) == 108, "");

struct class_141b62698; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

// 0x14036e8f0 class_141b62698__vf88 (161 bytes)
// likely: that there is no result (heuristic)
void class_141b62698__vf88(struct class_141b62698 *this, struct s_14036e8f0_1 *a2)
{
    int32_t v1, v2, v4, v6, v7;
    uint32_t v3;
    uint64_t v5;

    if ((void *)&this->f0x60_64 == &a2->f0x60_64) {
        sub_14036ca90((void *)this + 112, (void *)a2 + 112); return;
    }
    v1 = a2->f0x68_32;
    if (v1 < 1) {
        sub_14036f7e0((void *)this + 96, 0);
    } else {
        sub_14036f7e0((void *)this + 96, (uint32_t)v1);
        v2 = a2->f0x68_32;
        if (v2 < 1) {
            v3 = v2;
        } else {
            v4 = 0;
            do {
                v5 = (int64_t)v4 * 88;
                sub_14036bf30(v5 + this->f0x60_64, a2->f0x60_64 + v5);
                v6 = a2->f0x68_32;
                v7 = v4 + 1;
                v4 = v7;
            } while (v4 < v6);
            v3 = v6;
        }
        this->f0x68_32 = v3;
    }
    sub_14036ca90((void *)this + 112, (void *)a2 + 112); return;
}
