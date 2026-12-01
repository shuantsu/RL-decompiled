/* sub_140d54850 @ 0x140d54850
 * 138 bytes, 10 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d5485b SteamInternal_ContextInit (import)
 *   0x140d54877 (indirect)
 *   0x140d54888 (indirect)
 *   0x140d5488b SteamGameServer_Shutdown (import)
 *   0x140d548a4 SteamAPI_Shutdown (import)
 *   0x140d548c5 sub_1417096b8
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142382430 g_142382430 arg
 *   0x14250dd10 g_14250dd10 read|write 8
 *   0x14250dd18 g_14250dd18 read|write 4
 *   0x14250dd20 g_14250dd20 write 4
 *   0x14250dd58 g_14250dd58 read 8
 * interface:
 *   signature: void sub_140d54850()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d54850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d54850_32) == 16, "");

// 0x140d54850 sub_140d54850 (138 bytes)
// likely: that there is no result (heuristic)
void sub_140d54850(void)
{
    void *v1, *v2;

    if (*(uint64_u *)(SteamInternal_ContextInit(&g_142382430) /* likely */ + 8) != 0) {
        v1 = *(ptr_u *)&g_14250dd58;
        if (v1 != NULL) {
            if ((uint8_t)VCALL(v1, 8)(v1) /* likely */ != 0) {
                v2 = *(ptr_u *)&g_14250dd58;
                VCALL(v2, 7)(v2) /* likely */;
            }
        }
        SteamGameServer_Shutdown() /* likely */;
        *(uint32_u *)&g_14250dd20 = 0;
    }
    if (*(uint32_u *)&g_14250dd18 != 0) {
        SteamAPI_Shutdown() /* likely */;
        *(uint32_u *)&g_14250dd18 = 0;
    }
    if (*(uint64_u *)&g_14250dd10 != 0) {
        sub_14038f780();
        *(uint64_u *)&g_14250dd10 = 0;
    }
    return;
}
