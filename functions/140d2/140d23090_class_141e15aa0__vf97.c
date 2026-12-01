/* class_141e15aa0::vf97 @ 0x140d23090
 * name: class_141e15aa0::vf97 (vtable); C name class_141e15aa0__vf97
 * 124 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d230a3 (indirect)
 *   0x140d230d1 sub_1403a6150
 *   0x140d230dc sub_140d2a710
 *   0x140d230fc sub_140396550
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e10f38 u"Game"
 *   0x141e10f50 u"Can't end an internet game without a network connection"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * class: class_141e15aa0 (slot 97, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 97 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i64@rax class_141e15aa0__vf97(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x60_64, f0x68_64 */

struct s_140d23090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint8_t f0x120_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d23090_32) == 289, "");

struct s_140d2a710_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d23090 class_141e15aa0__vf97 (124 bytes)
// likely: the result (heuristic)
uint64_t class_141e15aa0__vf97(struct class_141e15aa0 *this)
{
    void *v1;
    struct s_140d2a710_0 *v2;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)&g_14250ade0;
    if ((uint32_t)VCALL(v1, 16)(v1) /* likely */ == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Can't end an internet game without a network connection") /* likely */;
        return 0x80004005;
    }
    *(uint8_t *)(this->f0x68_64 + 288) = 5;
    v2 = (struct s_140d2a710_0 *)this->f0x60_64;
    sub_1403a6150(shadow_1, u"Game", 1);
    sub_140d2a710(v2);
    return 0;
}
