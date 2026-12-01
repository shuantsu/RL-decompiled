/* class_141a610f8::vf1 @ 0x140284100
 * name: class_141a610f8::vf1 (vtable); C name class_141a610f8__vf1
 * 156 bytes, 1 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419b63b0
 * calls:
 *   0x140284128 (indirect)
 *   0x14028413f class_141a60aa0::class_141a60aa0
 *   0x14028417e sub_140292320
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a61118 g_141a61118 stored
 * class: class_141a610f8 (slot 1, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 1 of 0x141a610f8 vtable_141a610f8 [code]
 * interface:
 *   signature: i64@rax class_141a610f8__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140292320_1; /* likely: accessed elsewhere (types.h) */

struct s_140284100_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140284100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284100_2) == 16, "");

struct s_140284100_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284100_1) == 16, "");

struct class_141a61118; /* likely: a class, its layout is in types.h; fields used here: f0x14_64, f0x20_64, f0x28_8, f0x30_64, f0x38_16, f0x3c_32 */

struct s_140284100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140284100_32) == 108, "");

// 0x140284100 class_141a610f8__vf1 (156 bytes)
// likely: the result (heuristic)
struct class_141a61118 *class_141a610f8__vf1(uint64_t a1, struct s_140284100_1 *a2, struct s_140284100_2 *a3, struct s_140292320_1 *a4)
{
    void *v1;
    struct class_141a61118 *v2;

    v1 = (void *)a2->f0x0_64;
    v2 = (struct class_141a61118 *)VCALL(v1, 13)(v1, 64) /* likely */;
    class_141a60aa0__ctor((struct class_141a60aa0 *)v2, a2);
    v2->vt = (void *)&g_141a61118;
    v2->f0x28_8 = 1;
    v2->f0x20_64 = 0;
    v2->f0x14_64 = 0;
    v2->f0x30_64 = a2->f0x8_64;
    v2->f0x38_16 = 0;
    v2->f0x3c_32 = *(uint32_u *)(a3->f0x8_64 + 104);
    sub_140292320(v2, a3, a4);
    return v2;
}
