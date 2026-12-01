/* enum AKRESULT AK::SoundEngine::SendPluginCustomGameData(unsigned int, uint64_t, enum AkPluginType, unsigned int, unsigned int, void const*, unsigned int) @ 0x140f9bb50
 * name: ?SendPluginCustomGameData@SoundEngine@AK@@YA?AW4AKRESULT@@I_KW4AkPluginType@@IIPEBXI@Z (symbol); C name AK__SoundEngine__SendPluginCustomGameData
 * 319 bytes, 9 blocks, 84 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9bb9f sub_140477e40
 *   0x140f9bbb4 sub_140fb7250
 *   0x140f9bbfd void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140f9bc0a sub_140477e40
 *   0x140f9bc1f sub_140fb7250
 *   0x140f9bc32 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__SendPluginCustomGameData(i32 a0@rcx, i64 a1@rdx, i8 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fb7250_0; /* likely: accessed elsewhere (types.h) */

struct s_140f9bb50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bb50_32) == 40, "");

struct s_140f9bb50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bb50_33) == 184, "");

struct s_140f9bb50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bb50_34) == 40, "");

struct s_140f9bb50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[180];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bb50_35) == 184, "");

// 0x140f9bb50 AK__SoundEngine__SendPluginCustomGameData (319 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__SendPluginCustomGameData(uint32_t a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t v1, v4, v8, v11;
    uint32_t v2, v3, v5;
    uint16_t v6, v9;
    struct s_140f9bb50_34 *v7;
    struct s_140f9bb50_32 *v10;

    v1 = a6;
    v2 = a5;
    v3 = a7;
    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (v3 != 0) {
        v4 = AK__MemoryMgr__Malloc(5, v3) /* likely */;
        if (v4 == 0) {
            v5 = 52;
        } else {
            v6 = (uint16_t)sub_140477e40();
            v7 = (struct s_140f9bb50_34 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 54, v6);
            memcpy(v4, v1, v3) /* likely */;
            v7->f0x4_32 = a1;
            v7->f0x18_32 = v2;
            v7->f0x8_64 = a2;
            v7->f0x10_8 = a3;
            v7->f0x14_32 = a4;
            v7->f0x1c_64 = v4;
            v7->f0x24_32 = v3;
            v8 = *(uint64_u *)&g_142517c30 + 180;
            *(uint32_u *)v8 = *(uint32_u *)v8 - 1;
            v5 = 1;
        }
    } else {
        v9 = (uint16_t)sub_140477e40();
        v10 = (struct s_140f9bb50_32 *)sub_140fb7250(*(uint64_u *)&g_142517c30, 54, v9);
        v10->f0x18_32 = v2;
        v10->f0x1c_64 = 0;
        v10->f0x24_32 = 0;
        v10->f0x4_32 = a1;
        v10->f0x8_64 = a2;
        v10->f0x10_8 = a3;
        v10->f0x14_32 = a4;
        v11 = *(uint64_u *)&g_142517c30 + 180;
        *(uint32_u *)v11 = *(uint32_u *)v11 - 1;
        v5 = 1;
    }
    return v5;
}
