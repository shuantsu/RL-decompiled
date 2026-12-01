/* sub_1407f16b0 @ 0x1407f16b0
 * 1046 bytes, 13 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407f16ef sub_14080a340
 *   0x1407f1713 sub_14053d1d0
 *   0x1407f1727 sub_14080a340
 *   0x1407f1773 sub_14080a340
 *   0x1407f1799 sub_14053d1d0
 *   0x1407f17ad sub_14080a340
 *   0x1407f17f2 sub_14080a340
 *   0x1407f1818 sub_14053d1d0
 *   0x1407f182c sub_14080a340
 *   0x1407f186d sub_14080a340
 *   0x1407f1893 sub_14053d1d0
 *   0x1407f18a7 sub_14080a340
 *   0x1407f18ec sub_14080a340
 *   0x1407f1912 sub_14053d1d0
 *   0x1407f19a8 (indirect)
 *   0x1407f19f5 sub_140324c10
 *   0x1407f1a18 memcpy (import)
 *   0x1407f1a28 sub_1403c4d50
 *   0x1407f1a4e sub_1403963c0
 *   0x1407f1a67 sub_140324820
 *   0x1407f1a9c __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c9fc00 u"WARNING! Could not align pylon %s onto grid!  It may be out ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: i64@rax sub_1407f16b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407f16b0_3 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_3) == 12, "");

struct s_1407f16b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_1) == 12, "");

struct s_1407f16b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_0) == 60, "");

struct s_1407f16b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_32) == 1372, "");

struct s_1407f16b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_33) == 12, "");

struct s_1407f16b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_34) == 1372, "");

struct s_1407f16b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_35) == 1372, "");

struct s_1407f16b0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_36) == 12, "");

struct s_1407f16b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_37) == 1372, "");

struct s_1407f16b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_38) == 1372, "");

struct s_1407f16b0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_39) == 12, "");

struct s_1407f16b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_40) == 1372, "");

struct s_1407f16b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_41) == 1372, "");

struct s_1407f16b0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_42) == 12, "");

struct s_1407f16b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_43) == 1372, "");

struct s_1407f16b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1368];
    union { uint32_t f0x558_32; float f0x558_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_44) == 1372, "");

struct s_1407f16b0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f16b0_45) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1407f16b0 sub_1407f16b0 (1046 bytes)
// likely: the result (heuristic)
struct s_1407f16b0_1 *sub_1407f16b0(struct s_1407f16b0_0 *a1, struct s_1407f16b0_1 *a2, uint64_t a3, struct s_1407f16b0_3 *a4)
{
    float v1, v3, v4, v6, v7, v9, v10, v12, v13;
    struct s_1407f16b0_33 *v2;
    struct s_1407f16b0_36 *v5;
    struct s_1407f16b0_39 *v8;
    struct s_1407f16b0_42 *v11;
    struct s_1407f16b0_45 *v14;
    uint64_t v15, v17, v20, v22;
    uint32_t v16, v19;
    int32_t v18, v21;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_120[8];
    uint128_t local_118;
    uint128_t local_108;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint128_t local_e8;
    uint128_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_9c;
    uint32_t local_94;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_84;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;

    v1 = *(float_u *)(sub_14080a340() + 1368);
    local_138 = as_u32(v1 + v1);
    v2 = (struct s_1407f16b0_33 *)sub_14053d1d0(a4, &local_134, &local_138);
    local_a8 = v2->f0x0_64;
    local_a0 = v2->f0x8_32;
    v3 = *(float_u *)(sub_14080a340() + 1368);
    local_134 = as_u32((v3 + v3) * 0.5f + a4->f0x0_f32);
    local_130 = as_u32(a4->f0x4_f32 + 0.0f);
    local_12c = as_u32(a4->f0x8_f32 + 0.0f);
    v4 = *(float_u *)(sub_14080a340() + 1368);
    local_138 = as_u32(v4 + v4);
    v5 = (struct s_1407f16b0_36 *)sub_14053d1d0(&local_134, &local_128, &local_138);
    local_9c = v5->f0x0_64;
    local_94 = v5->f0x8_32;
    v6 = *(float_u *)(sub_14080a340() + 1368);
    local_134 = as_u32(a4->f0x0_f32 - (v6 + v6) * 0.5f);
    local_130 = as_u32(a4->f0x4_f32 + 0.0f);
    local_12c = as_u32(a4->f0x8_f32 + 0.0f);
    v7 = *(float_u *)(sub_14080a340() + 1368);
    local_138 = as_u32(v7 + v7);
    v8 = (struct s_1407f16b0_39 *)sub_14053d1d0(&local_134, &local_128, &local_138);
    local_90 = v8->f0x0_64;
    local_88 = v8->f0x8_32;
    v9 = *(float_u *)(sub_14080a340() + 1368);
    local_134 = as_u32(a4->f0x0_f32 + 0.0f);
    local_130 = as_u32((v9 + v9) * 0.5f + a4->f0x4_f32);
    local_12c = as_u32(a4->f0x8_f32 + 0.0f);
    v10 = *(float_u *)(sub_14080a340() + 1368);
    local_138 = as_u32(v10 + v10);
    v11 = (struct s_1407f16b0_42 *)sub_14053d1d0(&local_134, &local_128, &local_138);
    local_84 = v11->f0x0_64;
    local_7c = v11->f0x8_32;
    v12 = *(float_u *)(sub_14080a340() + 1368);
    local_134 = as_u32(a4->f0x0_f32 + 0.0f);
    local_130 = as_u32(a4->f0x4_f32 - (v12 + v12) * 0.5f);
    local_12c = as_u32(a4->f0x8_f32 + 0.0f);
    v13 = *(float_u *)(sub_14080a340() + 1368);
    local_138 = as_u32(v13 + v13);
    v14 = (struct s_1407f16b0_45 *)sub_14053d1d0(&local_134, &local_128, &local_138);
    local_78 = v14->f0x0_64;
    local_70 = v14->f0x8_32;
    v15 = (uint64_t)&local_a0;
    v16 = 0;
    for (;;) {
        *(uint32_u *)v15 = a4->f0x8_32;
        local_118 = 0;
        local_108 = 0;
        local_f8 = 0;
        local_f0 = 0x3f800000;
        local_ec = 0xffffffff;
        local_e8 = 0;
        local_d8 = 0;
        local_c8 = 0;
        local_c0 = 0;
        local_b8 = 0xffffffff;
        local_b4 = 0;
        v17 = (uint64_t)&local_a8 + (uint64_t)v16 * 12;
        if ((uint32_t)VCALL(a1, 230)(a1, v17, &local_118, a3, 0, 0) /* likely */ != 0) {
            a2->f0x0_64 = *(uint64_u *)v17;
            a2->f0x8_32 = *(uint32_u *)(v17 + 8);
            break;
        }
        v18 = v16 + 1;
        if (v18 >= 5) {
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_128);
                v19 = *(uint32_u *)local_120;
            } else {
                local_128 = 0;
                *(uint32_u *)local_120 = 16;
                *(uint32_u *)&local_120[4] = 16;
                v20 = sub_140324c10(0, 32, 8) /* likely */;
                local_128 = v20;
                v21 = *(uint32_u *)local_120;
                if (v21 == 0) {
                    v19 = v21;
                } else {
                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                    v19 = *(uint32_u *)local_120;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"WARNING! Could not align pylon %s onto grid!  It may be out of phase with the mesh, and fail to link with adjacent pylons.", v19 != 0 ? local_128 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_120 = 0;
            v22 = local_128;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
            }
            a2->f0x0_64 = a4->f0x0_64;
            a2->f0x8_32 = a4->f0x8_32;
            break;
        }
        v15 = v15 + 12;
        v16 = v18;
    }
    return a2;
}
