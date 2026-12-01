/* class_14200d318::vf2 @ 0x141393da0
 * name: class_14200d318::vf2 (vtable); C name class_14200d318__vf2
 * 730 bytes, 31 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141393df3 sub_141373e20
 *   0x141393e03 sub_1413f69a0
 *   0x141393e23 (indirect)
 *   0x141393e38 sub_1413747f0
 *   0x141393e44 sub_1413743d0
 *   0x141393e6c sub_1413747f0
 *   0x141393e78 sub_1413743d0
 *   0x141393e9b (indirect)
 *   0x141393ea6 sub_1413c2d00
 *   0x141393ec2 sub_1413747f0
 *   0x141393ece sub_1413743d0
 *   0x141393ef1 (indirect)
 *   0x141393efc sub_1413c2d00
 *   0x141393f13 sub_1413747f0
 *   0x141393f1f sub_1413743d0
 *   0x141393f42 (indirect)
 *   0x141393f6c (indirect)
 *   0x141393f9a sub_1413b5470
 *   0x141393fdc (indirect)
 *   0x141393ff3 (indirect)
 *   0x141393fff (indirect)
 *   0x141394015 (indirect)
 *   0x14139402b sub_14135f700
 *   0x141394054 (indirect)
 *   0x141394065 __security_check_cookie
 * structure: 16 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14200ca54 ".tga"
 *   0x14200d348 ".dds"
 *   0x14200d350 ".pvr"
 *   0x14200d358 ".sif"
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200d318 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x14200d318 vtable_14200d318 [code]
 * interface:
 *   signature: i64@rax class_14200d318__vf2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200d318::vf3 at 0x141393c37, through class_14200d318::vf2
 * virtual caller (likely): class_14200d318::vf3 at 0x141393d45, through class_14200d318::vf2
 */
struct s_141393da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* struct s_141393da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393da0_1) == 48, "");

struct s_141393da0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393da0_2) == 8, "");

struct class_14200d318; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_141393da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141393da0_32) == 32, "");

struct class_141dff640; /* likely: a class, its layout is in types.h */

struct s_1413743d0_1; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141393da0 class_14200d318__vf2 (730 bytes)
// likely: the result (heuristic)
uint64_t class_14200d318__vf2(struct class_14200d318 *this, struct s_141393da0_1 *a2, struct s_141393da0_2 *a3)
{
    struct s_141393da0_32 *v1;
    struct class_141dff640 *v2;
    uint8_t v3;
    void *v4, *v5, *v7, *v9, *v10, *v12, *v13, *v14, *v16, *v17, *v21, *v22, *v23, *v24, *v26;
    uint32_t v6, v11, v15, v20, v25;
    uint64_t v8, v19;
    struct s_14135f700_0 *v18;
    uint64_t local_b8;
    uint32_t local_b0;
    uint8_t local_a8[16];
    uint64_t local_98;
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[24];

    v1 = (struct s_141393da0_32 *)a2->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    if (a2->f0x20_64 == 0) {
        return 0;
    }
    sub_141373e20(&local_b8, a3);
    if ((uint8_t)sub_1413f69a0((a3->f0x0_64 & 0xfffffffffffffffc) + 12) == 0) {
        v2 = (struct class_141dff640 *)this->f0x18_64;
        if (v2 != NULL) {
            v3 = (uint8_t)v2->vt->vf2_Bytes(v2) /* likely */;
            if ((v3 & 1) == 0) {
                if ((v3 & 0x28) == 0) {
                    if ((v3 & 0x10) == 0) goto L_b16;
                    sub_1413743d0(&local_b8, sub_1413747f0(a3, &local_80, ".sif"));
                    v4 = (void *)(local_80 & 0xfffffffffffffffc);
                    v5 = v4 + 8;
                    v6 = *(uint32_u *)v5;
                    *(uint32_u *)v5 = v6 - 1;
                    if (v6 == 1) {
                        v7 = *(ptr_u *)&g_14251f348;
                        VCALL(v7, 12)(v7, v4) /* likely */;
                    }
                    if ((uint8_t)sub_1413c2d00(local_60, &local_b8) == 0) goto L_b16;
                    goto L_b18;
                }
                sub_1413743d0(&local_b8, sub_1413747f0(a3, &local_78, ".pvr"));
                v8 = local_78;
            } else {
                sub_1413743d0(&local_b8, sub_1413747f0(a3, &local_88, ".dds"));
                v8 = local_88;
            }
            v9 = (void *)(v8 & 0xfffffffffffffffc);
            v10 = v9 + 8;
            v11 = *(uint32_u *)v10;
            *(uint32_u *)v10 = v11 - 1;
            if (v11 == 1) {
                v12 = *(ptr_u *)&g_14251f348;
                VCALL(v12, 12)(v12, v9) /* likely */;
            }
            if ((uint8_t)sub_1413c2d00(local_60, &local_b8) != 0) goto L_b18;
        }
    L_b16:
        sub_1413743d0(&local_b8, sub_1413747f0(a3, &local_70, ".tga"));
        v13 = (void *)(local_70 & 0xfffffffffffffffc);
        v14 = v13 + 8;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 - 1;
        if (v15 == 1) {
            v16 = *(ptr_u *)&g_14251f348;
            VCALL(v16, 12)(v16, v13) /* likely */;
        }
    }
L_b18:
    v17 = (void *)a2->f0x20_64;
    v18 = (struct s_14135f700_0 *)VCALL(v17, 1)(v17, (local_b8 & 0xfffffffffffffffc) + 12, 33, 438) /* likely */;
    local_b0 = 0;
    local_98 = 0;
    local_90 = 0;
    *(uint128_u *)local_a8 = 0;
    if ((uint32_t)sub_1413b5470((void *)v1 + 24, &local_68, v18, 0, 0) /* likely */ == 1) {
        v19 = VCALL(&v1->f0x18_64, 1)((void *)v1 + 24, v18, &local_b0) /* likely */;
    } else {
        v20 = a2->f0x14_32;
        *(uint64_u *)local_a8 = a2->f0x8_64;
        local_b0 = a2->f0x10_32;
        *(uint64_u *)&local_a8[8] = this->f0x18_64;
        v21 = (void *)local_68;
        local_90 = v20 == 3 ? 9 : local_90;
        v22 = (void *)VCALL(v21, 5)(v21, v18, &local_b0) /* likely */;
        if (v22 == NULL) {
            v19 = VCALL(&v1->f0x18_64, 1)((void *)v1 + 24, v18, &local_b0) /* likely */;
        } else {
            v19 = this->vt->vf4(this, a2, v22) /* likely */;
            VCALL(v22, 2)(v22) /* likely */;
        }
    }
    if (v18 != NULL) {
        sub_14135f700(v18);
    }
    v23 = (void *)(local_b8 & 0xfffffffffffffffc);
    v24 = v23 + 8;
    v25 = *(uint32_u *)v24;
    *(uint32_u *)v24 = v25 - 1;
    if (v25 == 1) {
        v26 = *(ptr_u *)&g_14251f348;
        VCALL(v26, 12)(v26, v23) /* likely */;
    }
    return v19;
}
