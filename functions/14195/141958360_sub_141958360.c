/* sub_141958360 @ 0x141958360
 * source (likely, from 1 reporter call): ..\..\software\src\PxsBroadPhaseMulti.cpp:160
 * 181 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a01c02
 * calls:
 *   0x141958393 sub_14038f5c0
 *   0x1419583b3 sub_1417dc5f0
 *   0x1419583e7 sub_141952bc0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420a48d0 "..\\..\\software\\src\\PxsBroadPhaseMulti.cpp"
 * class: class_1420a47f8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141958360(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a47f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x12c_32, f0x130_32, f0x138_64, f0x140_64, f0x14c_8 */

// 0x141958360 sub_141958360 (181 bytes)
// likely: that there is no result (heuristic)
void sub_141958360(struct class_1420a47f8 *this)
{
    uint32_t v1, v5;
    uint64_t v2, v3;
    void *v4;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    this->f0x14c_8 = 1;
    v1 = this->f0x130_32 * this->f0x12c_32;
    this->f0x140_64 = sub_14038f5c0(v1) /* likely */;
    v2 = sub_1417dc5f0((uint64_t)v1 * 480, "..\\..\\software\\src\\PxsBroadPhaseMulti.cpp", 160) /* likely */;
    if (v1 == 0) {
        this->f0x138_64 = v2;
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)((uint64_t)(uint32_t)v3 * 480 + v2);
        if (v4 != NULL) {
            sub_141952bc0(v4, this->f0x8_64);
        }
        *(uint8_t *)(v3 + this->f0x140_64) = 0;
        v5 = (uint32_t)v3 + 1;
        v3 = v5;
    } while (v5 < v1);
    this->f0x138_64 = v2;
    return;
}
