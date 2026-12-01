/* static void CAkSpeakerPan::EncodeVector(int, float*, float*) @ 0x140fc6530
 * name: ?EncodeVector@CAkSpeakerPan@@SAXHPEAM0@Z (symbol); C name CAkSpeakerPan__EncodeVector
 * 208 bytes, 7 blocks, 58 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x140fc658b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140fc65aa sub_140fc1ae0
 *   0x140fc65c7 sub_140fc6300
 *   0x140fc65f9 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238f530 g_14238f530 read|addr|indexed 8
 *   0x14238f558 g_14238f558 read|addr|indexed 4
 *   0x142518478 g_142518478 read|write|addr|indexed 8
 * interface:
 *   signature: void CAkSpeakerPan__EncodeVector(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140fc6530 CAkSpeakerPan__EncodeVector (208 bytes)
// likely: that there is no result (heuristic)
void CAkSpeakerPan__EncodeVector(int32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6;
    uint32_t v2, v3, v5;
    void *v7;

    v1 = a1;
    v2 = *(uint32_u *)(g_14238f558 + (v1 << 2));
    v3 = a1 + 2;
    v4 = v1 << 3;
    v5 = v3 * v3;
    v6 = v4 + (uint64_t)g_142518478;
    v7 = *(ptr_u *)v6;
    if (v7 == NULL) {
        v7 = (void *)AK__MemoryMgr__Malloc(0, (uint64_t)(v5 * v2) << 2) /* likely */;
        if (v7 == NULL) {
            if (v5 == 0) {
                return;
            }
            memset(a3, 0, (uint64_t)v5 << 2) /* likely */;
            return;
        }
        sub_140fc1ae0((uint32_t)(a1 + 1), *(uint64_u *)(g_14238f530 + v4), v2, v7);
        *(ptr_u *)v6 = v7;
    }
    sub_140fc6300(v7, v2, v5, a2, a3);
    return;
}
