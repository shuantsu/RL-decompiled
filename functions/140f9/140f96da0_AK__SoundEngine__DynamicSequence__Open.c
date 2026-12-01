/* unsigned int AK::SoundEngine::DynamicSequence::Open(uint64_t, unsigned int, void (*)(enum AkCallbackType, struct AkCallbackInfo*), void*, enum AK::SoundEngine::DynamicSequence::DynamicSequenceType) @ 0x140f96da0
 * name: ?Open@DynamicSequence@SoundEngine@AK@@YAI_KIP6AXW4AkCallbackType@@PEAUAkCallbackInfo@@@ZPEAXW4DynamicSequenceType@123@@Z (symbol); C name AK__SoundEngine__DynamicSequence__Open
 * 402 bytes, 18 blocks, 115 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f96dee sub_140f92930
 *   0x140f96e0b sub_140fddf80
 *   0x140f96e2c sub_140f9bc90
 *   0x140f96e4b (indirect)
 *   0x140f96e6a LeaveCriticalSection (import)
 *   0x140f96e79 sub_140477d00
 *   0x140f96e8e sub_140fb7250
 *   0x140f96ed6 sub_140fe1760
 *   0x140f96ef5 (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517ba8 AK__SoundEngine__g_PlayingID read|write 4
 *   0x142517bf8 g_142517bf8 read 8
 *   0x142517c18 g_142517c18 read 8
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__DynamicSequence__Open(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f96da0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f96da0_32) == 24, "");

struct s_140f96da0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f96da0_33) == 8, "");

struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f96da0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64; /* struct s_140f96da0_32 * */
    uint64_t f0x1c_64; /* struct s_140f96da0_32 * */
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* struct s_140f96da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f96da0_34) == 48, "");

struct s_140fe17a0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f96da0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f96da0_35) == 184, "");

// 0x140f96da0 AK__SoundEngine__DynamicSequence__Open (402 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__DynamicSequence__Open(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v6, v8, v11, v13;
    void *v3;
    struct s_140f96da0_32 *v4, *v5, *v12;
    struct s_140f96da0_33 *v7;
    uint16_t v9;
    struct s_140f96da0_34 *v10;
    uint64_t v14;
    uint8_t local_48[8];
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    shadow_0 = a1;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&AK__SoundEngine__g_PlayingID;
    v2 = v1 + 1;
    *(uint32_u *)&AK__SoundEngine__g_PlayingID = v2;
    v3 = *(ptr_u *)&g_142517bf8;
    sub_140f92930(&local_40, v3 + 616);
    if (v1 != -1) {
        v4 = (struct s_140f96da0_32 *)sub_140fddf80(v2, a5);
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v4->f0x10_32 = v2;
            if ((uint8_t)sub_140f9bc90(v3 + 680, v4, local_48) != 0) {
                v5 = NULL;
            } else {
                v4->f0x10_32 = 0;
                v6 = v4->f0x14_32;
                v4->f0x14_32 = v6 - 1;
                if (v6 != 1) {
                    v5 = NULL;
                    v4 = v5;
                } else {
                    VCALL(v4, 3)(v4) /* likely */;
                    v5 = NULL;
                    v4 = v5;
                }
            }
        }
    } else {
        v5 = NULL;
        v4 = v5;
    }
    v7 = (struct s_140f96da0_33 *)local_40;
    v8 = v7->f0x0_32;
    v7->f0x0_32 = v8 + 1;
    if (v8 == -1) {
        v7->f0x4_32 = (uint32_t)(uint64_t)v5;
    }
    LeaveCriticalSection((void *)v7 + 8) /* likely */;
    if (v4 == NULL) {
        return 0;
    }
    v9 = (uint16_t)sub_140477d00();
    v10 = (struct s_140f96da0_34 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 24, v9);
    v10->f0xc_32 = v2;
    v10->f0x10_32 = (uint32_t)(uint64_t)v5;
    v10->f0x28_64 = (uint64_t)v4;
    v10->f0x4_64 = shadow_0;
    v11 = shadow_1;
    v10->f0x1c_64 = (uint64_t)v5;
    v10->f0x24_32 = (uint32_t)(uint64_t)v5;
    v10->f0x14_64 = (uint64_t)v5;
    if ((uint32_t)sub_140fe1760(*(uint64_u *)&g_142517c18, (void *)v10 + 4, a3, a4, v11, (uint32_t)(uint64_t)v5) == 1) {
        v5 = (struct s_140f96da0_32 *)(uint64_t)v2;
    } else {
        v12 = (struct s_140f96da0_32 *)v10->f0x28_64;
        v13 = v12->f0x14_32;
        v12->f0x14_32 = v13 - 1;
        if (v13 == 1) {
            VCALL(v12, 3)(v12) /* likely */;
        }
        v10->f0x2_16 = 64;
    }
    v14 = *(uint64_u *)&g_142517c30 + 180;
    *(uint32_u *)v14 = *(uint32_u *)v14 - 1;
    return (uint64_t)v5;
}
