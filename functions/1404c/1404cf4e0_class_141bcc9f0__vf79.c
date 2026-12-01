/* class_141bcc9f0::vf79 @ 0x1404cf4e0
 * name: class_141bcc9f0::vf79 (vtable); C name class_141bcc9f0__vf79
 * 614 bytes, 18 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cf50f sub_1404fb520
 *   0x1404cf525 (indirect)
 *   0x1404cf553 sub_1404fb520
 *   0x1404cf572 sub_140398300
 *   0x1404cf5b6 sub_1403a6150
 *   0x1404cf5c4 (indirect)
 *   0x1404cf5d9 (indirect)
 *   0x1404cf5e7 (indirect)
 *   0x1404cf5fc sub_1403c4d50
 *   0x1404cf61c sub_140398300
 *   0x1404cf633 sub_140324820
 *   0x1404cf677 sub_1403a6150
 *   0x1404cf687 (indirect)
 *   0x1404cf692 (indirect)
 *   0x1404cf6a0 (indirect)
 *   0x1404cf6af (indirect)
 *   0x1404cf6c6 sub_140324820
 *   0x1404cf6df sub_140324820
 *   0x1404cf6f7 (indirect)
 *   0x1404cf706 sub_1404fb520
 *   0x1404cf713 (indirect)
 *   0x1404cf722 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141bb4808 u"Weightmap%d"
 *   0x141bb4820 u"LayerMask_%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bcc9f0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcc9f0 vtable_141bcc9f0 [code]
 * interface:
 *   signature: i64@rax class_141bcc9f0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcc9f0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xc8_64, f0x140_32 */

struct s_1404cf4e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf4e0_32) == 32, "");

struct s_1404cf4e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf4e0_33) == 1736, "");

struct s_1404cf4e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf4e0_34) == 8, "");

struct s_1404cf4e0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf4e0_35) == 12, "");

struct s_1404cf4e0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404cf4e0_36) == 8, "");

// 0x1404cf4e0 class_141bcc9f0__vf79 (614 bytes)
// likely: the result (heuristic)
uint64_t class_141bcc9f0__vf79(struct class_141bcc9f0 *this, void *a2)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v16, v17, v19, v20, v21, v23, v24, v25, v26;
    struct s_1404cf4e0_32 *v2;
    void *v3, *v12, *v18, *v22;
    struct s_1404cf4e0_35 *v15;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint128_t local_38;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (this->f0xc8_64 == 0) {
        v1 = VCALL(a2, 14)(a2, 0.0, 0.0, 0.0) /* likely */;
    } else {
        v1 = sub_1404fb520((void *)this + 200, a2);
    }
    v2 = (struct s_1404cf4e0_32 *)this->f0xc0_64;
    if (v2 == NULL) {
        v3 = *(ptr_u *)a2;
        v4 = VTCALL(v3, 12)(a2, this->f0x140_32) /* likely */;
        v5 = sub_1404fb520((void *)this + 256, a2);
        v6 = VTCALL(v3, 56)(a2, (uint32_t)v5, (uint32_t)v4) /* likely */;
        v7 = VTCALL(v3, 54)(a2, (uint32_t)v1, (uint32_t)v6) /* likely */;
    } else if (v2->f0x1c_32 != -1) {
        v8 = sub_1404fb520((void *)this + 256, a2);
        sub_140398300(&local_58, u"Weightmap%d", *(uint32_u *)(this->f0xc0_64 + 28)) /* likely */;
        v9 = *(uint64_u *)(*(uint64_u *)a2 + 320);
        v10 = *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1728);
        v11 = ((fn_t)v9)(a2, *(uint64_u *)sub_1403a6150(shadow_0, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, 1), v10) /* likely */;
        v12 = *(ptr_u *)a2;
        v13 = VTCALL(v12, 37)(a2, 1, 0, 0) /* likely */;
        v14 = VTCALL(v12, 38)(a2, (uint32_t)v11, (uint32_t)v13) /* likely */;
        v15 = (struct s_1404cf4e0_35 *)sub_1403c4d50(this->f0xc0_64, &local_48);
        if (v15->f0x8_32 == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = v15->f0x0_64;
        }
        sub_140398300(&local_68, u"LayerMask_%s", v16) /* likely */;
        local_40 = 0;
        v17 = local_48;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_48 = 0;
        }
        v18 = *(ptr_u *)a2;
        v19 = *(uint64_u *)(v18 + 464);
        v20 = *(uint64_u *)(v18 + 72);
        local_38 = 0x3f800000;
        v21 = ((fn_t)v19)(a2, (uint32_t)v14, (uint32_t)((fn_t)v20)(a2, *(uint64_u *)sub_1403a6150(shadow_0, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 1), &local_38) /* likely */) /* likely */;
        v22 = *(ptr_u *)a2;
        v23 = VTCALL(v22, 56)(a2, (uint32_t)v8, (uint32_t)v21) /* likely */;
        v24 = VTCALL(v22, 54)(a2, (uint32_t)v1, (uint32_t)v23) /* likely */;
        *(uint64_u *)local_60 = 0;
        v25 = local_68;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
            local_68 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v26 = local_58;
        if (v26 != 0) {
            sub_140324820(v26) /* likely */;
        }
        v7 = (uint32_t)v24;
    } else {
        v7 = (uint32_t)v1;
    }
    return v7;
}
