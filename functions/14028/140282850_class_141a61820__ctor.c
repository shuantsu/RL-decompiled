/* class_141a61820::class_141a61820 @ 0x140282850
 * name: class_141a61820::class_141a61820 (vtable); C name class_141a61820__ctor
 * 184 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b6310
 * calls:
 *   0x140282874 class_141a61e08::class_141a61e08
 *   0x1402828ab sub_1402c4250
 *   0x1402828c2 class_141a61eb0::class_141a61eb0
 *   0x1402828e7 sub_1402a0590
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61820 g_141a61820 stored
 * constructor candidate of class_141a61820 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141a61820__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61820; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x40_64, f0x48_64, f0x50_64, f0x58_8, f0x59_8 */

struct class_141b861d0; /* likely: a class, its layout is in types.h */

struct class_141a61eb0; /* likely: a class, its layout is in types.h */

// 0x140282850 class_141a61820__ctor (184 bytes)
// likely: the result (heuristic)
struct class_141a61820 *class_141a61820__ctor(struct class_141a61820 *this, struct class_141b861d0 *a2, uint8_t a3, uint8_t a4)
{
    struct class_141a61eb0 *v1;
    struct class_141a61eb0 *v2;
    uint64_t local_18;
    uint64_t local_10;

    class_141a61e08__ctor((struct class_141a61e08 *)this, a2);
    this->vt = (void *)&g_141a61820;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_8 = a3;
    this->f0x59_8 = 0;
    this->f0x8_32 = 21;
    if (a4 != 0) {
        v1 = (struct class_141a61eb0 *)sub_1402c4250(256, 16) /* likely */;
        local_18 = (uint64_t)v1;
        local_10 = (uint64_t)v1;
        if (v1 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct class_141a61eb0 *)class_141a61eb0__ctor(v1);
        }
        this->f0x48_64 = (uint64_t)v2;
        sub_1402a0590(v2, this->f0x40_64, this->f0x58_8, (void *)this + 32, (void *)this + 48);
        this->f0x59_8 = 1;
    }
    return this;
}
