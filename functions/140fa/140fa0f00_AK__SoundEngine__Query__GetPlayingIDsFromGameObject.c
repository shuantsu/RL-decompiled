/* enum AKRESULT AK::SoundEngine::Query::GetPlayingIDsFromGameObject(uint64_t, unsigned int&, unsigned int*) @ 0x140fa0f00
 * name: ?GetPlayingIDsFromGameObject@Query@SoundEngine@AK@@YA?AW4AKRESULT@@_KAEAIPEAI@Z (symbol); C name AK__SoundEngine__Query__GetPlayingIDsFromGameObject
 * 35 bytes, 3 blocks, 10 instructions; found by Export (High confidence); state ok
 * tail calls:
 *   sub_140fe2030
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i32@rax AK__SoundEngine__Query__GetPlayingIDsFromGameObject(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe2030_0; /* likely: accessed elsewhere (types.h) */

// 0x140fa0f00 AK__SoundEngine__Query__GetPlayingIDsFromGameObject (35 bytes)
// likely: the result (heuristic)
int32_t AK__SoundEngine__Query__GetPlayingIDsFromGameObject(uint64_t a1, void *a2, void *a3)
{
    struct s_140fe2030_0 *v1;

    v1 = *(ptr_u *)&g_142517c18;
    if (v1 == NULL) {
        return 2;
    }
    return sub_140fe2030(v1, a1, a2, a3);
}
