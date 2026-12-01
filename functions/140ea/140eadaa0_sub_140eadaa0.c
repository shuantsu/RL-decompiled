/* sub_140eadaa0 @ 0x140eadaa0
 * library candidates (likely; the code of each): ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z, ??_G_Blocking_recipient@?1???$_Receive_impl@W4agent_status@Concurrency@@@Concurrency@@YA?AW4agent_status@1@PEAV?$ISource@W4agent_status@Concurrency@@@1@IPEBV?$function@$$A6A_NAEBW4agent_status@Concurrency@@@Z@std@@@Z@UEAAPEAXI@Z, ??_G_Blocking_recipient@?1???$_Receive_impl@_K@Concurrency@@YA_KPEAV?$ISource@_K@1@IPEBV?$function@$$A6A_NAEB_K@Z@std@@@Z@UEAAPEAXI@Z
 * 52 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eadaaf class_141edfcd0::class_141edfcd0 (3)
 *   0x140eadac1 sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140eadaa0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141edfcd0; /* likely: a class, its layout is in types.h */

// 0x140eadaa0 sub_140eadaa0 (52 bytes)
// likely: the result (heuristic)
struct class_141edfcd0 *sub_140eadaa0(struct class_141edfcd0 *a1, uint8_t a2)
{
    class_141edfcd0__ctor_3(a1);
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
