/* class_141c81748::vf110 @ 0x1407157a0
 * name: class_141c81748::vf110 (vtable); C name class_141c81748__vf110
 * 200 bytes, 12 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407157f1 sub_1403c4d50
 *   0x140715803 sub_140871a80
 *   0x14071581e sub_140324820
 *   0x140715858 sub_14085b9a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c81748 (slot 110, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 110 of 0x141c81748 vtable_141c81748 [code]
 *   slot 110 of 0x141ee0db0 vtable_141ee0db0 [code]
 * interface:
 *   signature: void class_141c81748__vf110(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407157a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407157a0_1) == 212, "");

struct class_141c81748; /* likely: a class, its layout is in types.h; fields used here: f0x100_64 */

struct s_1403c4d50_1; /* likely: accessed elsewhere (types.h) */

// 0x1407157a0 class_141c81748__vf110 (200 bytes)
// likely: that there is no result (heuristic)
void class_141c81748__vf110(struct class_141c81748 *this, struct s_1407157a0_1 *a2, int32_t a3)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 == NULL) {
        return;
    }
    if (a3 < 0 || a3 >= (int32_t)a2->f0xd0_32) {
        return;
    }
    shadow_1 = *(uint64_u *)(a2->f0xc8_64 + (int64_t)a3 * 12 + 4);
    v1 = sub_140871a80(this, sub_1403c4d50(&shadow_1, &local_18), 1);
    local_10 = 0;
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        local_18 = 0;
    }
    if ((uint32_t)v1 == -1) {
        return;
    }
    v3 = *(uint32_u *)(this->f0x100_64 + (int64_t)(int32_t)v1 * 72 + 32);
    if ((v3 & 2) == 0 && ((v3 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        sub_14085b9a0(this, (uint32_t)v1);
    }
    return;
}
