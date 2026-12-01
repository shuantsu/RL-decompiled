/* sub_140557810 @ 0x140557810
 * 199 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140557824 QueryPerformanceCounter (import)
 *   0x14055787a sub_1403963c0
 *   0x140557889 (indirect)
 *   0x140557894 sub_1403e5aa0
 *   0x14055789b sub_1403e5830
 *   0x1405578a3 Sleep (import)
 *   0x1405578b8 QueryPerformanceCounter (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141beeb00 u"Rendering thread exception:\r\n%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2070 g_1422c2070 read 4
 *   0x1423b0df0 g_1423b0df0 write 2
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e34 g_1423b8e34 write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f6b38 g_1424f6b38 read|write 4
 *   0x1424f6fa0 g_1424f6fa0 read 8
 *   0x1424f6fa8 g_1424f6fa8 read 4
 * interface:
 *   signature: void sub_140557810(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140557810 sub_140557810 (199 bytes)
// likely: that there is no result (heuristic)
void sub_140557810(void *a1, uint32_t a2)
{
    struct s_1403963c0_0 *v1;
    uint64_t v2;
    void *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    QueryPerformanceCounter(&shadow_2) /* likely */;
    while (*(uint32_u *)a1 > a2) {
        if (*(uint32_u *)&g_1422c2070 == 0) {
            v1 = *(ptr_u *)&g_1423b8e68;
            v2 = *(uint32_u *)&g_1424f6fa8 != 0 ? *(uint64_u *)&g_1424f6fa0 : (uint64_t)&g_141a682c0;
            *(uint16_u *)&g_1423b0df0 = 0;
            *(uint32_u *)&g_1423b8e34 = 0;
            sub_1403963c0(v1, u"Rendering thread exception:\r\n%s", v2) /* likely */;
        }
        v3 = *(ptr_u *)&g_1422b1420;
        VCALL(v3, 7)(v3) /* likely */;
        if (*(uint32_u *)&g_1423b8e00 == 0) {
            sub_1403e5830();
        } else {
            sub_1403e5aa0();
        }
        Sleep(0.0) /* likely */;
    }
    QueryPerformanceCounter(&shadow_0) /* likely */;
    *(uint32_u *)&g_1424f6b38 = *(uint32_u *)&g_1424f6b38 + (shadow_0 - shadow_2);
    return;
}
