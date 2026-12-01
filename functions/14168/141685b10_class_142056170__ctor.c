/* class_142056170::class_142056170 @ 0x141685b10
 * name: class_142056170::class_142056170 (vtable); C name class_142056170__ctor
 * 177 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141685b9d sub_141685e70
 *   0x141685ba9 sub_14157ac90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142056170 g_142056170 stored
 *   0x142056178 g_142056178 stored
 * constructor candidate of class_142056170 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142056170__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142056170; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_142050bf0; /* likely: a class, its layout is in types.h */

struct s_141685b10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_141685b10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685b10_1) == 736, "");

struct s_141685b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[320];
    uint64_t f0x158_64; /* struct s_141685b10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685b10_32) == 352, "");

struct s_141685b10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_141685b10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685b10_33) == 280, "");

struct s_141685b10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141685b10_34) == 108, "");

// 0x141685b10 class_142056170__ctor (177 bytes)
// likely: the result (heuristic)
struct class_142056170 *class_142056170__ctor(struct class_142056170 *this, struct s_141685b10_1 *a2, struct class_142050bf0 *a3)
{
    struct s_141685b10_34 *v1;

    this->f0x18_64 = 100;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142056170;
    this->f0x10_64 = (uint64_t)&g_142056178;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = *(uint64_u *)(a2->f0x2d8_64 + 16);
    v1 = *(ptr_u *)(*(uint64_u *)(a2->f0x2d8_64 + 344) + 272);
    if (v1 != NULL && ((uint8_t)(v1->f0x6a_16 >> 10) & 1) != 0) {
        sub_141685e70(this, v1);
    }
    sub_14157ac90((void *)this + 32, a3);
    return this;
}
