/* class_141e15aa0::vf91 @ 0x140d1e830
 * name: class_141e15aa0::vf91 (vtable); C name class_141e15aa0__vf91
 * 98 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d1e850 sub_140396550
 *   0x140d1e872 sub_140d1e600
 *   0x140d1e880 sub_140d22b00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e14520 u"Canceling internet game search"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e15aa0 (slot 91, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 91 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf91(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x3a8_64 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d1e830_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint32_t f0xb0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1e830_32) == 180, "");

// 0x140d1e830 class_141e15aa0__vf91 (98 bytes)
// likely: the result (heuristic)
int32_t class_141e15aa0__vf91(struct class_141e15aa0 *this)
{
    struct s_140d1e830_32 *v1;

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Canceling internet game search") /* likely */;
    v1 = (struct s_140d1e830_32 *)this->f0x3a8_64;
    if (v1 != NULL) {
        v1->f0xb0_32 = v1->f0xb0_32 & 0xfffffffb;
    }
    sub_140d1e600(this, (void *)this + 936);
    sub_140d22b00((void *)this + 1000, 0);
    return 0;
}
