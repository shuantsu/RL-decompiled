/* class_141ca7b38::vf81 @ 0x1408295c0
 * name: class_141ca7b38::vf81 (vtable); C name class_141ca7b38__vf81
 * 514 bytes, 28 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408295e1 sub_1409d60a0
 *   0x1408296d2 (indirect)
 *   0x140829725 (indirect)
 *   0x140829755 (indirect)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fc210 g_1424fc210 read 8
 * class: class_141ca7b38 (slot 81, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 81 of 0x141ca7b38 vtable_141ca7b38 [code]
 * interface:
 *   signature: i32@rax class_141ca7b38__vf81(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408295c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408295c0_32) == 1900, "");

struct s_1408295c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1408295c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408295c0_33) == 128, "");

struct s_1408295c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1512];
    uint64_t f0x5e8_64; /* struct s_1408295c0_35 * */
    uint64_t f0x5f0_64; /* pointer */
    uint32_t f0x5f8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408295c0_34) == 1532, "");

struct s_1408295c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408295c0_35) == 152, "");

struct s_1408295c0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint64_t f0x90_64; /* struct s_1408295c0_36 * */
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408295c0_36) == 160, "");

// 0x1408295c0 class_141ca7b38__vf81 (514 bytes)
// likely: the result (heuristic)
int32_t class_141ca7b38__vf81(uint64_t a1, uint32_t a2, uint64_t a3, float a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v8;
    struct s_1408295c0_32 *v2;
    struct s_1408295c0_33 *v3;
    struct s_1408295c0_34 *v4;
    uint32_t v5, v7, v10, v11, v12;
    struct s_1408295c0_35 *v6;
    uint64_t v9, v16;
    struct s_1408295c0_36 *v13, *v14;
    void *v15, *v17;
    uint32_t local_68;
    uint64_t local_64;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (uint32_t)sub_1409d60a0(a2);
    if (v1 < 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1424fb810;
    if (v1 >= (int32_t)v2->f0x768_32) {
        return 0;
    }
    v3 = *(ptr_u *)(v2->f0x760_64 + ((int64_t)v1 << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1408295c0_34 *)v3->f0x78_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = a6;
    if (v5 != 0) {
        v6 = (struct s_1408295c0_35 *)v4->f0x5e8_64;
        if (v6 != NULL && a4 > 0.5f) {
            v6->f0x94_32 = v6->f0x90_32;
        }
    }
    v7 = a5;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = a2;
    for (;;) {
        if (v8 >= (int32_t)v4->f0x5f8_32) {
            v12 = v10;
            break;
        }
        v13 = *(ptr_u *)(v9 + v4->f0x5f0_64);
        if (v13 != NULL) {
            if (v13->f0x98_64 != 0) {
                v14 = (struct s_1408295c0_36 *)v13->f0x90_64;
                if (v14 == NULL) {
                    v15 = (void *)v13->f0x0_64;
                    v14 = v13;
                } else {
                    v15 = (void *)v14->f0x0_64;
                }
                if ((uint32_t)((fn_t)*(uint64_u *)(v15 + 112))(v14) /* likely */ == 0) {
                    v16 = *(uint64_u *)&g_1424fc210;
                    local_68 = shadow_1;
                    local_50 = 0;
                    local_5c = as_u32(a4);
                    local_58 = v7;
                    local_54 = v5 != 0;
                    v17 = (void *)v13->f0x0_64;
                    local_64 = a3;
                    VTCALL(v17, 69)(v13, v16, (void *)v13 + 144, &local_68, 0) /* likely */;
                    v10 = local_50;
                }
            }
            v11 = shadow_1;
        }
        if (v10 == 0) {
            if ((uint32_t)VCALL(v13, 81)(v13, v11, a3, __noarg, v7, v5) /* likely */ == 0) goto continue_14082975f;
        }
        return 1;
    continue_14082975f:
        v8 = v8 + 1;
        v9 = v9 + 8;
    }
    return v12;
}
