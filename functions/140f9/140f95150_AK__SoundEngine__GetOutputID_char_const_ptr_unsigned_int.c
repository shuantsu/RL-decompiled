/* uint64_t AK::SoundEngine::GetOutputID(char const*, unsigned int) @ 0x140f95150
 * name: ?GetOutputID@SoundEngine@AK@@YA_KPEBDI@Z (symbol); C name AK__SoundEngine__GetOutputID_char_const_ptr_unsigned_int
 * 193 bytes, 12 blocks, 53 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f951de sub_140fa1b30
 *   0x140f951f0 sub_140fd0100
 *   0x140f95203 sub_140fa1ef0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetOutputID_char_const_ptr_unsigned_int(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f95150_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95150_32) == 40, "");

// 0x140f95150 AK__SoundEngine__GetOutputID_char_const_ptr_unsigned_int (193 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__GetOutputID_char_const_ptr_unsigned_int(void *a1, uint32_t a2)
{
    uint8_t v1, v2, v4, v6;
    uint32_t v3;
    uint64_t v5;
    struct s_140f95150_32 *v7;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (a1 != NULL) {
        v1 = *(uint8_t *)a1;
        v2 = v1;
        v3 = 0x811c9dc5;
        while (v2 != 0) {
            a1 = a1 + 1;
            v4 = *(uint8_t *)a1;
            v3 = (v3 * 0x1000193) ^ ((uint8_t)(v2 - 65) > 25 ? (uint32_t)v2 : (uint32_t)(uint8_t)(v2 + 32));
            v2 = v4;
        }
    } else {
        v3 = 0;
    }
    v5 = ((uint64_t)a2 << 32) | v3;
    shadow_0 = a2;
    v6 = *(uint8_t *)&g_142517b94;
    shadow_2 = v3;
    if (v6 == 0) {
        return v5;
    }
    if (v3 == 0 || a2 == 0) {
        sub_140fa1b30(shadow_1);
        v7 = (struct s_140f95150_32 *)sub_140fd0100(&shadow_2, &shadow_0, 1);
        if (v7 != NULL) {
            v5 = v7->f0x20_64;
        }
        sub_140fa1ef0(shadow_1) /* likely */;
    }
    return v5;
}
