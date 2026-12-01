/* class_142022220::vf13 @ 0x141523af0
 * name: class_142022220::vf13 (vtable); C name class_142022220__vf13
 * 210 bytes, 10 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141523b24 sub_141534a60
 *   0x141523b3b sub_1415206f0
 *   0x141523b72 (indirect)
 *   0x141523b9a sub_1414d8df0
 *   0x141523bab sub_1414e77a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142022220 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x142022220 vtable_142022220 [code]
 * interface:
 *   signature: i8@rax class_142022220__vf13(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142022220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141534a60_1; /* likely: accessed elsewhere (types.h) */

struct s_141523af0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141534a60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523af0_32) == 32, "");

struct s_141534a60_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d8df0_0; /* likely: accessed elsewhere (types.h) */

// 0x141523af0 class_142022220__vf13 (210 bytes)
// likely: the result (heuristic)
int8_t class_142022220__vf13(struct class_142022220 *this, void *a2, int32_t a3, struct s_141534a60_1 *a4)
{
    struct s_141523af0_32 *v1;
    void *v2, *v3, *v5;
    uint64_t v4, v6;
    uint8_t local_28;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_141523af0_32 *)this->f0x8_64;
    local_28 = 0;
    v2 = (void *)(a2 == NULL ? 0 : (uint64_t)a2 - 32);
    sub_141534a60(v1->f0x18_64, a4, &local_28);
    *(uint8_t *)(v2 + 148) = 0;
    if (a3 >= *(int32_u *)(v2 + 120)) {
        sub_1415206f0(v2, (uint32_t)(a3 + 1));
    }
    v3 = v2 + 112;
    v4 = (int64_t)a3 << 3;
    if (*(uint64_u *)(v4 + *(uint64_u *)v3) == 0) {
        v5 = *(ptr_u *)&g_14251f348;
        shadow_2 = 323;
        v6 = VCALL(v5, 14)(v5, v2, 32, &shadow_2) /* likely */;
        if (v6 != 0) {
            *(uint8_t *)v6 = 0;
        }
        *(uint64_u *)(v4 + *(uint64_u *)v3) = v6;
    }
    sub_1414d8df0(*(uint64_u *)(v4 + *(uint64_u *)v3), &local_28);
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return 1;
}
