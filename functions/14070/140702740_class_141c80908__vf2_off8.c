/* class_141c80908::vf2_off8 @ 0x140702740
 * name: class_141c80908::vf2_off8 (vtable); C name class_141c80908__vf2_off8
 * 496 bytes, 16 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140702778 (indirect)
 *   0x1407027bd sub_1406fbe00
 *   0x1407027d5 sub_140605eb0
 *   0x140702848 _invoke_watson (import)
 *   0x14070284f sub_1417096b8
 *   0x1407028aa _invoke_watson (import)
 *   0x1407028b1 sub_1417096b8
 *   0x140702900 _invoke_watson (import)
 *   0x140702907 sub_1417096b8
 *   0x14070291a __security_check_cookie
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * globals:
 *   0x141c8eaf0 g_141c8eaf0 arg
 * class: class_141c80908 (slot 2 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 2 of 0x141c80988 vtable_141c80988 [code]
 * interface:
 *   signature: i64@rax class_141c80908__vf2_off8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140702740_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702740_1) == 32, "");

struct s_140702740_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702740_0) == 64, "");

struct s_1406fbe00_3; /* likely: accessed elsewhere (types.h) */

struct s_140702740_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140702740_32) == 32, "");

// 0x140702740 class_141c80908__vf2_off8 (496 bytes)
// likely: the result (heuristic)
struct s_140702740_1 *class_141c80908__vf2_off8(struct s_140702740_0 *a1, struct s_140702740_1 *a2)
{
    struct s_1406fbe00_3 *v1;
    struct s_140702740_32 *v2;
    uint64_t v3, v5, v7;
    void *v4, *v6, *v8;
    uint8_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[8];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_20;

    local_80 = (uint64_t)a2;
    v1 = (struct s_1406fbe00_3 *)VCALL(&a1->f0x38_64, 2)((void *)a1 + 56, &local_38) /* likely */;
    *(uint128_u *)local_78 = 0;
    *(uint64_u *)local_68 = 5;
    *(uint64_u *)&local_68[8] = 15;
    *(uint32_u *)local_78 = 0x43414d48;
    *(uint8_t *)&local_78[4] = 40;
    *(uint8_t *)&local_78[5] = 0;
    sub_1406fbe00(local_58, local_88, local_78, v1);
    v2 = (struct s_140702740_32 *)sub_140605eb0(local_58, &g_141c8eaf0, 1);
    *(uint128_u *)a2 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    *(uint128_u *)a2 = *(uint128_u *)v2;
    *(uint128_u *)&a2->f0x10_64 = *(uint128_u *)&v2->f0x10_64;
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 15;
    v2->f0x0_8 = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (v3 >= 16) {
        v4 = *(ptr_u *)local_58;
        if (v3 + 1 >= 4096) {
            if ((uint64_t)v4 - *(uint64_u *)(v4 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    *(uint64_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 15;
    *(uint8_t *)local_58 = 0;
    v5 = *(uint64_u *)&local_68[8];
    if (v5 >= 16) {
        v6 = *(ptr_u *)local_78;
        if (v5 + 1 >= 4096) {
            if ((uint64_t)v6 - *(uint64_u *)(v6 - 8) - 8 >= 32) {
                _invoke_watson(0, 0, 0, 0, 0) /* likely */;
                __trap("bp");
            }
        }
        sub_14038f780();
    }
    v7 = local_20;
    if (v7 < 16) {
        return a2;
    }
    v8 = (void *)local_38;
    if (v7 + 1 >= 4096) {
        if ((uint64_t)v8 - *(uint64_u *)(v8 - 8) - 8 >= 32) {
            _invoke_watson(0, 0, 0, 0, 0) /* likely */;
            __trap("bp");
        }
    }
    sub_14038f780();
    return a2;
}
