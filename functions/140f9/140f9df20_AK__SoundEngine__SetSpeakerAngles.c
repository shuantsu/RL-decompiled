/* enum AKRESULT AK::SoundEngine::SetSpeakerAngles(float const*, unsigned int, float, uint64_t) @ 0x140f9df20
 * name: ?SetSpeakerAngles@SoundEngine@AK@@YA?AW4AKRESULT@@PEBMIM_K@Z (symbol); C name AK__SoundEngine__SetSpeakerAngles
 * 326 bytes, 18 blocks, 85 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9dfaf sub_140fcd5e0
 *   0x140f9dfc7 sub_140477e50
 *   0x140f9dfdc sub_140fb7250
 *   0x140f9dff0 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9e01b memcpy (import)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SetSpeakerAngles(i64 a0@rcx, i32 a1@rdx, v128 a2@xmm2, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9df20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9df20_32) == 28, "");

struct s_140f9df20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9df20_33) == 184, "");

// 0x140f9df20 AK__SoundEngine__SetSpeakerAngles (326 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SetSpeakerAngles(void *a1, uint32_t a2, uint128_t a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v12;
    uint64_t v2, v10, v11, v13;
    void *v5;
    int32_t v6, v7;
    uint16_t v8;
    struct s_140f9df20_32 *v9;

    if (*(uint8_t *)&g_142517b94 != 0) {
        if (a1 == NULL) {
            return 31;
        }
        v1 = 0;
        v2 = 1587;
        do {
            v3 = v1 + 1;
            v4 = (uint32_t)v2 & (uint32_t)(v2 - 1);
            v1 = v3;
            v2 = v4;
        } while (v4 != 0);
        if (a2 < (uint32_t)(uint8_t)v3 >> 1) {
            return 31;
        }
        if ((int32_t)a2 >= 1) {
            v5 = a1;
            v6 = 0;
            do {
                if ((*(uint32_u *)v5 & 0x7fffffff) > 0x7f7fffff) {
                    return 95;
                }
                v7 = v6 + 1;
                v5 = v5 + 4;
                v6 = v7;
            } while (v6 < (int32_t)a2);
        }
        if ((uint32_t)sub_140fcd5e0(a1, a2, 0) != 1) {
            return 31;
        }
        v8 = (uint16_t)sub_140477e50();
        v9 = (struct s_140f9df20_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 49, v8);
        v10 = (uint64_t)a2 << 2;
        v11 = AK__MemoryMgr__Malloc(0, v10) /* likely */;
        v9->f0x4_64 = v11;
        if (v11 != 0) {
            memcpy(v11, a1, v10) /* likely */;
            v9->f0x10_32 = a3;
            v9->f0xc_32 = a2;
            v9->f0x14_64 = a4;
            v12 = 1;
        } else {
            v9->f0x2_16 = 64;
            v12 = 52;
        }
        v13 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v13 = *(uint32_u *)v13 - 1;
        return v12;
    }
    return 102;
}
