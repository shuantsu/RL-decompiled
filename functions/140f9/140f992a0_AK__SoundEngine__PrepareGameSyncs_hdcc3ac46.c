/* enum AKRESULT AK::SoundEngine::PrepareGameSyncs(enum AK::SoundEngine::PreparationType, enum AkGroupType, unsigned int, unsigned int*, unsigned int) @ 0x140f992a0
 * name: ?PrepareGameSyncs@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@W4AkGroupType@@IPEAII@Z (symbol); C name AK__SoundEngine__PrepareGameSyncs_hdcc3ac46
 * 165 bytes, 5 blocks, 42 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f992dd (indirect)
 *   0x140f99312 sub_140f99cc0
 *   0x140f9932d (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__PrepareGameSyncs_hdcc3ac46(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f992a0 AK__SoundEngine__PrepareGameSyncs_hdcc3ac46 (165 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__PrepareGameSyncs_hdcc3ac46(uint32_t a1, uint32_t a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct class_141f1a6b8 *v1;
    uint64_t v2, v3;
    struct class_141f1a6b8 *v4;
    uint8_t local_18[16];

    if (*(uint8_t *)&g_142517b94 != 0) {
        v1 = *(ptr_u *)&g_142517c40;
        v2 = v1->vt->vf4(v1, local_18) /* likely */;
        if ((uint32_t)v2 == 1) {
            v3 = sub_140f99cc0(*(uint64_u *)&g_142517be0, local_18, a1 == 0, a2, a3, a4, a5, (uint8_t)v2);
            v4 = *(ptr_u *)&g_142517c40;
            v2 = v4->vt->vf5(v4, local_18, (uint32_t)v3) /* likely */;
        }
    } else {
        v2 = 102;
    }
    return v2;
}
