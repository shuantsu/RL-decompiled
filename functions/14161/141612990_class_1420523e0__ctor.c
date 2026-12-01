/* class_1420523e0::class_1420523e0 @ 0x141612990
 * name: class_1420523e0::class_1420523e0 (vtable); C name class_1420523e0__ctor
 * 336 bytes, 14 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416129c2 class_142010a78::class_142010a78
 *   0x1416129d1 class_142051fa8::class_142051fa8
 *   0x141612a05 sub_14135f680
 *   0x141612a52 sub_1413bcdd0
 *   0x141612a6f sub_1413bccb0
 *   0x141612a88 sub_14137b5a0
 *   0x141612a98 (indirect)
 *   0x141612aaa sub_14135f680
 *   0x141612abb sub_14137b5a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420523e0 g_1420523e0 stored
 *   0x142052690 g_142052690 stored
 *   0x1420526a0 g_1420526a0 stored
 * constructor candidate of class_1420523e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420523e0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141612990_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141612990_32 * */
    uint64_t f0x10_64; /* struct s_141612990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612990_2) == 24, "");

struct class_1420523e0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0xc8_64, f0xd0_64 */

struct s_141612990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141612990_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612990_32) == 64, "");

struct s_141612990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612990_33) == 8, "");

struct s_141612990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141612990_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612990_34) == 32, "");

struct s_141612990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413bcdd0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141612990_35) == 72, "");

struct s_1413bcdd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141612990 class_1420523e0__ctor (336 bytes)
// likely: the result (heuristic)
struct class_1420523e0 *class_1420523e0__ctor(struct class_1420523e0 *this, uint64_t a2, struct s_141612990_2 *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2;
    struct s_141612990_32 *v3;
    uint32_t v4;
    struct s_141612990_33 *v5, *v7;
    struct s_14137b5a0_0 *v6;
    uint32_t local_18;
    uint64_t local_10;

    v1 = (void *)a5;
    *(uint32_u *)&a5 = *(uint32_u *)v1;
    class_142010a78__ctor((struct class_142010a78 *)this, a2, a4, &a5);
    v2 = (void *)this + 144;
    class_142051fa8__ctor((struct class_142051fa8 *)v2, this);
    this->vt = (void *)&g_1420523e0;
    this->f0x18_64 = (uint64_t)&g_142052690;
    *(ptr_u *)v2 = (void *)&g_1420526a0;
    v3 = (struct s_141612990_32 *)a3->f0x8_64;
    if (v3 != NULL) {
        sub_14135f680(v3);
    }
    this->f0xc8_64 = (uint64_t)v3;
    this->f0xd0_64 = 0;
    v4 = *(uint32_u *)v1;
    v5 = (struct s_141612990_33 *)a3->f0x10_64;
    if (v4 != 0x40000) {
        local_18 = 0;
        local_10 = 0;
        *(uint32_u *)&a5 = v4;
        if ((uint8_t)sub_1413bcdd0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0xc8_64 + 56) + 24) + 64), &local_18, &a5) != 0) {
            v5 = (struct s_141612990_33 *)sub_1413bccb0(&local_18, *(uint64_u *)(this->f0xc8_64 + 56) + 48);
        }
        if (local_18 == 0) {
            v6 = (struct s_14137b5a0_0 *)local_10;
            if (v6 != NULL) {
                sub_14137b5a0(v6);
            }
        }
    }
    if (v5 == NULL) {
        return this;
    }
    if (((uint32_t)VCALL(v5, 2)(v5) /* likely */ & 0xff00) == 256) {
        sub_14135f680(v5);
        v7 = (struct s_141612990_33 *)this->f0xd0_64;
        if (v7 != NULL) {
            sub_14137b5a0(v7);
        }
        this->f0xd0_64 = (uint64_t)v5;
    }
    return this;
}
