/* class_142051de0::vf8 @ 0x141646f90
 * name: class_142051de0::vf8 (vtable); C name class_142051de0__vf8
 * 94 bytes, 1 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141646fb7 sub_14166b370
 *   0x141646fd5 sub_1413c4fb0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051de0 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x142051de0 vtable_142051de0 [code]
 * interface:
 *   signature: i64@rax class_142051de0__vf8(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051de0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x90_64 */

struct s_141646f90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646f90_32) == 112, "");

struct s_141646f90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141646f90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646f90_33) == 24, "");

struct s_141646f90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646f90_34) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141646f90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141646f90_35) == 28, "");

// 0x141646f90 class_142051de0__vf8 (94 bytes)
// likely: the result (heuristic)
void *class_142051de0__vf8(struct class_142051de0 *this, void *a2, uint32_t a3)
{
    struct s_141646f90_35 *v1;
    uint64_t local_18;
    uint64_t local_10;

    sub_14166b370(*(uint64_u *)(this->f0x90_64 + 104) + ((uint64_t)a3 << 3), &local_18);
    v1 = (struct s_141646f90_35 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 16) + 504), local_18, local_10);
    *(ptr_u *)a2 = v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return a2;
}
