/* sub_14098d310 @ 0x14098d310
 * 477 bytes, 20 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098d3e1 sub_140324820
 *   0x14098d413 sub_140324c10
 *   0x14098d453 sub_140324c10
 *   0x14098d476 memcpy (import)
 *   0x14098d486 sub_1403c4d50
 *   0x14098d4ad sub_1409787e0
 *   0x14098d4c2 sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142500378 g_142500378 read 4
 * interface:
 *   signature: i64@rax sub_14098d310(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14098d310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[84];
    uint64_t f0x90_64; /* struct s_14098d310_32 * */
    uint8_t _pad_0x98[248];
    uint32_t f0x190_32;
    uint8_t _pad_0x194[164];
    union { uint32_t f0x238_32; float f0x238_f32; };
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[112];
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098d310_0) == 716, "");

struct s_14098d310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    union { uint32_t f0xb4_32; float f0xb4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098d310_32) == 184, "");

// 0x14098d310 sub_14098d310 (477 bytes)
// likely: the result (heuristic)
uint64_t sub_14098d310(struct s_14098d310_0 *a1)
{
    float v1, v2, v3, v4, v6, v7, v8;
    struct s_14098d310_32 *v5;
    int32_t v9, v17;
    uint64_t v10, v11, v12, v13, v14, v16, v18;
    uint32_t v15, v19;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = a1->f0x238_f32;
    v2 = v1 * a1->f0x244_f32;
    v3 = v1 * a1->f0x240_f32;
    v4 = v1 * a1->f0x23c_f32;
    local_38 = as_u32(v4);
    local_34 = as_u32(v3);
    local_30 = as_u32(v2);
    v5 = (struct s_14098d310_32 *)a1->f0x90_64;
    if (v5 != NULL) {
        v6 = v5->f0xa8_f32;
        v7 = v6 * v5->f0xb4_f32;
        v8 = v6 * v5->f0xb0_f32;
        local_38 = as_u32(v6 * v5->f0xac_f32 * v4);
        local_34 = as_u32(v8 * v3);
        local_30 = as_u32(v7 * v2);
    }
    v9 = a1->f0x2c0_32;
    if (v9 >= 1) {
        v10 = 0;
        v11 = v9;
        do {
            v12 = a1->f0x2b8_64 + v10;
            *(uint64_u *)(v12 + 8) = 0;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                v5 = (struct s_14098d310_32 *)sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            v10 = v10 + 16;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    a1->f0x2c0_32 = 0;
    if (a1->f0x2c4_32 != 0) {
        a1->f0x2c4_32 = 0;
        v14 = a1->f0x2b8_64;
        if (v14 != 0) {
            v5 = (struct s_14098d310_32 *)sub_140324c10(v14, 0, 8) /* likely */;
            a1->f0x2b8_64 = (uint64_t)v5;
        }
    }
    if ((a1->f0x190_32 & 0x400) != 0) {
        return (uint64_t)v5;
    }
    if (a1->f0x38_32 != -1) {
        sub_1403c4d50((void *)a1 + 72, &local_28);
        v15 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 16;
        *(uint32_u *)&local_20[4] = 16;
        v16 = sub_140324c10(0, 32, 8) /* likely */;
        local_28 = v16;
        v17 = *(uint32_u *)local_20;
        if (v17 == 0) {
            v15 = v17;
        } else {
            memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
            v15 = *(uint32_u *)local_20;
        }
    }
    sub_1409787e0((void *)a1 + 696, (void *)a1 + 656, &local_38, v15 != 0 ? local_28 : (uint64_t)&g_141a682c0);
    *(uint64_u *)local_20 = 0;
    v18 = local_28;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
    }
    v19 = *(uint32_u *)&g_142500378;
    a1->f0x2c8_32 = v19;
    return v19;
}
