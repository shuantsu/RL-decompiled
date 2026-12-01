/* enum AKRESULT AK::SoundEngine::UnregisterCaptureCallback(void (*)(class AkAudioBuffer&, uint64_t, void*), uint64_t, void*) @ 0x140f9fd10
 * name: ?UnregisterCaptureCallback@SoundEngine@AK@@YA?AW4AKRESULT@@P6AXAEAVAkAudioBuffer@@_KPEAX@Z12@Z (symbol); C name AK__SoundEngine__UnregisterCaptureCallback
 * 251 bytes, 21 blocks, 78 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f9fd59 sub_140fa1b30
 *   0x140f9fd61 sub_140fd01e0
 *   0x140f9fd9c sub_140fd0ec0
 *   0x140f9fdd7 sub_140fb8e40
 *   0x140f9fdf5 sub_140fa1ef0
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 * interface:
 *   signature: i32@rax AK__SoundEngine__UnregisterCaptureCallback(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f9fd10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140f9fd10_33 * */
    uint64_t f0x78_64; /* struct s_140f9fd10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9fd10_32) == 128, "");

struct s_140f9fd10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140f9fd10_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9fd10_33) == 16, "");

// 0x140f9fd10 AK__SoundEngine__UnregisterCaptureCallback (251 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__UnregisterCaptureCallback(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct s_140f9fd10_32 *v1;
    struct s_140f9fd10_33 *v2, *v4, *v6;
    uint32_t v3;
    uint64_t v5;
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    if (a1 == 0) {
        return 31;
    }
    sub_140fa1b30(shadow_3);
    v1 = (struct s_140f9fd10_32 *)sub_140fd01e0(a2);
    if (v1 != NULL) {
        v2 = (struct s_140f9fd10_33 *)v1->f0x78_64;
        if (v2 == NULL) {
            v3 = 1;
            sub_140fa1ef0(shadow_3) /* likely */;
            return v3;
        }
        v4 = NULL;
        for (;;) {
            if ((uint8_t)sub_140fd0ec0(v2, a1, a3) == 0) goto continue_140f9fda5;
            v5 = v2->f0x8_64;
            if ((uint64_t)v2 != v1->f0x78_64) {
                v4->f0x8_64 = v5;
            } else {
                v1->f0x78_64 = v5;
            }
            if ((uint64_t)v2 == v1->f0x70_64) {
                v1->f0x70_64 = (uint64_t)v4;
            }
            sub_140fb8e40(__noarg, v2);
            break;
        continue_140f9fda5:
            v6 = (struct s_140f9fd10_33 *)v2->f0x8_64;
            if (v6 == NULL) break;
            v4 = v2;
            v2 = v6;
        }
        v3 = 1;
    } else {
        v3 = 93;
    }
    sub_140fa1ef0(shadow_3) /* likely */;
    return v3;
}
