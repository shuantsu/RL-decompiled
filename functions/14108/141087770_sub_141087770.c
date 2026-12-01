/* sub_141087770 @ 0x141087770
 * 253 bytes, 12 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108778b GetCurrentThreadId (import)
 *   0x141087799 GetCurrentThreadId (import)
 *   0x1410877da QueryPerformanceCounter (import)
 *   0x141087817 QueryPerformanceCounter (import)
 *   0x14108784f WaitForSingleObject (import)
 *   0x141087855 GetCurrentThreadId (import)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142518a2c g_142518a2c read 4
 *   0x142518d50 g_142518d50 read|write 4
 *   0x142518d54 g_142518d54 read|write 4
 *   0x142518d58 g_142518d58 read 8
 *   0x142518d60 g_142518d60 read|write 4
 * interface:
 *   signature: void sub_141087770()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141087770 sub_141087770 (253 bytes)
// likely: that there is no result (heuristic)
void sub_141087770(void)
{
    uint32_t v1, v5, v7, v9, v10;
    bool v2, v6, v8;
    uint64_t v3, v4, v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(uint32_u *)&g_142518d50;
    v2 = v1 == -1;
    *(uint32_u *)&g_142518d50 = v2 ? 0 : v1;
    if (!v2) {
        v3 = GetCurrentThreadId() /* likely */;
        if (*(uint32_u *)&g_142518d60 == (uint32_t)v3) {
            v4 = GetCurrentThreadId() /* likely */;
            *(uint32_u *)&g_142518d54 = *(uint32_u *)&g_142518d54 + 1;
            *(uint32_u *)&g_142518d60 = v4;
            *(uint32_u *)&g_142518d50 = *(uint32_u *)&g_142518d50 + 1;
            return;
        }
        v5 = *(uint32_u *)&g_142518d50;
        v6 = v5 == -1;
        *(uint32_u *)&g_142518d50 = v6 ? 0 : v5;
        if (!v6) {
            shadow_1 = 0;
            shadow_2 = 0;
            QueryPerformanceCounter(&shadow_1) /* likely */;
            shadow_1 = shadow_1 + f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_142518a2c)) * 0.01);
            v7 = *(uint32_u *)&g_142518d50;
            v8 = v7 == -1;
            *(uint32_u *)&g_142518d50 = v8 ? 0 : v7;
            if (!v8) {
                for (;;) {
                    pause();
                    QueryPerformanceCounter(&shadow_2) /* likely */;
                    if ((int64_t)shadow_2 > (int64_t)shadow_1) break;
                    v9 = *(uint32_u *)&g_142518d50;
                    *(uint32_u *)&g_142518d50 = v9 == -1 ? 0 : v9;
                    if (v9 == -1) goto L_b11;
                }
                v10 = *(uint32_u *)&g_142518d50;
                *(uint32_u *)&g_142518d50 = v10 + 1;
                if (v10 != -1) {
                    WaitForSingleObject(*(uint64_u *)&g_142518d58, 0xffffffff) /* likely */;
                }
            }
        }
    }
L_b11:
    v11 = GetCurrentThreadId() /* likely */;
    *(uint32_u *)&g_142518d54 = *(uint32_u *)&g_142518d54 + 1;
    *(uint32_u *)&g_142518d60 = v11;
    return;
}
