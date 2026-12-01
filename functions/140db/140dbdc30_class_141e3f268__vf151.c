/* class_141e3f268::vf151 @ 0x140dbdc30
 * name: class_141e3f268::vf151 (vtable); C name class_141e3f268__vf151
 * 242 bytes, 3 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbdcef sub_140db6f70
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e3f268 (slot 151, overrides _purecall) [likely]
 * vtable slots:
 *   slot 151 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: void class_141e3f268__vf151(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64 */

// 0x140dbdc30 class_141e3f268__vf151 (242 bytes)
// likely: that there is no result (heuristic)
void class_141e3f268__vf151(struct class_141e3f268 *this, void *a2)
{
    bool v1;
    void *v2, *v3, *v4, *v6, *v7, *v8, *v10;
    uint64_t v5, v9;

    v1 = a2 == NULL;
    v2 = (void *)this + 540;
    v3 = v2;
    v4 = (void *)(v1 ? 24 : (uint64_t)a2 + 8);
    v5 = 2;
    do {
        v6 = v3 + 128;
        v7 = v4 + 128;
        *(uint128_u *)v3 = *(uint128_u *)v4;
        *(uint128_u *)(v3 + 16) = *(uint128_u *)(v4 + 16);
        *(uint128_u *)(v3 + 32) = *(uint128_u *)(v4 + 32);
        *(uint128_u *)(v3 + 48) = *(uint128_u *)(v4 + 48);
        *(uint128_u *)(v3 + 64) = *(uint128_u *)(v4 + 64);
        *(uint128_u *)(v3 + 80) = *(uint128_u *)(v4 + 80);
        *(uint128_u *)(v3 + 96) = *(uint128_u *)(v4 + 96);
        *(uint128_u *)(v3 + 112) = *(uint128_u *)(v4 + 112);
        v3 = v6;
        v4 = v7;
        v5 = v5 - 1;
    } while (v5 != 0);
    *(uint64_u *)v6 = *(uint64_u *)v7;
    v8 = (void *)this + 812;
    *(uint128_u *)v8 = *(uint128_u *)(v1 ? 288 : (uint64_t)a2 + 272);
    v9 = sub_140db6f70(this, v2, (void *)this + 972);
    v10 = (void *)this->f0xa8_64;
    VCALL(v10, 35)(v10, v9, v8, 0xffffffff) /* likely */; return;
}
