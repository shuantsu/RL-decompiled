/* enum AKRESULT AK::SoundEngine::SetGameObjectAuxSendValues(uint64_t, struct AkAuxSendValue*, unsigned int) @ 0x140f9ce60
 * name: ?SetGameObjectAuxSendValues@SoundEngine@AK@@YA?AW4AKRESULT@@_KPEAUAkAuxSendValue@@I@Z (symbol); C name AK__SoundEngine__SetGameObjectAuxSendValues
 * 243 bytes, 11 blocks, 66 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9cedf sub_14028af30
 *   0x140f9cefd sub_140fb7250
 *   0x140f9cf16 memcpy (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetGameObjectAuxSendValues(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d9d290_33 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9ce60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64; /* pointer */
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ce60_32) == 16, "");

struct s_140f9ce60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9ce60_33) == 184, "");

// 0x140f9ce60 AK__SoundEngine__SetGameObjectAuxSendValues (243 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetGameObjectAuxSendValues(void *a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v5, v6;
    float v3, v4;
    struct s_140f9ce60_32 *v7;
    uint64_t v8;

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a3 != 0) {
        v1 = a2 + 12;
        v2 = 0;
        do {
            v3 = *(float_u *)v1;
            if ((as_u32(v3) & 0x7fffffff) > 0x7f7fffff) {
                return 95;
            }
            if (v3 >= 0.0f) {
                v4 = f32_min_x86(v3, 16.0f);
            } else {
                v4 = 0.0f;
            }
            *(float_u *)v1 = v4;
            v5 = v2 + 1;
            v1 = v1 + 16;
            v2 = v5;
        } while (v2 < a3);
    }
    v6 = (uint16_t)sub_14028af30() + ((a3 - 1) << 4);
    v7 = (struct s_140f9ce60_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 19, v6);
    v7->f0xc_32 = a3;
    v7->f0x4_64 = (uint64_t)a1;
    memcpy((void *)v7 + 16, a2, a3 << 4) /* likely */;
    v8 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
    return 1;
}
