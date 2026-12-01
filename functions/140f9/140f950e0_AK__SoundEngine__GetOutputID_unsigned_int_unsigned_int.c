/* uint64_t AK::SoundEngine::GetOutputID(unsigned int, unsigned int) @ 0x140f950e0
 * name: ?GetOutputID@SoundEngine@AK@@YA_KII@Z (symbol); C name AK__SoundEngine__GetOutputID_unsigned_int_unsigned_int
 * 98 bytes, 7 blocks, 29 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9510f sub_140fa1b30
 *   0x140f95121 sub_140fd0100
 *   0x140f95134 sub_140fa1ef0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i64@rax AK__SoundEngine__GetOutputID_unsigned_int_unsigned_int(i32 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f950e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f950e0_32) == 40, "");

// 0x140f950e0 AK__SoundEngine__GetOutputID_unsigned_int_unsigned_int (98 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__GetOutputID_unsigned_int_unsigned_int(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140f950e0_32 *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    shadow_1 = a2;
    shadow_0 = a1;
    v1 = ((uint64_t)a2 << 32) | a1;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return v1;
    }
    if (a1 == 0 || a2 == 0) {
        sub_140fa1b30(shadow_2);
        v2 = (struct s_140f950e0_32 *)sub_140fd0100(&shadow_0, &shadow_1, 1);
        if (v2 != NULL) {
            v1 = v2->f0x20_64;
        }
        sub_140fa1ef0(shadow_2) /* likely */;
    }
    return v1;
}
