/* class_142070ce0::vf2 @ 0x141744300
 * name: class_142070ce0::vf2 (vtable); C name class_142070ce0__vf2
 * 251 bytes, 5 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14174432b sub_1413eab90
 *   0x141744357 sub_1417431c0
 *   0x141744364 sub_1417429c0
 *   0x141744379 sub_141742f30
 *   0x141744383 sub_141742ac0
 *   0x141744398 sub_1417431c0
 *   0x1417443a5 sub_1417429c0
 *   0x1417443ba sub_141742f30
 *   0x1417443c4 sub_141742ac0
 *   0x1417443e6 sub_14135f720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070ce0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142070ce0 vtable_142070ce0 [code]
 * interface:
 *   signature: void class_142070ce0__vf2(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070ce0; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xa0_64, f0xb8_64 */

struct s_141744300_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744300_32) == 64, "");

struct s_141744300_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141744300_34 * */
    uint8_t _pad_0x18[112];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744300_33) == 137, "");

struct s_141744300_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141744300_34) == 12, "");

struct s_1417429c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141742f30_1; /* likely: accessed elsewhere (types.h) */

// 0x141744300 class_142070ce0__vf2 (251 bytes)
// likely: that there is no result (heuristic)
void class_142070ce0__vf2(struct class_142070ce0 *this)
{
    void *v1, *v6;
    uint64_t v2;
    struct s_141744300_34 *v3, *v5;
    struct s_141744300_32 *v4, *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0xb8_64 = *(uint64_u *)(this->f0x50_64 + 56);
    v1 = (void *)this + 88;
    sub_1413eab90(v1, __noarg, 0);
    v2 = this->f0xa0_64 + 16;
    v3 = *(ptr_u *)v2;
    if (v3 != NULL) {
        v3->f0x8_32 = v3->f0x8_32 + 1;
    }
    v4 = (struct s_141744300_32 *)this->f0x50_64;
    v5 = *(ptr_u *)v2;
    v6 = (void *)v5 + 32;
    sub_1417429c0(&shadow_0, sub_1417431c0(v6, v4->f0x18_64, v4->f0x20_64));
    sub_141742f30(this->f0xa0_64 + 120, shadow_0);
    sub_141742ac0(&shadow_0);
    v7 = (struct s_141744300_32 *)this->f0x50_64;
    sub_1417429c0(&shadow_0, sub_1417431c0(v6, v7->f0x8_64, v7->f0x10_64));
    sub_141742f30(this->f0xa0_64 + 128, shadow_0);
    sub_141742ac0(&shadow_0);
    *(uint8_t *)(this->f0xa0_64 + 136) = *(uint8_t *)(this->f0x50_64 + 40);
    if (v5 != NULL) {
        sub_14135f720(v5);
    }
    return;
}
