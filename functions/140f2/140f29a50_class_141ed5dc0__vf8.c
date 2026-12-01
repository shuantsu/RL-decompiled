/* class_141ed5dc0::vf8 @ 0x140f29a50
 * name: class_141ed5dc0::vf8 (vtable); C name class_141ed5dc0__vf8
 * 137 bytes, 13 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f29a5d sub_1403b2430
 *   0x140f29a65 sub_140f160c0
 *   0x140f29aa4 sub_140f34080
 *   0x140f29ac7 sub_140f3c300
 * tail calls:
 *   sub_140f68f00
 * structure: 5 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ed5dc0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141ed5dc0 vtable_141ed5dc0 [code]
 * interface:
 *   signature: i64@rax class_141ed5dc0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed5dc0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_32 */

struct s_140f34080_0; /* likely: accessed elsewhere (types.h) */

// 0x140f29a50 class_141ed5dc0__vf8 (137 bytes)
// likely: the result (heuristic)
uint64_t class_141ed5dc0__vf8(struct class_141ed5dc0 *this)
{
    int32_t v1, v2;

    sub_1403b2430(this);
    sub_140f160c0(this);
    v1 = 0;
    for (;;) {
        if (v1 < 0) {
            sub_140f3c300(this);
            return sub_140f68f00(this);
        }
        if (v1 < (int32_t)this->f0x68_32 && *(uint64_u *)(this->f0x60_64 + ((int64_t)v1 << 3)) == 0) goto continue_140f29a87;
        for (;;) {
            if (v1 < 0 || v1 >= (int32_t)this->f0x68_32) break;
            sub_140f34080(*(uint64_u *)(this->f0x60_64 + ((int64_t)v1 << 3)));
            for (;;) {
                v2 = v1 + 1;
                if (v2 < 0) {
                    sub_140f3c300(this);
                    return sub_140f68f00(this);
                }
                if (v2 >= (int32_t)this->f0x68_32 || *(uint64_u *)(this->f0x60_64 + ((int64_t)v2 << 3)) != 0) {
                    v1 = v2;
                    break;
                }
                v1 = v2;
            }
        }
        sub_140f3c300(this);
        return sub_140f68f00(this);
    continue_140f29a87:
        v1 = v1 + 1;
    }
}
