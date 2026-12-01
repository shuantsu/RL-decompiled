/* sub_140ff2ec0 @ 0x140ff2ec0
 * 423 bytes, 14 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff2fa3 (indirect)
 *   0x140ff2fe9 (indirect)
 *   0x140ff2ff5 sub_140fef7d0
 *   0x140ff3023 sub_140fd4cf0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 *   0x142517c48 g_142517c48 read|write 8
 * interface:
 *   signature: f32@xmm0 sub_140ff2ec0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ff2ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[192];
    union { uint32_t f0x118_32; float f0x118_f32; };
    union { uint32_t f0x11c_32; float f0x11c_f32; };
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2ec0_0) == 292, "");

struct s_140ff2ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2ec0_32) == 8, "");

// 0x140ff2ec0 sub_140ff2ec0 (423 bytes)
// likely: the result (heuristic)
float sub_140ff2ec0(struct s_140ff2ec0_0 *a1, void *a2)
{
    float v1, v2, v5, v8, v13;
    uint64_t v3;
    uint128_t v4;
    void *v6, *v9, *v11, *v14;
    uint32_t v7, v12;
    struct s_140ff2ec0_32 *v10;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x120_f32 - a1->f0x11c_f32;
    if (!f32_lessgreater(v1, 0.0f)) {
        v2 = 0.0f;
    } else {
        v3 = *(uint64_u *)&g_142517c48 * 0x5851f42d4c957f2d + 1;
        *(uint64_u *)&g_142517c48 = v3;
        v4 = v_sitof32to64x2(v3 >> 33);
        v2 = as_f32((uint32_t)v_fconvert64to32x2(insert128(v4, as_u64(as_f64((uint64_t)v4) * 4.656612875245797e-10 * as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v1)))), 0, 64)));
    }
    v5 = v2 + a1->f0x11c_f32;
    v6 = (void *)a1->f0x50_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 55;
    v7 = *(uint32_u *)shadow_0;
    v8 = v5 + a1->f0x118_f32;
    if (v6 == NULL || !((*(uint64_u *)v6 >> 55) & 1)) {
        v9 = (void *)a1->f0x28_64;
        *(uint32_u *)shadow_0 = v7;
        if ((uint8_t)VTCALL(v9, 3)((void *)a1 + 40, shadow_0) /* likely */ == 0) {
            return f32_max_x86(v8, 0.0f);
        }
        v10 = (void *)a1 + 40;
    } else {
        v10 = (void *)a1 + 40;
    }
    v11 = (void *)v10->f0x0_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 55;
    v12 = *(uint32_u *)shadow_0;
    *(uint32_u *)shadow_0 = v12;
    if ((uint8_t)VTCALL(v11, 3)(v10, shadow_0) /* likely */ == 0) {
        v13 = 0.0f;
    } else {
        v13 = as_f32((uint32_t)sub_140fef7d0(v10, (uint16_t)v12));
    }
    v14 = (void *)a1->f0x50_64;
    if (v14 != NULL) {
        if ((*(uint64_u *)v14 >> 55) & 1) {
            v13 = v13 + as_f32((uint32_t)sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, (void *)a1 + 64, v12, a2));
        }
    }
    return f32_max_x86(v8 + v13 * 1000.0f, 0.0f);
}
