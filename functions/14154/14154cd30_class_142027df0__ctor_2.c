/* class_142027df0::class_142027df0 (2) @ 0x14154cd30
 * name: class_142027df0::class_142027df0 (2) (vtable); C name class_142027df0__ctor_2
 * 179 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154cd87 sub_14135f680
 *   0x14154cdbd sub_1416202b0
 *   0x14154cdd0 sub_141620270
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027df0 g_142027df0 stored
 * constructor candidate of class_142027df0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027df0__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154cd30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154cd30_1) == 32, "");

struct class_142027df0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x50_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14154cd30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154cd30_32) == 28, "");

struct s_14154cd30_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154cd30_33) == 16, "");

// 0x14154cd30 class_142027df0__ctor_2 (179 bytes)
// likely: the result (heuristic)
struct class_142027df0 *class_142027df0__ctor_2(struct class_142027df0 *this, struct s_14154cd30_1 *a2, struct s_14135f680_0 *a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14154cd30_33 *v1;
    void *v2;
    uint64_t v3;
    struct s_14154cd30_32 *v4;
    uint32_t v5;

    v1 = (struct s_14154cd30_33 *)a6;
    v2 = (void *)a5;
    this->f0x8_64 = a2->f0x18_64;
    this->f0x20_32 = 1;
    this->vt = (void *)&g_142027df0;
    v3 = this->f0x28_64 & 0xffffffffffffffe0;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x28_64 = (a4 & 0xf) | v3;
    v4 = *(ptr_u *)v2;
    this->f0x38_64 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    this->f0x40_64 = (uint64_t)a3;
    this->f0x48_32 = v1->f0x0_32;
    this->f0x50_64 = v1->f0x8_64;
    *(uint128_u *)((void *)this + 88) = *(uint128_u *)((void *)v1 + 16);
    v5 = v1->f0x0_32;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) != 0) {
            sub_1416202b0(v1);
            return this;
        }
        sub_141620270(v1);
    }
    return this;
}
