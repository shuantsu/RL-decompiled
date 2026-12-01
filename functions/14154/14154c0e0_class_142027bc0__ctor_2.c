/* class_142027bc0::class_142027bc0 (2) @ 0x14154c0e0
 * name: class_142027bc0::class_142027bc0 (2) (vtable); C name class_142027bc0__ctor_2
 * 178 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154c0fc class_142051c98::class_142051c98
 *   0x14154c155 sub_14163b090
 *   0x14154c164 sub_14157ac90
 *   0x14154c17a sub_141576c80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027bc0 g_142027bc0 stored
 * constructor candidate of class_142027bc0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027bc0__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154c0e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* struct s_14154c0e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c0e0_1) == 48, "");

struct class_142027bc0; /* likely: a class, its layout is in types.h; fields used here: f0x68_32, f0x78_32, f0xf0_32, f0xf8_64, f0x100_64 */

struct s_141612e30_2; /* likely: accessed elsewhere (types.h) */

struct s_14154c0e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64; /* struct s_14154c0e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c0e0_32) == 504, "");

struct s_14154c0e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c0e0_33) == 208, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14157ac90_1; /* likely: accessed elsewhere (types.h) */

struct s_14154c0e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c0e0_34) == 36, "");

// 0x14154c0e0 class_142027bc0__ctor_2 (178 bytes)
// likely: the result (heuristic)
struct class_142027bc0 *class_142027bc0__ctor_2(struct class_142027bc0 *this, struct s_14154c0e0_1 *a2, struct s_141612e30_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_14154c0e0_34 *v1;

    v1 = (struct s_14154c0e0_34 *)a5;
    class_142051c98__ctor((struct class_142051c98 *)this, a2->f0x28_64, a3);
    this->vt = (void *)&g_142027bc0;
    this->f0xf0_32 = a4;
    this->f0xf8_64 = (uint64_t)a2;
    a2->f0x20_32 = (a2->f0x20_32 + 1) & 0x8fbfffff;
    this->f0x100_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x20_32 = (v1->f0x20_32 + 1) & 0x8fbfffff;
    }
    sub_14157ac90((void *)this + 136, sub_14163b090(*(uint64_u *)(*(uint64_u *)(a2->f0x28_64 + 496) + 200)));
    this->f0x78_32 = 9;
    this->f0x68_32 = 136;
    sub_141576c80(this);
    return this;
}
