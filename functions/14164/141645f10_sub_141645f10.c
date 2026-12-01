/* sub_141645f10 @ 0x141645f10
 * 145 bytes, 10 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141645f3a sub_1416413a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i8@rax sub_141645f10(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141645f10_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645f10_1) == 24, "");

struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_141645f10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141645f10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645f10_32) == 48, "");

struct s_141645f10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141645f10_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645f10_33) == 48, "");

struct s_141645f10_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[40];
    uint64_t f0x210_64; /* struct s_141645f10_35 * */
    uint8_t _pad_0x218[96];
    uint64_t f0x278_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645f10_34) == 640, "");

struct s_141645f10_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141645f10_35) == 208, "");

// 0x141645f10 sub_141645f10 (145 bytes)
// likely: the result (heuristic)
int8_t sub_141645f10(struct class_142051ec8 *this, struct s_141645f10_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141645f10_34 *v3;

    v1 = a2->f0x0_32 & 0x1f;
    if (v1 == 0) {
        v2 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 632);
    } else if (v1 == 8 || v1 == 9) {
        v2 = a2->f0x10_64;
    } else {
        v2 = sub_1416413a0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40), a2);
    }
    if (v2 != 0) {
        v3 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
        if (v2 == v3->f0x1d8_64) {
            v2 = v3->f0x1e0_64;
        }
    }
    return v2 == *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 528) + 200);
}
