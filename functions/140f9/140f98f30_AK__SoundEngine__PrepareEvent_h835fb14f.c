/* enum AKRESULT AK::SoundEngine::PrepareEvent(enum AK::SoundEngine::PreparationType, unsigned int*, unsigned int) @ 0x140f98f30
 * name: ?PrepareEvent@SoundEngine@AK@@YA?AW4AKRESULT@@W4PreparationType@12@PEAII@Z (symbol); C name AK__SoundEngine__PrepareEvent_h835fb14f
 * 147 bytes, 5 blocks, 39 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140f98f74 (indirect)
 *   0x140f98f95 sub_140f99170
 *   0x140f98fb0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517b94 g_142517b94 read 1
 *   0x142517be0 g_142517be0 read 8
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: i64@rax AK__SoundEngine__PrepareEvent_h835fb14f(i32 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a6b8; /* likely: a class, its layout is in types.h */

// 0x140f98f30 AK__SoundEngine__PrepareEvent_h835fb14f (147 bytes)
// likely: the result (heuristic)
uint64_t AK__SoundEngine__PrepareEvent_h835fb14f(uint32_t a1, void *a2, uint32_t a3)
{
    struct class_141f1a6b8 *v1;
    uint64_t v2, v3;
    struct class_141f1a6b8 *v4;
    uint8_t local_18[16];

    if (*(uint8_t *)&g_142517b94 == 0) {
        return 102;
    }
    v1 = *(ptr_u *)&g_142517c40;
    v2 = v1->vt->vf4(v1, local_18) /* likely */;
    if ((uint32_t)v2 == 1) {
        v3 = sub_140f99170(a1, *(uint64_u *)&g_142517be0, local_18, a2, a3, (uint8_t)v2);
        v4 = *(ptr_u *)&g_142517c40;
        v2 = v4->vt->vf5(v4, local_18, (uint32_t)v3) /* likely */;
    }
    return v2;
}
