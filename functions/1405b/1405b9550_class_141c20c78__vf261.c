/* class_141c20c78::vf261 @ 0x1405b9550
 * name: class_141c20c78::vf261 (vtable); C name class_141c20c78__vf261
 * 123 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c20c78 (slot 261, introduced)
 * vtable slots:
 *   slot 261 of 0x141c20c78 vtable_141c20c78 [code]
 * interface:
 *   signature: i64@rax class_141c20c78__vf261(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c20c78::vf264 at 0x1405b0342, through class_141c20c78::vf261
 * virtual caller (likely): class_141c20c78::vf263 at 0x1405ca8a4, through class_141c20c78::vf261
 * virtual caller (likely): class_141c20c78::vf263 at 0x1405ca8e7, through class_141c20c78::vf261
 */
struct class_141c20c78; /* likely: a class, its layout is in types.h; fields used here: f0x518_64, f0x520_32 */

struct s_1405b9550_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b9550_1) == 12, "");

struct s_1405b9550_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b9550_32) == 16, "");

// 0x1405b9550 class_141c20c78__vf261 (123 bytes)
// likely: the result (heuristic)
struct s_1405b9550_1 *class_141c20c78__vf261(struct class_141c20c78 *this, struct s_1405b9550_1 *a2, uint64_t a3)
{
    int32_t v1, v4;
    struct s_1405b9550_32 *v2, *v3, *v7;
    int64_t v5;
    void *v6;

    v1 = this->f0x520_32;
    if (v1 >= 1) {
        v2 = (struct s_1405b9550_32 *)this->f0x518_64;
        v3 = v2;
        v4 = 0;
        v5 = 0;
        do {
            if (v3->f0x0_64 == a3) {
                a2->f0x8_32 = 0;
                v6 = (void *)v2 + (int64_t)v4 * 24;
                a2->f0x0_32 = *(uint32_u *)(v6 + 8);
                a2->f0x4_32 = *(uint32_u *)(v6 + 12);
                return a2;
            }
            v5 = v5 + 1;
            v3 = (void *)v3 + 24;
            v4 = v4 + 1;
        } while (v5 < v1);
    }
    v7 = (struct s_1405b9550_32 *)this->f0x518_64;
    a2->f0x8_32 = 0;
    a2->f0x0_32 = v7->f0x8_32;
    a2->f0x4_32 = v7->f0xc_32;
    return a2;
}
