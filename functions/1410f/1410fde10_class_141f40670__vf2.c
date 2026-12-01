/* class_141f40670::vf2 @ 0x1410fde10
 * name: class_141f40670::vf2 (vtable); C name class_141f40670__vf2
 * 208 bytes, 12 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410fde33 (indirect)
 *   0x1410fde81 sub_1410dba80
 *   0x1410fdebf sub_1410dba80
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f40670 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f40670 vtable_141f40670 [code]
 * interface:
 *   signature: i32@rax class_141f40670__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f40670; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x90_64, f0x98_64, f0xb4_32, f0xb8_32, f0xec_64, f0xf4_32, f0x104_32 */

struct class_141f41080; /* likely: a class, its layout is in types.h */

// 0x1410fde10 class_141f40670__vf2 (208 bytes)
// likely: the result (heuristic)
int32_t class_141f40670__vf2(struct class_141f40670 *this)
{
    struct class_141f41080 *v1;
    uint32_t v2, v3, v4, v6;
    uint64_t v5;

    v1 = (struct class_141f41080 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = (uint32_t)v1->vt->vf3__purecall(v1) /* likely */;
    }
    this->f0xec_64 = 0;
    this->f0xf4_32 = 0;
    this->f0x104_32 = 0;
    if (this->f0x90_64 != 0) {
        if (this->f0xb4_32 != 0) {
            v3 = 0;
            do {
                sub_1410dba80(this->f0x90_64 + (uint64_t)v3 * 24);
                v4 = v3 + 1;
                v3 = v4;
            } while (v3 < this->f0xb4_32);
        }
    }
    if (this->f0x98_64 != 0) {
        if (this->f0xb8_32 != 0) {
            v5 = 0;
            do {
                sub_1410dba80(this->f0x98_64 + v5 * 24);
                v6 = (uint32_t)v5 + 1;
                v5 = v6;
            } while (v6 < this->f0xb8_32);
        }
    }
    return v2;
}
