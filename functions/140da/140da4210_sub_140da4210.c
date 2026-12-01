/* sub_140da4210 @ 0x140da4210
 * 151 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da423b (indirect)
 *   0x140da4297 enum AKRESULT AK::SoundEngine::SetScalingFactor(uint64_t, float)
 * tail calls:
 *   sub_140396550
 *   enum AKRESULT AK::SoundEngine::SetScalingFactor(uint64_t, float)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e2f550 u"Invalid Attenuation Type set on object"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140da4210(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da4210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da4210_32) == 1888, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da4210 sub_140da4210 (151 bytes)
// likely: that there is no result (heuristic)
void sub_140da4210(void *a1, uint8_t a2)
{
    struct s_140da4210_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        return;
    }
    if (VCALL(v2, 86)(v2) /* likely */ == 0) {
        return;
    }
    if (a2 != 0) {
        if (a2 == 1) {
            AK__SoundEngine__SetScalingFactor(a1, 100.0f); return;
        }
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"Invalid Attenuation Type set on object") /* likely */; return;
    }
    AK__SoundEngine__SetScalingFactor(a1, 1.0f);
    return;
}
