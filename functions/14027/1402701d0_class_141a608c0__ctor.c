/* class_141a608c0::class_141a608c0 @ 0x1402701d0
 * name: class_141a608c0::class_141a608c0 (vtable); C name class_141a608c0__ctor
 * 242 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6150, unwind sub_1419b6160, unwind sub_1419b6170
 * calls:
 *   0x140270231 sub_1402c4250
 *   0x140270297 sub_1402c4290
 *   0x1402702ae sub_140279730
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a608c0 g_141a608c0 stored
 * constructor candidate of class_141a608c0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a608c0__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0xc_64, f0x10_32, f0x18_64, f0x20_8, f0x28_64, f0x30_8, f0x3c_64, f0x48_64, f0x50_8, f0x5c_64, f0x68_64, f0x70_8, f0x78_64 */

// 0x1402701d0 class_141a608c0__ctor (242 bytes)
// likely: the result (heuristic)
struct class_141a608c0 *class_141a608c0__ctor(struct class_141a608c0 *this)
{
    uint64_t v1, v4, v5, v6;
    int32_t v2;
    void *v3;

    this->vt = (void *)&g_141a608c0;
    this->f0x20_8 = 1;
    this->f0x18_64 = 0;
    this->f0xc_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_8 = 0;
    this->f0x50_8 = 1;
    this->f0x48_64 = 0;
    this->f0x3c_64 = 0;
    this->f0x70_8 = 1;
    this->f0x68_64 = 0;
    this->f0x5c_64 = 0;
    this->f0x78_64 = 0;
    if ((int32_t)this->f0x10_32 > 1) {
        sub_140279730(this);
        return this;
    }
    v1 = sub_1402c4250(64, 16) /* likely */;
    v2 = this->f0xc_32;
    if (v2 >= 1) {
        v3 = (void *)(v1 + 16);
        v4 = v2;
        do {
            if ((uint64_t)v3 != 16) {
                v5 = 0xfffffffffffffff0 - v1 + (uint64_t)v3 + this->f0x18_64;
                *(uint64_u *)(v3 - 16) = *(uint64_u *)v5;
                *(uint64_u *)(v3 - 8) = *(uint64_u *)(v5 + 8);
                *(uint64_u *)v3 = *(uint64_u *)(v5 + 16);
                *(uint64_u *)(v3 + 8) = *(uint64_u *)(v5 + 24);
            }
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    v6 = this->f0x18_64;
    if (v6 != 0 && this->f0x20_8 != 0) {
        sub_1402c4290(v6);
    }
    this->f0x20_8 = 1;
    this->f0x18_64 = v1;
    this->f0x10_32 = 2;
    sub_140279730(this);
    return this;
}
