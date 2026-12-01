/* class_142070ce0::vf5 @ 0x141744870
 * name: class_142070ce0::vf5 (vtable); C name class_142070ce0__vf5
 * 337 bytes, 18 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417448b7 sub_1417431c0
 *   0x1417448c4 sub_1417429c0
 *   0x1417448d4 sub_1417431c0
 *   0x1417448e1 sub_1417429c0
 *   0x1417448f3 sub_1417430c0
 *   0x141744910 sub_14135f720
 *   0x141744924 sub_1417449d0
 *   0x141744941 sub_14135f720
 *   0x14174495e sub_1417449d0
 *   0x141744999 sub_14135f720
 *   0x1417449a1 sub_14135f720
 *   0x1417449ae sub_14135f720
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070ce0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x142070ce0 vtable_142070ce0 [code]
 * interface:
 *   signature: void class_142070ce0__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070ce0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0x70_64, f0x78_64, f0x88_64, f0x90_64, f0xa0_64, f0xb8_64 */

struct s_141744870_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744870_2) == 16, "");

struct s_141744870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744870_1) == 16, "");

struct s_141744870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744870_32) == 64, "");

struct s_141744870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141744870_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744870_33) == 24, "");

struct s_141744870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744870_34) == 12, "");

struct s_1417429c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141744870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744870_35) == 12, "");

// 0x141744870 class_142070ce0__vf5 (337 bytes)
// likely: that there is no result (heuristic)
void class_142070ce0__vf5(struct class_142070ce0 *this, struct s_141744870_1 *a2, struct s_141744870_2 *a3)
{
    struct s_141744870_33 *v1;
    struct s_141744870_34 *v2, *v3;
    void *v4, *v7;
    struct s_141744870_35 *v5;
    uint64_t v6, v8;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = (struct s_141744870_33 *)this->f0xa0_64;
    this->f0xb8_64 = *(uint64_u *)(this->f0x50_64 + 56);
    v2 = (struct s_141744870_34 *)v1->f0x10_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_141744870_34 *)v1->f0x10_64;
    v4 = (void *)v3 + 32;
    sub_1417429c0(shadow_0, sub_1417431c0(v4, a3->f0x0_64, a3->f0x8_64));
    sub_1417429c0(shadow_1, sub_1417431c0(v4, a2->f0x0_64, a2->f0x8_64));
    v5 = (struct s_141744870_35 *)sub_1417430c0(v3, shadow_1, shadow_0);
    if (a2->f0x8_64 == 0) {
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
            v5->f0x8_32 = v5->f0x8_32 + 1;
            sub_14135f720(v5);
        }
        sub_1417449d0((void *)this + 136, __noarg, this->f0x90_64 + 1);
        v6 = this->f0x90_64;
        v7 = (void *)this->f0x88_64;
    } else {
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
            v5->f0x8_32 = v5->f0x8_32 + 1;
            sub_14135f720(v5);
        }
        sub_1417449d0((void *)this + 112, __noarg, this->f0x78_64 + 1);
        v6 = this->f0x78_64;
        v7 = (void *)this->f0x70_64;
    }
    v8 = (uint64_t)v7 - 16 + (v6 << 4);
    if (v8 != 0) {
        if (v5 != NULL) {
            v5->f0x8_32 = v5->f0x8_32 + 1;
        }
        *(ptr_u *)v8 = v5;
        *(uint64_u *)(v8 + 8) = 0;
    }
    if (v5 != NULL) {
        sub_14135f720(v5);
        sub_14135f720(v5);
    }
    if (v3 != NULL) {
        sub_14135f720(v3);
    }
    return;
}
