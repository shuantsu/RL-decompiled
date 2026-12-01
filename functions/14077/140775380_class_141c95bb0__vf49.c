/* class_141c95bb0::vf49 @ 0x140775380
 * name: class_141c95bb0::vf49 (vtable); C name class_141c95bb0__vf49
 * 215 bytes, 12 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407753df sub_1403b1610
 *   0x1407753ec sub_1403c4d50
 *   0x14077540d (indirect)
 *   0x140775421 sub_140324820
 *   0x14077543b sub_1403b3460
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141c95bb0 (slot 49, overrides sub_1403b3460) [likely]
 * vtable slots:
 *   slot 49 of 0x141c95bb0 vtable_141c95bb0 [code]
 * interface:
 *   signature: i32@rax class_141c95bb0__vf49(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b3460_0; /* likely: accessed elsewhere (types.h) */

struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x60_64 */

struct s_140775380_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403b1610_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775380_32) == 88, "");

struct s_1403b1610_2; /* likely: accessed elsewhere (types.h) */

struct s_1403c4d90_0; /* likely: accessed elsewhere (types.h) */

struct s_140775380_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140775380_33) == 12, "");

// 0x140775380 class_141c95bb0__vf49 (215 bytes)
// likely: the result (heuristic)
int32_t class_141c95bb0__vf49(struct class_141c95bb0 *this, void *a2, struct s_1403b3460_0 *a3, uint32_t a4)
{
    uint64_t v1, v3, v5, v6, v7;
    struct s_140775380_32 *v2;
    struct s_140775380_33 *v4;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a3 == NULL) {
        v1 = sub_1403b3460(this, a2, a3, (uint8_t)a4);
        return v1;
    }
    v2 = (struct s_140775380_32 *)this->f0x60_64;
    if (v2 == NULL || v2->f0x40_64 != this->f0x40_64) {
        v1 = sub_1403b3460(this, a2, a3, (uint8_t)a4);
        return v1;
    }
    v3 = *(uint64_u *)(v2->f0x0_64 + 392);
    shadow_2 = 0;
    v4 = (struct s_140775380_33 *)sub_1403c4d50(sub_1403b1610(&shadow_2, a3, v2->f0x50_64, 0), &local_38);
    if (v4->f0x8_32 == 0) {
        v5 = (uint64_t)&g_141a682c0;
    } else {
        v5 = v4->f0x0_64;
    }
    v6 = ((fn_t)v3)(v2, v5, a3, a4) /* likely */;
    local_30 = 0;
    v7 = local_38;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    if ((uint32_t)v6 == 0) {
        return 0;
    }
    v1 = sub_1403b3460(this, a2, a3, (uint8_t)a4);
    return v1;
}
