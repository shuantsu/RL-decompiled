/* sub_141088840 @ 0x141088840
 * 463 bytes, 24 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141088858 EnterCriticalSection (import)
 *   0x141088897 QueryPerformanceCounter (import)
 *   0x1410888c7 QueryPerformanceCounter (import)
 *   0x1410888f2 Sleep (import)
 *   0x14108891f WaitForSingleObject (import)
 *   0x141088942 GetCurrentThreadId (import)
 *   0x141088976 void AK::MemoryMgr::Free(int, void*)
 *   0x1410889cf void AK::MemoryMgr::Free(int, void*)
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142518a2c g_142518a2c read 4
 *   0x142518e60 g_142518e60 read|write 8
 *   0x142518e68 g_142518e68 read|write 4
 *   0x142518e6c g_142518e6c write 4
 *   0x142518e70 g_142518e70 read|write 4
 *   0x142518e74 g_142518e74 write 4
 *   0x142518e78 g_142518e78 arg
 *   0x142518ea0 g_142518ea0 read|write 4
 *   0x142518ea8 g_142518ea8 read 8
 * interface:
 *   signature: void sub_141088840()  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141088840 sub_141088840 (463 bytes)
// likely: that there is no result (heuristic)
void sub_141088840(void)
{
    int32_t v1, v6;
    uint32_t v2, v3, v5, v7, v8, v14, v15;
    uint64_t v4, v11, v12, v13;
    int64_t v9;
    void *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    EnterCriticalSection(&g_142518e78) /* likely */;
    for (;;) {
        v1 = *(uint32_u *)&g_142518e70;
        if (v1 < 1) {
            v2 = v1 - 1;
            v3 = *(uint32_u *)&g_142518e70;
            *(uint32_u *)&g_142518e70 = (uint32_t)v1 == v3 ? v2 : v3;
            if ((uint32_t)v1 != v3) continue;
            v4 = GetCurrentThreadId(v2) /* likely */;
            v5 = *(uint32_u *)&g_142518e68;
            *(uint32_u *)&g_142518e74 = v4;
            v6 = v5 - 1;
            if (v6 >= 0) {
                v7 = v6;
                v8 = v5;
                v9 = v6;
                do {
                    if (v7 >= v8) goto continue_b18;
                    AK__MemoryMgr__Free(19) /* likely */;
                    v10 = *(ptr_u *)&g_142518e60;
                    v11 = *(uint32_u *)&g_142518e68;
                    v12 = (uint64_t)v10 + (v9 << 3);
                    v13 = (uint64_t)v10 + ((v11 - 1) << 3);
                    if (v12 < v13) {
                        *(uint64_u *)v12 = *(uint64_u *)v13;
                        v11 = *(uint32_u *)&g_142518e68;
                    }
                    v14 = (uint32_t)v11 - 1;
                    *(uint32_u *)&g_142518e68 = v14;
                    v8 = v14;
                continue_b18:
                    v9 = v9 - 1;
                    v7 = v7 - 1;
                } while (v9 > -1);
            }
            if (*(uint64_u *)&g_142518e60 != 0) {
                *(uint32_u *)&g_142518e68 = 0;
                AK__MemoryMgr__Free(16) /* likely */;
                *(uint64_u *)&g_142518e60 = 0;
                *(uint32_u *)&g_142518e6c = 0;
            }
            v15 = *(uint32_u *)&g_142518e70;
            *(uint32_u *)&g_142518e70 = v15 + 1;
            if (v15 == -1) {
                *(uint32_u *)&g_142518e74 = 0;
            }
            LeaveCriticalSection(&g_142518e78) /* likely */; return;
        }
        if (*(uint32_u *)&g_142518e70 != 0) {
            shadow_0 = 0;
            shadow_1 = 0;
            QueryPerformanceCounter(&shadow_0) /* likely */;
            shadow_0 = shadow_0 + f64_to_i64_trunc(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&g_142518a2c)) * 0.01);
            while (*(uint32_u *)&g_142518e70 != 0) {
                pause();
                QueryPerformanceCounter(&shadow_1) /* likely */;
                if ((int64_t)shadow_1 > (int64_t)shadow_0) break;
            }
            while (*(uint32_u *)&g_142518e70 != 0) {
                Sleep(1) /* likely */;
            }
        }
        *(uint32_u *)&g_142518ea0 = *(uint32_u *)&g_142518ea0 + 1;
        if (*(uint32_u *)&g_142518e70 != 0) {
            WaitForSingleObject(*(uint64_u *)&g_142518ea8, 0xffffffff) /* likely */;
        }
        *(uint32_u *)&g_142518ea0 = *(uint32_u *)&g_142518ea0 - 1;
    }
}
