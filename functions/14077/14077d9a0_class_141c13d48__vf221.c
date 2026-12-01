/* class_141c13d48::vf221 @ 0x14077d9a0
 * name: class_141c13d48::vf221 (vtable); C name class_141c13d48__vf221
 * 173 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077d9ad class_141c135f8::vf221
 *   0x14077d9b4 sub_1407889e0
 *   0x14077d9fd sub_140791e00
 *   0x14077da2f sub_14077c150
 * tail calls:
 *   sub_140795890
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13d48 (slot 221, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 221 of 0x141c13d48 vtable_141c13d48 [code]
 *   slot 221 of 0x141c19050 vtable_141c19050 [code]
 *   slot 221 of 0x141c19850 vtable_141c19850 [code]
 *   slot 221 of 0x141ed8fa8 vtable_141ed8fa8 [code]
 * interface:
 *   signature: void class_141c13d48__vf221(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c19850::vf118 at 0x1407e5fc7, through class_141c19850::vf221
 * virtual caller (likely): class_141c19850::vf234 at 0x1407e7b60, through class_141c19850::vf221
 * virtual caller (likely): class_141c13d48::vf234 at 0x1407e7d98, through class_141c13d48::vf221
 */
struct class_141c13d48; /* likely: a class, its layout is in types.h; fields used here: f0x3d0_64, f0x3e0_64 */

struct s_14077c150_0; /* likely: accessed elsewhere (types.h) */

// 0x14077d9a0 class_141c13d48__vf221 (173 bytes)
// likely: that there is no result (heuristic)
void class_141c13d48__vf221(struct class_141c13d48 *this)
{
    struct s_14077c150_0 *v1, *v2;
    uint8_t local_18[16];

    class_141c135f8__vf221((struct class_141c135f8 *)this);
    v1 = (struct s_14077c150_0 *)sub_1407889e0(0);
    v2 = (struct s_14077c150_0 *)this->f0x3e0_64;
    if (v2 != v1) {
        this->f0x3e0_64 = 0;
        v2 = NULL;
    }
    if (v1 == NULL) {
        sub_140795890(this); return;
    }
    if (this->f0x3d0_64 != 0 && v2 == v1) {
        *(uint128_u *)local_18 = *(uint128_u *)&this->f0x3d0_64;
        sub_140791e00(v1, local_18);
        *(uint64_u *)local_18 = 0;
        *(uint32_u *)&local_18[8] = 0xffffffff;
        *(uint128_u *)&this->f0x3d0_64 = *(uint128_u *)local_18;
    }
    sub_14077c150(v1, this, v1, (void *)v1 + 224);
    this->f0x3e0_64 = (uint64_t)v1;
    sub_140795890(this); return;
}
