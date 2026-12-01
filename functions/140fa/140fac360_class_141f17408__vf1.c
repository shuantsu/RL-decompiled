/* class_141f17408::vf1 @ 0x140fac360
 * name: class_141f17408::vf1 (vtable); C name class_141f17408__vf1
 * 107 bytes, 4 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fac385 sub_140fad310
 *   0x140fac399 sub_140faca90
 *   0x140fac3b6 sub_140faca90
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142518370 g_142518370 arg
 * class: class_141f17408 (slot 1, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 1 of 0x141f17408 vtable_141f17408 [code]
 * interface:
 *   signature: i32@rax class_141f17408__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9); result likely]
 *   summary: reads {rcx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): sub_140facca0 at 0x140face6a, through class_141f17408::vf1
 * virtual caller (likely): sub_140fdb7f0 at 0x140fdb83d, through class_141f17408::vf1
 * virtual caller (likely): sub_140ffe700 at 0x140ffe793, through class_141f17408::vf1
 */
struct class_141f17408; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x90_32 */

struct s_140fac360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fac360_33 * */
    uint8_t _pad_0x10[72];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac360_32) == 96, "");

struct s_140fac360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_140fad310_1 * */
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[62];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fac360_33) == 124, "");

struct s_140fad310_1; /* likely: accessed elsewhere (types.h) */

// 0x140fac360 class_141f17408__vf1 (107 bytes)
// likely: the result (heuristic)
int32_t class_141f17408__vf1(struct class_141f17408 *this)
{
    struct s_140fac360_33 *v1;
    struct s_140fac360_32 *v2;

    v1 = *(ptr_u *)(this->f0x8_64 + 8);
    if (v1 != NULL && v1->f0x38_16 != 0) {
        sub_140fad310(this, v1->f0x20_64);
        sub_140faca90(&g_142518370, *(uint64_u *)(this->f0x8_64 + 88));
        v2 = (struct s_140fac360_32 *)this->f0x8_64;
        this->f0x90_32 = v1->f0x78_32;
        sub_140faca90(&g_142518370, v2->f0x58_64);
    }
    return 1;
}
