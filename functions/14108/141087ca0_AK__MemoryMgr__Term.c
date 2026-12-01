/* void AK::MemoryMgr::Term(void) @ 0x141087ca0
 * name: ?Term@MemoryMgr@AK@@YAXXZ (symbol); C name AK__MemoryMgr__Term
 * 55 bytes, 3 blocks, 12 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x141087ca4 sub_141088840
 *   0x141087cbb sub_14108b790
 *   0x141087cc2 sub_14108b4c0
 * tail calls:
 *   sub_141087d80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142518d68 g_142518d68 read 8
 *   0x142518d7c g_142518d7c read|write 1
 * interface:
 *   signature: void AK__MemoryMgr__Term()  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108a700_1; /* likely: accessed elsewhere (types.h) */

// 0x141087ca0 AK__MemoryMgr__Term (55 bytes)
// likely: that there is no result (heuristic)
void AK__MemoryMgr__Term(void)
{
    sub_141088840();
    if (*(uint8_t *)&g_142518d7c != 0) {
        sub_14108b790(0, *(uint64_u *)&g_142518d68);
        sub_14108b4c0(0);
        *(uint8_t *)&g_142518d7c = 0;
    }
    sub_141087d80(); return;
}
