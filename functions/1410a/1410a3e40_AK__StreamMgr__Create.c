/* class AK::IAkStreamMgr* AK::StreamMgr::Create(struct AkStreamMgrSettings const&) @ 0x1410a3e40
 * name: ?Create@StreamMgr@AK@@YAPEAVIAkStreamMgr@2@AEBUAkStreamMgrSettings@@@Z (symbol); C name AK__StreamMgr__Create
 * 118 bytes, 7 blocks, 30 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1410a3e44 bool AK::MemoryMgr::IsInitialized(void)
 *   0x1410a3e78 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f23b68 g_141f23b68 stored
 *   0x142519c40 AK__IAkStreamMgr__m_pStreamMgr read|write 8
 *   0x142519c70 g_142519c70 write 2
 * interface:
 *   signature: i64@rax AK__StreamMgr__Create()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23b68; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x1410a3e40 AK__StreamMgr__Create (118 bytes)
// likely: the result (heuristic)
uint64_t AK__StreamMgr__Create(void)
{
    uint64_t v1;
    struct class_141f23b68 *v2;

    if ((uint8_t)AK__MemoryMgr__IsInitialized() == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&AK__IAkStreamMgr__m_pStreamMgr;
    if (v1 == 0) {
        *(uint16_u *)&g_142519c70 = 0;
        v2 = (struct class_141f23b68 *)AK__MemoryMgr__Malloc(7, 24) /* likely */;
        if (v2 != NULL) {
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->vt = (void *)&g_141f23b68;
            *(ptr_u *)&AK__IAkStreamMgr__m_pStreamMgr = v2;
            return (uint64_t)v2;
        }
        v1 = *(uint64_u *)&AK__IAkStreamMgr__m_pStreamMgr;
    }
    return v1;
}
