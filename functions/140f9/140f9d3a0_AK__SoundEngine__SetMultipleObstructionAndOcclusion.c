/* enum AKRESULT AK::SoundEngine::SetMultipleObstructionAndOcclusion(uint64_t, uint64_t, struct AkObstructionOcclusionValues*, unsigned int) @ 0x140f9d3a0
 * name: ?SetMultipleObstructionAndOcclusion@SoundEngine@AK@@YA?AW4AKRESULT@@_K0PEAUAkObstructionOcclusionValues@@I@Z (symbol); C name AK__SoundEngine__SetMultipleObstructionAndOcclusion
 * 358 bytes, 25 blocks, 94 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9d3d4 sub_140477e10
 *   0x140f9d3fa sub_140477e10
 *   0x140f9d48e sub_140fb7250
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetMultipleObstructionAndOcclusion(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9d3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d3a0_32) == 52, "");

struct s_140f9d3a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
    uint64_t f0xc_64;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d3a0_33) == 24, "");

struct s_140f9d3a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9d3a0_34) == 184, "");

// 0x140f9d3a0 AK__SoundEngine__SetMultipleObstructionAndOcclusion (358 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetMultipleObstructionAndOcclusion(uint64_t a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v17, v18;
    struct s_140f9d3a0_32 *v2;
    uint32_t v3, v4, v19;
    bool v5;
    uint16_t v6, v13, v15, v16;
    void *v7, *v8;
    float v9, v10, v11, v12;
    struct s_140f9d3a0_33 *v14;

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = sub_140477e10();
        v2 = *(ptr_u *)&g_142517c30;
        v3 = (uint16_t)v1 + ((uint64_t)a4 << 3);
        v4 = v2->f0x30_32;
        if (v3 <= (v4 > 0xffff ? 0xffff : v4)) {
            v5 = a4 == 0;
            if (!v5) {
                v6 = 0;
                for (;;) {
                    v7 = a3 + ((uint64_t)v6 << 3);
                    v8 = v7 + 4;
                    v9 = *(float_u *)v8;
                    if ((as_u32(v9) & 0x7fffffff) > 0x7f7fffff) break;
                    if (v9 >= 0.0f) {
                        v10 = f32_min_x86(v9, 1.0f);
                    } else {
                        v10 = 0.0f;
                    }
                    *(float_u *)v8 = v10;
                    v11 = *(float_u *)v7;
                    if ((as_u32(v11) & 0x7fffffff) > 0x7f7fffff) break;
                    if (v11 >= 0.0f) {
                        v12 = f32_min_x86(v11, 1.0f);
                    } else {
                        v12 = 0.0f;
                    }
                    v13 = v6 + 1;
                    *(float_u *)v7 = v12;
                    if (v13 >= a4) {
                        v2 = *(ptr_u *)&g_142517c30;
                        goto L_b16;
                    }
                    v6 = v13;
                }
                return 95;
            }
        L_b16:
            v14 = (struct s_140f9d3a0_33 *)sub_140fb7250(v2, 22, v3);
            if (v14 == NULL) {
                return 81;
            }
            v14->f0x4_64 = a1;
            v14->f0xc_64 = a2;
            v14->f0x14_32 = a4;
            if (!v5) {
                v15 = 0;
                do {
                    v16 = v15 + 1;
                    v17 = (uint64_t)v15 << 3;
                    *(uint64_u *)((void *)v14 + v17 + 24) = *(uint64_u *)(a3 + v17);
                    v15 = v16;
                } while (v15 < a4);
            }
            v18 = *(uint64_u *)&g_142517c30 + 180;
            *(uint32_u *)v18 = *(uint32_u *)v18 - 1;
            return 1;
        }
        sub_140477e10();
        v19 = 31;
    } else {
        v19 = 102;
    }
    return v19;
}
