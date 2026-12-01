/* class_142070ce0::vf6 @ 0x141744050
 * name: class_142070ce0::vf6 (vtable); C name class_142070ce0__vf6
 * 193 bytes, 12 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417440a1 sub_1417429c0
 *   0x1417440ae sub_1417432e0
 *   0x1417440bf sub_14135f720
 *   0x1417440d3 sub_141374e20
 *   0x1417440ea sub_141374e20
 * tail calls:
 *   sub_14135f720
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070ce0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142070ce0 vtable_142070ce0 [code]
 * interface:
 *   signature: void class_142070ce0__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070ce0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x50_64, f0xa0_64, f0xb8_64 */

struct s_141744050_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744050_1) == 16, "");

struct s_141744050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744050_32) == 64, "");

struct s_141744050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141744050_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744050_33) == 24, "");

struct s_141744050_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744050_34) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x141744050 class_142070ce0__vf6 (193 bytes)
// likely: that there is no result (heuristic)
void class_142070ce0__vf6(struct class_142070ce0 *this, struct s_141744050_1 *a2)
{
    struct s_141744050_33 *v1;
    struct s_141744050_34 *v2, *v3;
    uint64_t v4;
    struct s_14135f720_0 *v5;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_141744050_33 *)this->f0xa0_64;
    this->f0xb8_64 = *(uint64_u *)(this->f0x50_64 + 56);
    v2 = (struct s_141744050_34 *)v1->f0x10_64;
    if (v2 != NULL) {
        v2->f0x8_32 = v2->f0x8_32 + 1;
    }
    v3 = (struct s_141744050_34 *)v1->f0x10_64;
    if (this->f0x18_64 != 0) {
        sub_141374e20((void *)this + 32, a2->f0x0_64, a2->f0x8_64);
    } else {
        sub_1417429c0(shadow_0, (void *)v3 + 80);
        v4 = sub_1417432e0(v3, shadow_0);
        v5 = (struct s_14135f720_0 *)this->f0x18_64;
        if (v5 != NULL) {
            sub_14135f720(v5);
        }
        this->f0x18_64 = v4;
        sub_141374e20((void *)this + 32, a2->f0x0_64, a2->f0x8_64);
    }
    if (v3 == NULL) {
        return;
    }
    sub_14135f720(v3); return;
}
