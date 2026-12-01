/* class_142054740::vf15 @ 0x14164e0a0
 * name: class_142054740::vf15 (vtable); C name class_142054740__vf15
 * 128 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14164e0c7 sub_1416383b0
 *   0x14164e0d5 sub_141576b50
 *   0x14164e103 (indirect)
 *   0x14164e113 sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142054740 (slot 15, introduced)
 * vtable slots:
 *   slot 15 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf15(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054740; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_1416383b0_1; /* likely: accessed elsewhere (types.h) */

struct s_14164e0a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1416383b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14164e0a0_32) == 32, "");

struct s_1416383b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14164e0a0 class_142054740__vf15 (128 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf15(struct class_142054740 *this, void *a2, struct s_1416383b0_1 *a3)
{
    struct s_1416383b0_0 *v1;
    uint32_t v2, v4;
    void *v3, *v5;
    uint32_t local_28;
    uint64_t local_20;

    v1 = *(ptr_u *)(this->f0x8_64 + 24);
    local_28 = 0;
    local_20 = 0;
    sub_1416383b0(v1, a3, &local_28);
    sub_141576b50(a2 + 64, &local_28);
    v2 = local_28;
    if ((uint8_t)(v2 & 0x1f) < 10) {
        return 1;
    }
    if (((uint8_t)(v2 >> 9) & 1) == 0) {
        sub_141650390(&local_28);
    } else {
        v3 = (void *)local_20;
        v4 = *(uint32_u *)v3;
        *(uint32_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v3) /* likely */;
            return 1;
        }
    }
    return 1;
}
