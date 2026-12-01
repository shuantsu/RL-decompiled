/* class_141c076c0::vf95 @ 0x14058a200
 * name: class_141c076c0::vf95 (vtable); C name class_141c076c0__vf95
 * 199 bytes, 11 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14058a26b sub_140337730
 *   0x14058a29b sub_140337730
 * tail calls:
 *   sub_14058a180
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c076c0 (slot 95, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 95 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 95 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 95 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 95 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 95 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: i32@rax class_141c076c0__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0x150_64, f0x158_32, f0x228_32 */

struct s_140337730_0; /* likely: accessed elsewhere (types.h) */

// 0x14058a200 class_141c076c0__vf95 (199 bytes)
// likely: the result (heuristic)
int32_t class_141c076c0__vf95(struct class_141c076c0 *this, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v7;
    int32_t v3, v4, v5, v6, v8, v9;

    if (a2 == 0) {
        return sub_14058a180(this, this->f0x228_32);
    }
    if (a2 != 2) {
        if ((int32_t)this->f0x158_32 < 1) {
            v1 = 0;
        } else {
            v2 = 0;
            v1 = 0;
            v3 = 0;
            do {
                v1 = v1 + (uint32_t)sub_140337730(*(uint64_u *)(this->f0x150_64 + v2));
                v4 = v3 + 1;
                v2 = v2 + 8;
                v3 = v4;
            } while (v3 < (int32_t)this->f0x158_32);
        }
    } else {
        v5 = this->f0xe8_32;
        v6 = v5 < 1 ? 0 : v5;
        v7 = (int64_t)v6 << 3;
        v1 = 0;
        v8 = v6;
        while (v8 < (int32_t)this->f0x158_32) {
            v1 = v1 + (uint32_t)sub_140337730(*(uint64_u *)(this->f0x150_64 + v7));
            v9 = v8 + 1;
            v7 = v7 + 8;
            v8 = v9;
        }
    }
    return v1;
}
