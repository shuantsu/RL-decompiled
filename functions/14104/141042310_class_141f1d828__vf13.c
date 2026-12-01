/* class_141f1d828::vf13 @ 0x141042310
 * name: class_141f1d828::vf13 (vtable); C name class_141f1d828__vf13
 * 112 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14104232d sub_14104adf0
 *   0x141042347 sub_140fcff30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1d828 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f1d828 vtable_141f1d828 [code]
 * interface:
 *   signature: i32@rax class_141f1d828__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d828; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14104adf0_0; /* likely: accessed elsewhere (types.h) */

struct s_141042310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042310_32) == 328, "");

struct s_141042310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141042310_33) == 84, "");

// 0x141042310 class_141f1d828__vf13 (112 bytes)
// likely: the result (heuristic)
int32_t class_141f1d828__vf13(struct class_141f1d828 *this, void *a2, void *a3)
{
    struct s_141042310_32 *v1;
    void *v2;
    struct s_141042310_33 *v3;

    *(uint8_t *)a2 = 0;
    *(uint32_u *)a2 = *(uint32_u *)a2 & 0xff;
    v1 = (struct s_141042310_32 *)sub_14104adf0(this->f0x20_64);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x140_64;
        if (v2 != NULL) {
            v3 = (struct s_141042310_33 *)sub_140fcff30(v2 + 112);
            if (v3 != NULL) {
                *(uint32_u *)a2 = v3->f0x50_32;
                *(uint128_u *)a3 = *(uint128_u *)((void *)v3 + 128);
                return 1;
            }
        }
    }
    return 2;
}
