/* class_141f22348::vf22 @ 0x141094780
 * name: class_141f22348::vf22 (vtable); C name class_141f22348__vf22
 * 181 bytes, 6 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141f22348 (slot 22, overrides _purecall; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 22 of 0x141f22348 vtable_141f22348 [code]
 *   slot 22 of 0x141f236a8 vtable_141f236a8 [code]
 *   slot 22 of 0x141f237e0 vtable_141f237e0 [code]
 *   slot 22 of 0x141f23918 vtable_141f23918 [code]
 * interface:
 *   signature: i32@rax class_141f22348__vf22(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_32 */

struct s_141094780_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141094780_34 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141094780_33 * */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094780_32) == 48, "");

struct s_141094780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094780_33) == 164, "");

struct s_141094780_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141094780_34 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_141094780_35 * */
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094780_34) == 48, "");

struct s_141094780_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141094780_35) == 164, "");

// 0x141094780 class_141f22348__vf22 (181 bytes)
// likely: the result (heuristic)
int32_t class_141f22348__vf22(struct class_141f22348 *this, void *a2, void *a3)
{
    struct s_141094780_32 *v1;
    struct s_141094780_33 *v2;
    struct s_141094780_34 *v3;
    int64_t v4, v5, v7, v8;
    struct s_141094780_35 *v6;
    uint32_t v9;

    v1 = (struct s_141094780_32 *)this->f0x88_64;
    v2 = (struct s_141094780_33 *)v1->f0x20_64;
    if (v2 == NULL) {
        *(uint64_u *)a2 = 0;
        *(uint64_u *)a3 = 0;
        return 0;
    }
    v3 = (struct s_141094780_34 *)v1->f0x0_64;
    v4 = (int32_t)v1->f0x2c_32 + v1->f0x8_64;
    v5 = (int32_t)v2->f0xa0_32 + v1->f0x8_64;
    while (v3 != NULL) {
        v6 = (struct s_141094780_35 *)v3->f0x20_64;
        if (v6 == NULL) break;
        v7 = (int32_t)v3->f0x2c_32 + v3->f0x8_64;
        v8 = (int32_t)v6->f0xa0_32 + v3->f0x8_64;
        v3 = (struct s_141094780_34 *)v3->f0x0_64;
        v4 = v7 >= v4 ? v4 : v7;
        v5 = v8 >= v5 ? v5 : v8;
    }
    *(uint64_u *)a2 = v4 - (uint64_t)this->f0x90_32;
    v9 = this->f0x90_32;
    *(uint64_u *)a3 = v5 - (uint64_t)v9;
    return v9;
}
