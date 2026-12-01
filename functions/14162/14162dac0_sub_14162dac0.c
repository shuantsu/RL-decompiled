/* sub_14162dac0 @ 0x14162dac0
 * 251 bytes, 18 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162dae9 sub_1416413a0
 *   0x14162db01 (indirect)
 *   0x14162db5b sub_14162e510
 *   0x14162db6f sub_14164e380
 *   0x14162dba6 sub_14160f270
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_14162dac0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14162dac0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dac0_2) == 24, "");

struct s_14162dac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162dac0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dac0_32) == 48, "");

struct s_14162dac0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14162dac0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dac0_33) == 48, "");

struct s_14162dac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14162dac0_34) == 672, "");

// 0x14162dac0 sub_14162dac0 (251 bytes)
// likely: the result (heuristic)
uint64_t sub_14162dac0(struct class_142051ec8 *this, uint64_t a2, struct s_14162dac0_2 *a3, uint8_t a4)
{
    void *v1, *v8;
    uint64_t v2, v5;
    uint32_t v3;
    int32_t v4;
    struct s_14162dac0_33 *v6;
    struct s_14162dac0_34 *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)sub_1416413a0(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 40) + 40), a3);
    if ((uint8_t)(a3->f0x0_32 & 0x1f) != 13) {
        v2 = VCALL(v1, 3)(v1) /* likely */;
        if ((uint8_t)v2 == 0) {
            return v2;
        }
    }
    v3 = a3->f0x0_32 & 0x1f;
    if (v3 == 11) {
        v4 = 6;
    } else if (v3 == 12) {
        v4 = 0;
    } else if (v3 == 13) {
        v4 = 2;
    } else if (v3 == 14) {
        v4 = 4;
    } else {
        v4 = 0xffffffff;
    }
    if (a4 != 0) {
        sub_14162e510(this);
    }
    sub_14164e380(this, 181, v4 + a3->f0x10_64);
    v5 = a3->f0x10_64;
    v6 = *(ptr_u *)(this->f0x20_64 + 40);
    v7 = (struct s_14162dac0_34 *)v6->f0x28_64;
    if (v5 != v7->f0x298_64) {
        v8 = (void *)v6 + 152;
        shadow_0 = v5;
        v7 = (struct s_14162dac0_34 *)sub_14160f270(v8, v8, &shadow_0);
    }
    return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
}
