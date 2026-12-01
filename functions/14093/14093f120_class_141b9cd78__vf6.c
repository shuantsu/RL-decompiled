/* class_141b9cd78::vf6 @ 0x14093f120
 * name: class_141b9cd78::vf6 (vtable); C name class_141b9cd78__vf6
 * 121 bytes, 8 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14093f130 class_141be4af0::vf6
 *   0x14093f189 sub_140484740
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9cd78 (slot 6, overrides class_141be4af0::vf6; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 6 of 0x141b9cd78 vtable_141b9cd78 [code]
 *   slot 6 of 0x141b9ff60 vtable_141b9ff60 [code]
 *   slot 6 of 0x141ba6ed0 vtable_141ba6ed0 [code]
 *   slot 6 of 0x141bad690 vtable_141bad690 [code]
 *   slot 6 of 0x141c01a28 vtable_141c01a28 [code]
 *   slot 6 of 0x141c7cda0 vtable_141c7cda0 [code]
 *   slot 6 of 0x141c7ceb0 vtable_141c7ceb0 [code]
 *   slot 6 of 0x141c7cfc0 vtable_141c7cfc0 [code]
 * interface:
 *   signature: void class_141b9cd78__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9cd78; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

struct s_14093f120_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093f120_32) == 16, "");

// 0x14093f120 class_141b9cd78__vf6 (121 bytes)
// likely: that there is no result (heuristic)
void class_141b9cd78__vf6(struct class_141b9cd78 *this, uint64_t a2)
{
    int32_t v1;
    void *v2;
    uint32_t v3;
    int64_t v4;

    class_141be4af0__vf6((struct class_141be4af0 *)this, a2);
    v1 = this->f0xf0_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0xe8_64;
    v3 = 0;
    v4 = 0;
    for (;;) {
        if (*(uint64_u *)(*(uint64_u *)v2 + 8) == a2) break;
        v4 = v4 + 1;
        if (v4 >= v1) {
            return;
        }
        v2 = v2 + 8;
        v3 = v3 + 1;
    }
    if (v3 != -1) {
        sub_140484740((void *)this + 232, v3, 1);
    }
    return;
}
