/* class_14209ad88::vf5 @ 0x1418cad50
 * name: class_14209ad88::vf5 (vtable); C name class_14209ad88__vf5
 * 221 bytes, 17 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a004b9
 * calls:
 *   0x1418cad7f GetCurrentThreadId (import)
 *   0x1418cadbb (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14209ad88 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x14209ad88 vtable_14209ad88 [code]
 * interface:
 *   signature: i64@rax class_14209ad88__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14209ad88; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0xf0_32, f0xf4_32, f0xf8_32 */

// 0x1418cad50 class_14209ad88__vf5 (221 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t class_14209ad88__vf5(struct class_14209ad88 *this, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v7, v8;
    uint32_t v2, v6, v9, v10;
    bool v3;

    v1 = GetCurrentThreadId(this, a2, a3, a4, 0xfffffffffffffffe) /* likely */;
    for (;;) {
        v2 = this->f0xf0_32;
        v3 = v2 == -1;
        this->f0xf0_32 = v3 ? 0 : v2;
        if (v3) {
            this->f0xf4_32 = v1;
            this->f0xf8_32 = 1;
            break;
        }
        if (this->f0xf4_32 == (uint32_t)v1) {
            this->f0xf8_32 = this->f0xf8_32 + 1;
            break;
        }
    }
    v4 = VCALL(a2, 2)(a2) /* likely */;
    if ((uint32_t)((this->f0x18_64 - this->f0x10_64) >> 5) != 0) {
        v5 = this->f0x10_64;
        v6 = 0;
        for (;;) {
            v7 = ((uint64_t)v6 << 5) + v5;
            if (*(uint64_u *)(v7 + 8) == v4 && *(uint64_u *)v7 == a3) {
                v8 = *(uint64_u *)(v7 + 16);
                goto L_b14;
            }
            v9 = v6 + 1;
            if (v9 >= (uint32_t)((this->f0x18_64 - v5) >> 5)) break;
            v6 = v9;
        }
    }
    v8 = 0;
L_b14:
    v10 = this->f0xf8_32;
    this->f0xf8_32 = v10 - 1;
    if (v10 == 1) {
        this->f0xf4_32 = 0;
        this->f0xf0_32 = 0xffffffff;
    }
    return v8;
}
