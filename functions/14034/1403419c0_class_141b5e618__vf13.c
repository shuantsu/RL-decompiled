/* class_141b5e618::vf13 @ 0x1403419c0
 * name: class_141b5e618::vf13 (vtable); C name class_141b5e618__vf13
 * 139 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403419d6 class_141a8b970::vf13
 *   0x1403419e2 sub_14032ce20
 *   0x140341a25 sub_1402e4f10
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423de660 g_1423de660 arg
 * class: class_141b5e618 (slot 13, overrides class_141a8b970::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141b5e618 vtable_141b5e618 [code]
 * interface:
 *   signature: i64@rax class_141b5e618__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14032ce20_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e618; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_32 */

// 0x1403419c0 class_141b5e618__vf13 (139 bytes)
// likely: the result (heuristic)
uint64_t class_141b5e618__vf13(struct class_141b5e618 *this, struct s_14032ce20_0 *a2)
{
    struct s_14032ce20_0 *v1;
    int32_t v2, v5;
    uint64_t v3;
    void *v4;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    class_141a8b970__vf13((struct class_141a8b970 *)this, a2);
    v1 = (struct s_14032ce20_0 *)sub_14032ce20(a2, (void *)this + 112);
    if (*(uint32_u *)&g_1423b8e1c == 0) {
        return (uint64_t)v1;
    }
    if ((int32_t)this->f0x78_32 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            v4 = (void *)this->f0x70_64;
            local_10 = v2;
            local_18 = *(uint64_u *)(v4 + v3);
            v1 = (struct s_14032ce20_0 *)sub_1402e4f10(&g_1423de660, shadow_0, &local_18, 0);
            v5 = v2 + 1;
            v2 = v5;
            v3 = v3 + 8;
        } while (v2 < (int32_t)this->f0x78_32);
    }
    return (uint64_t)v1;
}
