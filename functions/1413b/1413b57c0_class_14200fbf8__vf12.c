/* class_14200fbf8::vf12 @ 0x1413b57c0
 * name: class_14200fbf8::vf12 (vtable); C name class_14200fbf8__vf12
 * 109 bytes, 12 blocks, 35 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fbf8 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x14200fbf8 vtable_14200fbf8 [code]
 * interface:
 *   signature: i8@rax class_14200fbf8__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fbf8; /* likely: a class, its layout is in types.h */

struct s_1413b57c0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1413b57c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b57c0_2) == 16, "");

struct s_1413b57c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1413b57c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b57c0_1) == 32, "");

struct s_1413b57c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_1413b57c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b57c0_32) == 32, "");

struct s_1413b57c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b57c0_33) == 80, "");

struct s_1413b57c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b57c0_34) == 80, "");

// 0x1413b57c0 class_14200fbf8__vf12 (109 bytes)
// likely: the result (heuristic)
int8_t class_14200fbf8__vf12(struct class_14200fbf8 *this, struct s_1413b57c0_1 *a2, struct s_1413b57c0_2 *a3)
{
    struct s_1413b57c0_32 *v1;
    struct s_1413b57c0_33 *v2;
    struct s_1413b57c0_34 *v3;

    if ((uint64_t)this != a3->f0x0_64) {
        return 0;
    }
    v1 = (struct s_1413b57c0_32 *)a3->f0x8_64;
    if (a2->f0x10_64 != v1->f0x10_64) {
        return 0;
    }
    v2 = (struct s_1413b57c0_33 *)v1->f0x18_64;
    v3 = (struct s_1413b57c0_34 *)a2->f0x18_64;
    if (v3->f0x10_64 == v2->f0x10_64 && v3->f0x18_64 == v2->f0x18_64 && v3->f0x20_64 == v2->f0x20_64 && v3->f0x30_64 == v2->f0x30_64 && v3->f0x38_64 == v2->f0x38_64 && v3->f0x40_64 == v2->f0x40_64 && v3->f0x48_64 == v2->f0x48_64) {
        return 1;
    }
    return 0;
}
