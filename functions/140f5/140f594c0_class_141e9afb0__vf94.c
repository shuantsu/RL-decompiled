/* class_141e9afb0::vf94 @ 0x140f594c0
 * name: class_141e9afb0::vf94 (vtable); C name class_141e9afb0__vf94
 * 104 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f594f7 class_141ca7890::vf79
 *   0x140f59502 sub_14075db20
 *   0x140f59513 sub_140f6d7a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e9afb0 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141e9afb0 vtable_141e9afb0 [code]
 * interface:
 *   signature: i32@rax class_141e9afb0__vf94(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9afb0; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0x270_64 */

struct s_140f594c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f594c0_32) == 488, "");

struct s_140f6d7a0_0; /* likely: accessed elsewhere (types.h) */

// 0x140f594c0 class_141e9afb0__vf94 (104 bytes)
// likely: the result (heuristic)
int32_t class_141e9afb0__vf94(struct class_141e9afb0 *this, uint128_t a2)
{
    uint32_t v1;
    struct s_140f6d7a0_0 *v2;

    v1 = this->f0xf8_32;
    this->f0xf8_32 = (((*(uint32_u *)(*(uint64_u *)&g_1424ffc98 + 484) << 5) ^ v1) & 0x20) ^ v1;
    class_141ca7890__vf79((struct class_141ca7890 *)this, a2);
    sub_14075db20(this, a2);
    v2 = (struct s_140f6d7a0_0 *)this->f0x270_64;
    if (v2 != NULL) {
        sub_140f6d7a0(v2);
    }
    return 1;
}
