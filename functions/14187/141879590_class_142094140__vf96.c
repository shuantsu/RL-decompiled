/* class_142094140::vf96 @ 0x141879590
 * name: class_142094140::vf96 (vtable); C name class_142094140__vf96
 * 273 bytes, 4 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419ffcb7
 * calls:
 *   0x1418795cf sub_1418049f0
 *   0x141879643 sub_141879ed0
 *   0x141879661 (indirect)
 *   0x14187966e sub_141804ad0
 *   0x141879682 sub_141804ad0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142094140 (slot 96, overrides _purecall) [likely]
 * vtable slots:
 *   slot 96 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i8@rax class_142094140__vf96(i64 a0@rcx, i64 a1@rdx, i16 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141879590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879590_1) == 24, "");

struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x180_64 */

struct s_141879590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1418049f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141879590_32) == 648, "");

struct s_1418049f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418049f0_16; /* likely: accessed elsewhere (types.h) */

// 0x141879590 class_142094140__vf96 (273 bytes)
// likely: the result (heuristic)
int8_t class_142094140__vf96(struct class_142094140 *this, struct s_141879590_1 *a2, uint64_t a3, void *a4)
{
    struct s_141879590_32 *v1;
    struct s_1418049f0_16 *v2;
    uint8_t v3;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_50;
    uint128_t local_48;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_68 = 0xfffffffffffffffe;
    v1 = (struct s_141879590_32 *)this->f0x180_64;
    local_50 = (uint64_t)v1;
    v2 = (struct s_1418049f0_16 *)sub_1418049f0(v1->f0x280_64, a2, a3, a4) /* likely */;
    local_58 = (uint64_t)v2;
    shadow_0 = 0;
    shadow_1 = 0;
    local_48 = *(uint128_u *)a2;
    local_38 = a2->f0x10_32;
    local_34 = a2->f0x14_32;
    if ((uint8_t)sub_141879ed0(this, &local_48, (uint16_t)a3, &shadow_0, &shadow_1, (void *)v2 + 1128, (void *)v2 + 1312) == 0) {
        sub_141804ad0(v1->f0x280_64, v2);
        v3 = 0;
    } else {
        VCALL(a4, 0)(a4, shadow_0, shadow_1) /* likely */;
        sub_141804ad0(v1->f0x280_64, v2);
        v3 = 1;
    }
    return v3;
}
