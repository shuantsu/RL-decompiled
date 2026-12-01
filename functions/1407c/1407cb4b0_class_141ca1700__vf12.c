/* class_141ca1700::vf12 @ 0x1407cb4b0
 * name: class_141ca1700::vf12 (vtable); C name class_141ca1700__vf12
 * 178 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407cb4c2 sub_1403aa140
 *   0x1407cb4e2 sub_14079f8f0
 *   0x1407cb4ef sub_1417096b8
 *   0x1407cb50a sub_14077a0c0
 *   0x1407cb517 sub_1417096b8
 *   0x1407cb532 sub_14079f5d0
 *   0x1407cb53f sub_1417096b8
 * tail calls:
 *   sub_1407cc660
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca1700 (slot 12, overrides sub_1403aa140) [likely]
 * vtable slots:
 *   slot 12 of 0x141ca1700 vtable_141ca1700 [code]
 * interface:
 *   signature: void class_141ca1700__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a67ee, through class_141b72ed8::vf12
 */
struct class_141ca1700; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0x2e0_64, f0x2e8_64 */

struct s_1407cb4b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14079f8f0_0 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1407cb4b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb4b0_32) == 24, "");

struct s_14079f8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_14077a0c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14079f5d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407cb4b0 class_141ca1700__vf12 (178 bytes)
// likely: that there is no result (heuristic)
void class_141ca1700__vf12(struct class_141ca1700 *this)
{
    struct s_1407cb4b0_32 *v1;
    struct s_14079f8f0_0 *v2;
    struct s_14077a0c0_0 *v3;
    struct s_14079f5d0_0 *v4;

    sub_1403aa140(this);
    v1 = (struct s_1407cb4b0_32 *)this->f0xd0_64;
    while (v1 != NULL) {
        v2 = (struct s_14079f8f0_0 *)v1->f0x0_64;
        v1 = (struct s_1407cb4b0_32 *)v1->f0x10_64;
        if (v2 != NULL) {
            sub_14079f8f0(v2);
            sub_14038f780();
        }
    }
    v3 = (struct s_14077a0c0_0 *)this->f0x2e0_64;
    if (v3 != NULL) {
        sub_14077a0c0(v3);
        sub_14038f780();
        this->f0x2e0_64 = 0;
    }
    v4 = (struct s_14079f5d0_0 *)this->f0x2e8_64;
    if (v4 != NULL) {
        sub_14079f5d0(v4);
        sub_14038f780();
        this->f0x2e8_64 = 0;
    }
    sub_1407cc660(this); return;
}
