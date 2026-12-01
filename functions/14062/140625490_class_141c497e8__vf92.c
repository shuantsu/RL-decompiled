/* class_141c497e8::vf92 @ 0x140625490
 * name: class_141c497e8::vf92 (vtable); C name class_141c497e8__vf92
 * 324 bytes, 13 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406254b0 sub_140613470
 *   0x1406254b8 sub_140613370
 *   0x1406254e4 memmove (import)
 *   0x140625501 sub_1402d7bd0
 *   0x14062552e sub_140324c10
 *   0x140625557 memmove (import)
 *   0x140625574 sub_1402d7bd0
 *   0x1406255a4 sub_140324c10
 * tail calls:
 *   class_141c45fe0::vf92
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c497e8 (slot 92, overrides class_141c45fe0::vf92) [likely]
 * vtable slots:
 *   slot 92 of 0x141c497e8 vtable_141c497e8 [code]
 * interface:
 *   signature: void class_141c497e8__vf92(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c497e8::vf8 at 0x140624907, through class_141c497e8::vf92
 */
struct class_141c497e8; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0x84_32, f0x90_64, f0x98_32, f0x9c_32 */

// 0x140625490 class_141c497e8__vf92 (324 bytes)
// likely: that there is no result (heuristic)
void class_141c497e8__vf92(struct class_141c497e8 *this, int32_t a2)
{
    uint64_t v1, v2, v5, v6, v7, v9, v10, v11;
    uint32_t v3;
    int32_t v4, v8;

    v1 = a2;
    sub_140613470(this);
    sub_140613370(this);
    v2 = a2 + 1;
    v3 = ~a2;
    v4 = this->f0x80_32 + v3;
    if (v4 != 0) {
        v5 = this->f0x78_64;
        memmove(v5 + (v1 << 2), v5 + (v2 << 2), (int64_t)v4 << 2) /* likely */;
    }
    this->f0x80_32 = this->f0x80_32 - 1;
    v6 = sub_1402d7bd0(this->f0x80_32, this->f0x84_32, 4);
    if ((uint32_t)v6 != this->f0x84_32) {
        this->f0x84_32 = v6;
        v7 = this->f0x78_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            this->f0x78_64 = sub_140324c10(v7, (uint32_t)(v6 << 2), 8) /* likely */;
        }
    }
    v8 = this->f0x98_32 + v3;
    if (v8 != 0) {
        v9 = this->f0x90_64;
        memmove(v9 + (v1 << 2), v9 + (v2 << 2), (int64_t)v8 << 2) /* likely */;
    }
    this->f0x98_32 = this->f0x98_32 - 1;
    v10 = sub_1402d7bd0(this->f0x98_32, this->f0x9c_32, 4);
    if ((uint32_t)v10 != this->f0x9c_32) {
        this->f0x9c_32 = v10;
        v11 = this->f0x90_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            this->f0x90_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
        }
    }
    class_141c45fe0__vf92((struct class_141c45fe0 *)this, (uint32_t)a2); return;
}
