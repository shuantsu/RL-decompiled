/* class_14201b668::class_14201b668 (2) @ 0x1414d2f60
 * name: class_14201b668::class_14201b668 (2) (vtable); C name class_14201b668__ctor_2
 * 178 bytes, 7 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d2f96 class_14201a758::class_14201a758 (4)
 *   0x1414d2fb8 sub_14135f690
 *   0x1414d2fda (indirect)
 *   0x1414d2ff5 class_14201b758::vf13_off32
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201b668 g_14201b668 stored
 *   0x14201b6b0 g_14201b6b0 stored
 * constructor candidate of class_14201b668 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14201b668__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d2f60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414d2f60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2f60_1) == 48, "");

struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

struct class_14201b668; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x68_64, f0x70_16, f0x72_8 */

struct s_1414d2f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414d2f60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2f60_32) == 32, "");

struct s_1414d2f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_1414d2f60_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2f60_33) == 64, "");

struct s_1414d2f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d2f60_34) == 40, "");

struct s_14152f890_2; /* likely: accessed elsewhere (types.h) */

// 0x1414d2f60 class_14201b668__ctor_2 (178 bytes)
// likely: the result (heuristic)
struct class_14201b668 *class_14201b668__ctor_2(struct class_14201b668 *this, struct s_1414d2f60_1 *a2, struct class_142011a40 *a3)
{
    struct s_1414d2f60_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = (struct s_1414d2f60_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 56) + 32);
    }
    class_14201a758__ctor_4((struct class_14201a758 *)this, v2);
    this->vt = (void *)&g_14201b668;
    this->f0x20_64 = (uint64_t)&g_14201b6b0;
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v3 = sub_14135f690(a3);
    }
    this->f0x68_64 = v3;
    this->f0x70_16 = 0;
    this->f0x72_8 = 0;
    v4 = (void *)a3 + ((uint64_t)a3->f0x6d_8 << 2);
    v5 = VCALL(v4, 30)(v4) /* likely */;
    class_14201b758__vf13_off32((struct class_14201a6b0 *)&this->f0x20_64, v5 + 232, *(uint64_u *)((void *)a3 + ((uint64_t)a3->f0x6d_8 << 2) + 24));
    return this;
}
