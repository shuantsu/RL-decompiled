/* class_141c86080::vf112 @ 0x14070b1a0
 * name: class_141c86080::vf112 (vtable); C name class_141c86080__vf112
 * 534 bytes, 9 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070b1d6 (indirect)
 *   0x14070b20b sub_140708860
 *   0x14070b381 sub_14040a3c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 * class: class_141c86080 (slot 112, introduced)
 * vtable slots:
 *   slot 112 of 0x141c86080 vtable_141c86080 [code]
 * interface:
 *   signature: i64@rax class_141c86080__vf112(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14070b1a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14070b1a0_2) == 72, "");

struct s_14040a3c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141c86080; /* likely: a class, its layout is in types.h; fields used here: f0x11c_8 */

struct s_140708860_1; /* likely: accessed elsewhere (types.h) */

// 0x14070b1a0 class_141c86080__vf112 (534 bytes)
// likely: the result (heuristic)
struct s_14040a3c0_0 *class_141c86080__vf112(struct class_141c86080 *this, struct s_14040a3c0_0 *a2, struct s_14070b1a0_2 *a3)
{
    void *v1, *v9, *v10, *v11;
    struct s_140708860_1 *v2;
    uint128_t v3, v4, v5, v6, v7, v13, v14, v15, v16;
    struct s_14040a3c0_0 *v8;
    uint8_t v12;
    uint8_t local_98[64];

    v1 = (void *)a3->f0x40_64;
    v2 = (struct s_140708860_1 *)VCALL(v1, 78)(v1) /* likely */;
    v3 = *(uint128_u *)&g_1422b4bf0;
    if (v2 == NULL) {
        v4 = v3;
        v5 = *(uint128_u *)&g_1422b4c00;
        v6 = *(uint128_u *)&g_1422b4c10;
        v7 = *(uint128_u *)&g_1422b4c20;
    } else {
        v8 = (struct s_14040a3c0_0 *)sub_140708860(local_98, v2);
        v3 = *(uint128_u *)&g_1422b4bf0;
        v4 = *(uint128_u *)v8;
        v5 = *(uint128_u *)((void *)v8 + 16);
        v6 = *(uint128_u *)((void *)v8 + 32);
        v7 = *(uint128_u *)((void *)v8 + 48);
    }
    *(uint128_u *)a2 = v3;
    v9 = (void *)a2 + 16;
    *(uint128_u *)v9 = *(uint128_u *)&g_1422b4c00;
    v10 = (void *)a2 + 32;
    *(uint128_u *)v10 = *(uint128_u *)&g_1422b4c10;
    v11 = (void *)a2 + 48;
    *(uint128_u *)v11 = *(uint128_u *)&g_1422b4c20;
    v12 = this->f0x11c_8;
    if (v12 != 0) {
        if (v12 == 1) {
            v13 = *(uint128_u *)((void *)a3 + 128);
            v14 = *(uint128_u *)((void *)a3 + 144);
            v15 = *(uint128_u *)((void *)a3 + 160);
            v16 = *(uint128_u *)((void *)a3 + 176);
            *(uint128_u *)a2 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), v5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v13, v13, 3, 3, 7, 7), v7));
            *(uint128_u *)v9 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v5), v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v7));
            *(uint128_u *)v10 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v5), v_fmul32x4(v_shuffle32x4(v15, v15, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v7));
            *(uint128_u *)v11 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 1, 5, 5), v5), v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 4, 4), v4)), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v6)), v_fmul32x4(v_shuffle32x4(v16, v16, 3, 3, 7, 7), v7));
            sub_14040a3c0(a2, 1e-8f);
        }
    } else {
        *(uint128_u *)a2 = v4;
        *(uint128_u *)v9 = v5;
        *(uint128_u *)v10 = v6;
        *(uint128_u *)v11 = v7;
    }
    return a2;
}
