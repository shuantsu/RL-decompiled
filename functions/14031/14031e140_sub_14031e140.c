/* sub_14031e140 @ 0x14031e140
 * 556 bytes, 16 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031e148 __chkstk
 *   0x14031e162 GetCurrentProcess (import)
 *   0x14031e18a (indirect)
 *   0x14031e191 GetLastError (import)
 *   0x14031e1e0 sub_140ddc960
 *   0x14031e1f7 (indirect)
 *   0x14031e20e (indirect)
 *   0x14031e243 (indirect)
 *   0x14031e25f (indirect)
 *   0x14031e27b (indirect)
 *   0x14031e2a0 GetFullPathNameA (import)
 *   0x14031e2ae GetCurrentProcess (import)
 *   0x14031e2bf SymSetSearchPath (import)
 *   0x14031e2ef SymLoadModule64 (import)
 *   0x14031e2fa GetLastError (import)
 *   0x14031e33d sub_140ddc960
 *   0x14031e34f (indirect)
 *   0x14031e35d __security_check_cookie
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 *   0x1423dda90 g_1423dda90 read 8
 *   0x1423dda98 g_1423dda98 read 8
 *   0x1423ddaa0 g_1423ddaa0 read 8
 *   0x1423ddaa8 g_1423ddaa8 read 8
 * interface:
 *   signature: void sub_14031e140()  [parameters at least these (an indirect call may also read rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14031e140 sub_14031e140 (556 bytes)
// likely: that there is no result (heuristic)
void sub_14031e140(void)
{
    uint64_t v1, v5, v9, v10;
    uint32_t v2, v3, v4;
    void *v6, *v11;
    int64_t v7, v8;
    uint8_t local_2c88[48];
    uint32_t local_2c58;
    uint64_t local_2c50;
    uint64_t local_2c48;
    uint32_t local_2c40;
    uint8_t local_2c28[8192];
    uint8_t local_c28[1024];
    uint8_t local_828[1024];
    uint8_t local_428[1024];

    __chkstk();
    v1 = GetCurrentProcess() /* likely */;
    if ((uint32_t)((fn_t)*(uint64_u *)&g_1423dda90)(v1, local_2c28, 8192, &local_2c58) /* likely */ != 0) {
        v2 = local_2c58;
        if (v2 < 8193) {
            v3 = v2;
            v4 = 0;
            v5 = (uint64_t)local_2c28;
        } else {
            v6 = *(ptr_u *)&g_1423b8e90;
            if (v6 == NULL) {
                sub_140ddc960();
                v6 = *(ptr_u *)&g_1423b8e90;
            }
            v5 = VCALL(v6, 2)(v6, v2, 8) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423dda90)(v1, v5, 8192, &local_2c58) /* likely */;
            v3 = local_2c58;
            v4 = 1;
        }
        v7 = (uint64_t)v3 >> 3;
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = (uint64_t)local_2c88 + (v8 << 3) + 96;
                ((fn_t)*(uint64_u *)&g_1423ddaa8)(v1, *(uint64_u *)v9, &local_2c48, 24) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423ddaa0)(v1, *(uint64_u *)v9, local_c28, 1024) /* likely */;
                ((fn_t)*(uint64_u *)&g_1423dda98)(v1, *(uint64_u *)v9, local_428, 1024) /* likely */;
                local_2c50 = 0;
                GetFullPathNameA(local_c28, 1024, local_828, &local_2c50) /* likely */;
                *(uint8_t *)local_2c50 = 0;
                v10 = GetCurrentProcess() /* likely */;
                SymSetSearchPath(v10, local_828) /* likely */;
                if (SymLoadModule64(v1, *(uint64_u *)v9, local_c28, local_428, local_2c48, local_2c40) /* likely */ == 0) {
                    GetLastError() /* likely */;
                }
                v8 = v8 + 1;
            } while (v8 < v7);
        }
        if (v4 != 0) {
            v11 = *(ptr_u *)&g_1423b8e90;
            if (v11 == NULL) {
                sub_140ddc960();
                v11 = *(ptr_u *)&g_1423b8e90;
            }
            VCALL(v11, 4)(v11, v5) /* likely */;
        }
    } else {
        GetLastError() /* likely */;
    }
    return;
}
