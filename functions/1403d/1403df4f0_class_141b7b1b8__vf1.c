/* class_141b7b1b8::vf1 @ 0x1403df4f0
 * name: class_141b7b1b8::vf1 (vtable); C name class_141b7b1b8__vf1
 * 260 bytes, 10 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403df523 (indirect)
 *   0x1403df550 CreateThread (import)
 *   0x1403df575 (indirect)
 *   0x1403df585 Sleep (import)
 *   0x1403df5aa sub_1403e17d0
 *   0x1403df5bc SetThreadPriority (import)
 *   0x1403df5cb sub_1403e17d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7ab40 "HiPriPoolThread"
 *   0x141b7ab50 "LoPriPoolThread"
 *   0x141b7ab60 "PoolThread"
 * globals:
 *   0x1424f2850 g_1424f2850 read 8
 * class: class_141b7b1b8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141b7b1b8 vtable_141b7b1b8 [code]
 * interface:
 *   signature: i8@rax class_141b7b1b8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7b1e0::vf1 at 0x1403df431, through class_141b7b1b8::vf1 (vf1__purecall)
 */
struct class_141b7b1e0; /* likely: a class, its layout is in types.h */

struct class_141b7b1b8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_32, f0x28_64 */

// 0x1403df4f0 class_141b7b1b8__vf1 (260 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int8_t class_141b7b1b8__vf1(struct class_141b7b1b8 *this, struct class_141b7b1e0 *a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    void *v2, *v7;
    uint64_t v3, v6;
    bool v5;

    v1 = a5;
    this->f0x28_64 = (uint64_t)a2;
    v2 = *(ptr_u *)&g_1424f2850;
    v3 = VCALL(v2, 1)(v2, 0, 0) /* likely */;
    this->f0x8_64 = v3;
    if (v3 != 0) {
        this->f0x10_64 = CreateThread(0, a4, sub_1403e1ff0, this, 0, (void *)this + 24) /* likely */;
    }
    if (this->f0x10_64 != 0) {
        Sleep(1) /* likely */;
        v4 = this->f0x18_32;
        if (v1 == 0) {
            sub_1403e17d0(v4, "PoolThread");
        } else {
            v5 = v1 == 1;
            sub_1403e17d0(v4, v5 ? (uint64_t)"HiPriPoolThread" : (uint64_t)"LoPriPoolThread");
            SetThreadPriority(this->f0x10_64, v5 ? (uint32_t)1 : 0xffffffff) /* likely */;
        }
    } else {
        v6 = this->f0x8_64;
        this->f0x28_64 = 0;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f2850;
            VCALL(v7, 2)(v7, v6) /* likely */;
        }
        this->f0x8_64 = 0;
    }
    return this->f0x10_64 != 0;
}
