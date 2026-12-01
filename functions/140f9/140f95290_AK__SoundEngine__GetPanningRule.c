/* enum AKRESULT AK::SoundEngine::GetPanningRule(enum AkPanningRule&, uint64_t) @ 0x140f95290
 * name: ?GetPanningRule@SoundEngine@AK@@YA?AW4AKRESULT@@AEAW4AkPanningRule@@_K@Z (symbol); C name AK__SoundEngine__GetPanningRule
 * 117 bytes, 5 blocks, 32 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f952a0 sub_140fa0100
 *   0x140f952c4 sub_140fa1b30
 *   0x140f952d1 sub_140fd01e0
 *   0x140f952ee sub_140fa1ef0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax AK__SoundEngine__GetPanningRule(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f95290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint8_t f0x138_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f95290_32) == 313, "");

// 0x140f95290 AK__SoundEngine__GetPanningRule (117 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__GetPanningRule(void *a1, uint64_t a2)
{
    struct s_140f95290_32 *v1;
    uint32_t v2;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    if ((uint32_t)sub_140fa0100() != 1) {
        return 102;
    }
    sub_140fa1b30(shadow_2);
    v1 = (struct s_140f95290_32 *)sub_140fd01e0(a2);
    if (v1 == NULL) {
        v2 = 15;
    } else {
        *(uint8_t *)a1 = v1->f0x138_8;
        v2 = 1;
    }
    sub_140fa1ef0(shadow_2) /* likely */;
    return v2;
}
