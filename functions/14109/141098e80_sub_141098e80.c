/* sub_141098e80 @ 0x141098e80
 * 243 bytes, 18 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141098e98 (indirect)
 *   0x141098f01 sub_141005180
 *   0x141098f46 (indirect)
 *   0x141098f56 (indirect)
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22c48 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141098e80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i16 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22c48; /* likely: a class, its layout is in types.h; fields used here: f0x168_64, f0x170_32, f0x174_32 */

// 0x141098e80 sub_141098e80 (243 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_141098e80(struct class_141f22c48 *this, uint32_t a2, void *a3, uint16_t a4)
{
    void *v1, *v5, *v11;
    uint64_t v2, v4, v6, v8;
    uint32_t v3, v7, v9;
    bool v10;

    v1 = (void *)VCALL(a3, 3)(a3, a4) /* likely */;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x168_64;
    v3 = this->f0x170_32;
    v4 = ((uint64_t)v3 << 4) + v2;
    for (; v2 != v4; v2 = v2 + 16) {
        if (*(uint32_u *)v2 == a2) break;
    }
    v5 = (void *)(v2 == v4 ? 0 : v2 + 8);
    if (v5 == NULL) {
        if (v3 >= this->f0x174_32) {
            if ((uint8_t)sub_141005180((void *)this + 360) == 0) {
                v6 = (VCALL(v1, 1)(v1) /* likely */ & 0xffffffffffffff00) | 0;
                return v6;
            }
        }
        if (v3 >= this->f0x174_32) {
            v6 = (VCALL(v1, 1)(v1) /* likely */ & 0xffffffffffffff00) | 0;
            return v6;
        }
        v7 = this->f0x170_32;
        v8 = ((uint64_t)v7 << 4) + this->f0x168_64;
        v9 = v7 + 1;
        this->f0x170_32 = v9;
        v5 = (void *)(v8 + 8);
        v10 = v8 == 0;
        if (!v10) {
            *(uint64_u *)v5 = 0;
        }
        if (v10) {
            v6 = (VCALL(v1, 1)(v1) /* likely */ & 0xffffffffffffff00) | 0;
            return v6;
        }
        *(uint32_u *)v8 = a2;
        if (v8 == -8) {
            v6 = (VCALL(v1, 1)(v1) /* likely */ & 0xffffffffffffff00) | 0;
            return v6;
        }
        v2 = v9;
    }
    v11 = *(ptr_u *)v5;
    if (v11 != NULL) {
        v2 = VCALL(v11, 1)(v11) /* likely */;
    }
    *(ptr_u *)v5 = v1;
    return (v2 & 0xffffffffffffff00) | 1;
}
