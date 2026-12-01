/* class_142028128::vf6 @ 0x141572460
 * name: class_142028128::vf6 (vtable); C name class_142028128__vf6
 * 184 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415724d5 sub_14163a9b0
 * tail calls:
 *   sub_1416425b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028128 (slot 6, overrides sub_1416425b0) [likely]
 * vtable slots:
 *   slot 6 of 0x142028128 vtable_142028128 [code]
 * interface:
 *   signature: i8@rax class_142028128__vf6(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028128; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

struct s_141572460_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[12];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* struct s_14163a9b0_1 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141572460_1) == 40, "");

struct s_14163a9b0_1; /* likely: accessed elsewhere (types.h) */

// 0x141572460 class_142028128__vf6 (184 bytes)
// likely: the result (heuristic)
int8_t class_142028128__vf6(struct class_142028128 *this, struct s_141572460_1 *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_14163a9b0_1 *v2;
    int32_t v3;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a2->f0x10_32 & 0x1f;
    if (v1 - 2 > 1) {
        if (v1 == 10) {
            v2 = (struct s_14163a9b0_1 *)a2->f0x20_64;
            shadow_3 = 0;
            if (*(uint8_t *)sub_14163a9b0(shadow_1, v2, &shadow_3) != 0) {
                return shadow_3 < this->f0x40_64;
            }
        }
        return sub_1416425b0(this, a2, a3);
    }
    v3 = a2->f0x20_32;
    if (v3 < 0 || (uint64_t)v3 >= this->f0x40_64) {
        return 0;
    }
    return 1;
}
