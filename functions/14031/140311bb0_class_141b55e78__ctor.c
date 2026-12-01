/* class_141b55e78::class_141b55e78 @ 0x140311bb0
 * name: class_141b55e78::class_141b55e78 (vtable); C name class_141b55e78__ctor
 * 463 bytes, 12 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b82f0
 * calls:
 *   0x140311c57 sub_1402d3210
 *   0x140311d0e (indirect)
 *   0x140311d40 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a681c8 g_141a681c8 stored
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b55e78 g_141b55e78 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * constructor candidate of class_141b55e78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b55e78__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55e78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32, f0x10_32, f0x14_32, f0x18_32, f0x18_64, f0x20_64, f0x28_64, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x3c_64, f0x44_64, f0x4c_64, … (37 in all) */

// 0x140311bb0 class_141b55e78__ctor (463 bytes)
// likely: the result (heuristic)
struct class_141b55e78 *class_141b55e78__ctor(struct class_141b55e78 *this, void *a2)
{
    void *v1, *v3, *v4, *v7, *v8;
    uint64_t v2, v5, v9, v10;
    int64_t v6;

    this->vt = (void *)&g_141a681c8;
    this->f0x8_32 = *(uint32_u *)&g_1422b5170;
    this->f0xc_32 = 0;
    this->f0x10_32 = *(uint32_u *)&g_1422b5178;
    this->f0x14_32 = *(uint32_u *)&g_1424f20d8;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x3c_64 = 0;
    this->f0x30_32 = 1;
    this->f0x34_32 = 1;
    this->f0x38_32 = 1;
    this->f0x44_64 = 0;
    this->f0x4c_64 = 0;
    this->f0x54_64 = 0;
    this->f0x5c_64 = 0;
    this->f0x64_64 = 1;
    this->f0x6c_64 = 0;
    this->f0x74_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x84_64 = 0;
    this->vt = (void *)&g_141b55e78;
    sub_1402d3210((void *)this + 144, a2);
    this->f0xa0_64 = 0xffffffffffffffff;
    this->f0xa8_64 = 0xffffffffffffffff;
    this->f0xb0_64 = 0;
    v1 = (void *)this + 232;
    v2 = 2;
    do {
        *(uint32_u *)v1 = 0;
        v1 = v1 + 4;
        v2 = v2 - 1;
    } while (v2 != 0);
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x18_32 = 1;
    this->f0x2c_32 = 1;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xe0_64 = 0;
    v3 = *(ptr_u *)&g_1423b8e88;
    v4 = *(ptr_u *)v3;
    if (this->f0x98_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = this->f0x90_64;
    }
    v6 = VTCALL(v4, 24)(v3, v5) /* likely */;
    this->f0xa0_64 = v6;
    if (v6 < 0) {
        this->f0x3c_32 = 1;
    } else {
        this->f0x3c_32 = 0;
        v7 = *(ptr_u *)&g_1423b8e88;
        v8 = *(ptr_u *)v7;
        if (this->f0x98_32 == 0) {
            v9 = (uint64_t)&g_141a682c0;
        } else {
            v9 = this->f0x90_64;
        }
        v10 = VTCALL(v8, 4)(v7, v9) /* likely */;
        this->f0xa8_64 = v10;
        if (v10 == -1) {
            this->f0xa8_64 = this->f0xa0_64;
        }
    }
    return this;
}
