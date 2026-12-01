/* class_141f1a3f8::vf7 @ 0x140fd4350
 * name: class_141f1a3f8::vf7 (vtable); C name class_141f1a3f8__vf7
 * 297 bytes, 13 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd43ca memcmp (import)
 *   0x140fd43e7 memcmp (import)
 *   0x140fd4400 memcmp (import)
 *   0x140fd4421 memcmp (import)
 *   0x140fd443e memcmp (import)
 *   0x140fd4458 sub_140fd3830
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1a470 g_141f1a470 arg
 *   0x141f1a480 g_141f1a480 arg
 *   0x141f1a490 g_141f1a490 arg
 * class: class_141f1a3f8 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x141f1a3f8 vtable_141f1a3f8 [code]
 * interface:
 *   signature: i32@rax class_141f1a3f8__vf7(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd4350_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd4350_2) == 20, "");

struct class_141f1a3f8; /* likely: a class, its layout is in types.h */

// 0x140fd4350 class_141f1a3f8__vf7 (297 bytes)
// likely: the result (heuristic)
int32_t class_141f1a3f8__vf7(struct class_141f1a3f8 *this, uint64_t a2, struct s_140fd4350_2 *a3)
{
    uint32_t v1;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_2c;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;

    v1 = a3->f0x10_32;
    local_38 = 0xf19f064d;
    local_34 = 0x4e27082c;
    local_30 = 0x826873bc;
    local_2c = 0x4c8ebba1;
    local_20 = 0xe4870e26;
    local_1c = 0x4cd23cc5;
    local_18 = 0xaca46ba;
    local_14 = 0x4ed709a;
    local_10 = 3;
    if (v1 != 0) {
        if (v1 == 3) {
            if ((uint32_t)memcmp(a3, &local_20, 16) /* likely */ == 0) {
                sub_140fd3830(this, a2, 2);
                return 0;
            }
        }
    } else if ((uint32_t)memcmp(a3, &local_38, 16) /* likely */ == 0) {
        sub_140fd3830(this, a2, 2);
        return 0;
    }
    if ((uint32_t)memcmp(a3, &g_141f1a470, 16) /* likely */ == 0 && v1 - 2 < 2) {
        sub_140fd3830(this, a2, 2);
        return 0;
    }
    if ((uint32_t)memcmp(a3, &g_141f1a480, 16) /* likely */ == 0 && v1 == 0) {
        sub_140fd3830(this, a2, 2);
        return 0;
    }
    if ((uint32_t)memcmp(a3, &g_141f1a490, 16) /* likely */ != 0 || v1 != 3) {
        return 0;
    }
    sub_140fd3830(this, a2, 2);
    return 0;
}
