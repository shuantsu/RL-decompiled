/* sub_1416412e0 @ 0x1416412e0
 * 178 bytes, 15 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141641324 sub_1416413a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1416412e0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_1416412e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1416412e0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416412e0_1) == 24, "");

struct s_1416412e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416412e0_33 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64; /* struct s_1416412e0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416412e0_32) == 72, "");

struct s_1416412e0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416412e0_16) == 152, "");

struct s_1416412e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416412e0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416412e0_33) == 48, "");

struct s_1416412e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* pointer */
    uint64_t f0x1e0_64; /* struct s_1416412e0_16 * */
    uint8_t _pad_0x1e8[144];
    uint64_t f0x278_64; /* struct s_1416412e0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416412e0_34) == 640, "");

// 0x1416412e0 sub_1416412e0 (178 bytes)
// likely: the result (heuristic)
void *sub_1416412e0(struct class_142051ec8 *this, struct s_1416412e0_1 *a2, uint8_t a3)
{
    bool v1;
    struct s_1416412e0_16 *v2;
    uint32_t v3;
    struct s_1416412e0_34 *v4;

    v1 = a3 == 0;
    if (!v1) {
        v2 = *(ptr_u *)(this->f0x20_64 + 64);
        if (v2 != NULL) {
            if (v1 || v2 == NULL) {
                return (void *)v2;
            }
            return (void *)v2->f0x90_64;
        }
    }
    v3 = a2->f0x0_32 & 0x1f;
    if (v3 == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40) + 632);
    } else if (v3 == 8 || v3 == 9) {
        v2 = (struct s_1416412e0_16 *)a2->f0x10_64;
    } else {
        v2 = (struct s_1416412e0_16 *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40), a2);
    }
    if (v2 != NULL) {
        v4 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40);
        if ((uint64_t)v2 == v4->f0x1d8_64) {
            v2 = (struct s_1416412e0_16 *)v4->f0x1e0_64;
        }
    }
    if (v1 || v2 == NULL) {
        return (void *)v2;
    }
    return (void *)v2->f0x90_64;
}
