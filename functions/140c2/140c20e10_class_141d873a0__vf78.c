/* class_141d873a0::vf78 @ 0x140c20e10
 * name: class_141d873a0::vf78 (vtable); C name class_141d873a0__vf78
 * 175 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c20e47 sub_1403a6150
 *   0x140c20e88 sub_1402d4220
 *   0x140c20ea7 sub_1403c4d50
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141d873a0 (slot 78, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 78 of 0x141d873a0 vtable_141d873a0 [code]
 *   slot 78 of 0x141d87648 vtable_141d87648 [code]
 *   slot 78 of 0x141d87970 vtable_141d87970 [code]
 * interface:
 *   signature: i64@rax class_141d873a0__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d87648::vf79 at 0x140c35063, through class_141d87648::vf78
 */
struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct class_141d873a0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0xe0_32 */

struct s_140c20e10_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c20e10_2) == 12, "");

// 0x140c20e10 class_141d873a0__vf78 (175 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *class_141d873a0__vf78(struct class_141d873a0 *this, struct s_1402d4220_1 *a2, struct s_140c20e10_2 *a3)
{
    uint64_t v1, v3;
    int32_t v2;
    void *v4;
    int64_t v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a3->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
    } else {
        v1 = a3->f0x0_64;
    }
    sub_1403a6150(&shadow_0, v1, 1);
    v2 = this->f0xe0_32;
    if (v2 < 1) {
        sub_1402d4220((void *)this + 160, a2, (void *)this + 192);
        return a2;
    }
    v3 = shadow_0;
    v4 = (void *)this->f0xd8_64;
    v5 = 0;
    while (*(uint64_u *)v4 != v3) {
        v5 = v5 + 1;
        if (v5 >= v2) {
            sub_1402d4220((void *)this + 160, a2, (void *)this + 192);
            return a2;
        }
        v4 = v4 + 16;
    }
    sub_1403c4d50(v4 + 8, a2);
    return a2;
}
