/* class_141b811c8::vf79 @ 0x14040c0e0
 * name: class_141b811c8::vf79 (vtable); C name class_141b811c8__vf79
 * 111 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14040c0f5 class_141b80ed0::vf79
 *   0x14040c126 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b811c8 (slot 79, overrides class_141b80ed0::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141b811c8 vtable_141b811c8 [code]
 * interface:
 *   signature: void class_141b811c8__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140555470_1; /* likely: accessed elsewhere (types.h) */

struct class_141b811c8; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64, f0xc0_32 */

// 0x14040c0e0 class_141b811c8__vf79 (111 bytes)
// likely: that there is no result (heuristic)
void class_141b811c8__vf79(struct class_141b811c8 *this, struct s_140555470_1 *a2)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;

    class_141b80ed0__vf79((struct class_141b80ed0 *)this, a2);
    if ((int32_t)this->f0xc0_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0xb8_64);
        if (v3 != NULL) {
            VCALL(v3, 79)(v3, a2) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0xc0_32);
    return;
}
