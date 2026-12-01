/* class_1420233d8::vf11 @ 0x141539dd0
 * name: class_1420233d8::vf11 (vtable); C name class_1420233d8__vf11
 * 442 bytes, 16 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141539e33 sub_14138f9d0
 *   0x141539e61 (indirect)
 *   0x141539e98 sub_14138f9d0
 *   0x141539ebf (indirect)
 *   0x141539ed1 (indirect)
 *   0x141539ee6 (indirect)
 *   0x141539eef sub_1413741b0
 *   0x141539efc sub_1413cb440
 *   0x141539f11 sub_1413743d0
 *   0x141539f2e (indirect)
 *   0x141539f54 (indirect)
 *   0x141539f74 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420233b0 "_global.gfx_ime_candidate_list_state"
 *   0x142023500 "_global.gfx_ime_candidate_list_path"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420233d8 (slot 11, overrides class_14201b8d8::vf11) [likely]
 * vtable slots:
 *   slot 11 of 0x1420233d8 vtable_1420233d8 [code]
 * interface:
 *   signature: i64@rax class_1420233d8__vf11(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420233d8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_141539dd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539dd0_2) == 8, "");

struct s_141539dd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14138f9d0_0 * */
    uint8_t _pad_0x28[144];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539dd0_32) == 192, "");

struct s_14138f9d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141539dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141539dd0_33) == 24, "");

// 0x141539dd0 class_1420233d8__vf11 (442 bytes)
// likely: the result (heuristic)
uint64_t class_1420233d8__vf11(struct class_1420233d8 *this, uint64_t a2, struct s_141539dd0_2 *a3)
{
    struct s_141539dd0_32 *v1, *v6;
    struct s_14138f9d0_0 *v2;
    void *v3, *v5, *v8, *v10, *v11, *v12, *v14;
    uint64_t v4;
    uint32_t v7, v13;
    struct s_141539dd0_33 *v9;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141539dd0_32 *)this->f0x70_64;
    v2 = (struct s_14138f9d0_0 *)v1->f0x20_64;
    v3 = (void *)v1->f0xb8_64;
    if (v2 != NULL) {
        local_18 = 0x4000000000000000;
        local_28 = 0;
        local_20 = 5;
        sub_14138f9d0(v2, "_global.gfx_ime_candidate_list_state", local_38, 1) /* likely */;
        v4 = *(uint64_u *)(this->f0x70_64 + 16) & 0xfffffffffffffffc;
        if (((uint8_t)(local_20 >> 6) & 1) != 0) {
            v5 = (void *)local_28;
            VCALL(v5, 2)(v5, local_38, local_18) /* likely */;
            local_28 = 0;
        }
        v6 = (struct s_141539dd0_32 *)this->f0x70_64;
        local_20 = 6;
        local_18 = v4 + 12;
        sub_14138f9d0(v6->f0x20_64, "_global.gfx_ime_candidate_list_path", local_38, 1) /* likely */;
        v7 = local_20;
        if (((uint8_t)(v7 >> 6) & 1) == 0) {
            v1 = (struct s_141539dd0_32 *)(uint64_t)(v7 >> 6);
        } else {
            v8 = (void *)local_28;
            v1 = (struct s_141539dd0_32 *)VCALL(v8, 2)(v8, local_38, local_18) /* likely */;
        }
    }
    if (a3 == NULL) {
        if (v3 != NULL) {
            v1 = (struct s_141539dd0_32 *)VCALL(v3, 26)(v3, 0) /* likely */;
        }
    } else {
        v9 = (struct s_141539dd0_33 *)VCALL(a3, 67)(a3) /* likely */;
        v10 = (void *)v9->f0x10_64;
        if (v10 != NULL) {
            VCALL(v10, 2)(v10, v9) /* likely */;
        }
        sub_1413741b0(&shadow_0);
        sub_1413cb440(a3);
        sub_1413743d0(this->f0x70_64 + 208, &shadow_0);
        if (v3 != NULL) {
            VCALL(v3, 26)(v3, (shadow_0 & 0xfffffffffffffffc) + 12) /* likely */;
        }
        v11 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v12 = v11 + 8;
        v13 = *(uint32_u *)v12;
        *(uint32_u *)v12 = v13 - 1;
        if (v13 == 1) {
            v14 = *(ptr_u *)&g_14251f348;
            return VCALL(v14, 12)(v14, v11) /* likely */;
        }
        v1 = (struct s_141539dd0_32 *)(uint64_t)v13;
    }
    return (uint64_t)v1;
}
