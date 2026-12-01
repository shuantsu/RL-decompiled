/* class_142028e10::vf24 @ 0x141575470
 * name: class_142028e10::vf24 (vtable); C name class_142028e10__vf24
 * 86 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157548b sub_141621d70
 *   0x14157549b class_142028cf0::class_142028cf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028e10 (slot 24, overrides class_1420251b0::vf24) [likely]
 * vtable slots:
 *   slot 24 of 0x142028e10 vtable_142028e10 [code]
 * interface:
 *   signature: i64@rax class_142028e10__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028e10; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141575470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14154bad0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141575470_32) == 208, "");

struct s_14154bad0_1; /* likely: accessed elsewhere (types.h) */

struct class_142028cf0; /* likely: a class, its layout is in types.h */

// 0x141575470 class_142028e10__vf24 (86 bytes)
// likely: the result (heuristic)
void *class_142028e10__vf24(struct class_142028e10 *this, void *a2)
{
    struct s_14154bad0_1 *v1;
    struct class_142028cf0 *v2;

    v1 = *(ptr_u *)(this->f0x28_64 + 200);
    v2 = (struct class_142028cf0 *)sub_141621d70(v1);
    if (v2 == NULL) {
        *(uint64_u *)a2 = 0;
        return a2;
    }
    *(uint64_u *)a2 = class_142028cf0__ctor(v2, v1);
    return a2;
}
