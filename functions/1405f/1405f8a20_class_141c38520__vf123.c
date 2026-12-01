/* class_141c38520::vf123 @ 0x1405f8a20
 * name: class_141c38520::vf123 (vtable); C name class_141c38520__vf123
 * 278 bytes, 13 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f8a3d (indirect)
 *   0x1405f8a6d sub_140324c10
 *   0x1405f8a7e sub_14037bae0
 *   0x1405f8aca memmove (import)
 *   0x1405f8ae7 sub_1402d7bd0
 *   0x1405f8b15 sub_140324c10
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c38520 (slot 123, overrides sub_1405f7d80) [likely]
 * vtable slots:
 *   slot 123 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: i64@rax class_141c38520__vf123(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38520; /* likely: a class, its layout is in types.h; fields used here: f0x138_32, f0x148_64, f0x150_32, f0x154_32, f0x170_64, f0x178_32, f0x17c_32 */

// 0x1405f8a20 class_141c38520__vf123 (278 bytes)
// likely: the result (heuristic)
uint64_t class_141c38520__vf123(struct class_141c38520 *this, int32_t a2)
{
    int32_t v1, v4, v5;
    uint64_t v2, v3, v6, v7, v8;

    this->vt->vf125(this) /* likely */;
    v1 = this->f0x138_32;
    this->f0x150_32 = 0;
    if (this->f0x154_32 == 0) {
        v2 = 0;
    } else {
        this->f0x154_32 = 0;
        v3 = this->f0x148_64;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(v3, 0, 8) /* likely */;
            this->f0x148_64 = v2;
        }
    }
    if (v1 >= 1) {
        sub_14037bae0((void *)this + 328, (uint32_t)v1);
        v2 = this->f0x148_64;
        *(uint32_u *)v2 = 0x3f800000;
    }
    v4 = this->f0x178_32;
    if (a2 >= v4) {
        return v2;
    }
    v5 = ~a2 + v4;
    if (v5 != 0) {
        v6 = this->f0x170_64;
        v7 = (int64_t)v5 << 5;
        memmove(((int64_t)a2 << 5) + v6, ((int64_t)(a2 + 1) << 5) + v6, v7) /* likely */;
    }
    this->f0x178_32 = this->f0x178_32 - 1;
    v2 = sub_1402d7bd0(this->f0x178_32, this->f0x17c_32, 32);
    if ((uint32_t)v2 != this->f0x17c_32) {
        this->f0x17c_32 = v2;
        v8 = this->f0x170_64;
        if (v8 != 0 || (int32_t)v2 >= 1) {
            v2 = sub_140324c10(v8, (uint32_t)v2 << 5, 8) /* likely */;
            this->f0x170_64 = v2;
        }
    }
    return v2;
}
