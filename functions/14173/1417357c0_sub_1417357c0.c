/* sub_1417357c0 @ 0x1417357c0
 * 876 bytes, 52 blocks, 202 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141735808 InitializeCriticalSection (import)
 *   0x141735824 SwitchToThread (import)
 *   0x14173583b EnterCriticalSection (import)
 *   0x141735862 GetCurrentThreadId (import)
 *   0x14173587a sub_1417353d0
 *   0x141735882 sub_1417354a0
 *   0x141735893 sub_141735680
 *   0x1417358b0 LoadLibraryA (import)
 *   0x1417358dc GetProcAddress (import)
 *   0x1417358f8 GetProcAddress (import)
 *   0x141735929 GetProcAddress (import)
 *   0x141735942 (indirect)
 *   0x141735986 GetProcAddress (import)
 *   0x1417359ca sub_1417356c0
 *   0x141735a78 sub_141735680
 *   0x141735a7d GetLastError (import)
 *   0x141735a8e sub_1417356c0
 *   0x141735aca LeaveCriticalSection (import)
 * structure: 25 ifs, 0 switches, 3 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142070498 "__itt_api_version"
 *   0x142070580 "INTEL_LIBITTNOTIFY64"
 *   0x1420705b8 "__itt_api_init"
 * globals:
 *   0x1423a9ae8 g_1423a9ae8 write 8
 *   0x1423a9af0 g_1423a9af0 arg
 *   0x1423a9b04 g_1423a9b04 read|write 4
 *   0x1423a9b08 g_1423a9b08 read|write 4
 *   0x1423a9b0c g_1423a9b0c read|write 4
 *   0x1423a9b10 g_1423a9b10 arg
 *   0x1423a9b38 g_1423a9b38 read|write 8
 *   0x1423a9b50 g_1423a9b50 read 8
 *   0x1423a9b80 g_1423a9b80 write 8
 *   0x1423a9ba0 g_1423a9ba0 write 8
 *   0x1423a9ba8 g_1423a9ba8 read 8
 *   0x1423ab5b8 g_1423ab5b8 write 8
 *   0x1423ab5c0 g_1423ab5c0 write 8
 *   0x1423ab5c8 g_1423ab5c8 read 8
 *   0x1423ab5d0 g_1423ab5d0 write 8
 *   0x1423ab5d8 g_1423ab5d8 write 8
 *   (8 more)
 * interface:
 *   signature: i32@rax sub_1417357c0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417357c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417357c0_32) == 36, "");

// 0x1417357c0 sub_1417357c0 (876 bytes)
// likely: the result (heuristic)
int32_t sub_1417357c0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5;
    uint64_t v3, v6, v8, v9, v10, v11, v12, v14, v17;
    void *v7, *v13;
    struct s_1417357c0_32 *v15, *v16;

    if (*(uint32_u *)&g_1423a9b04 == 0) {
        if (*(uint32_u *)&g_1423a9b08 == 0) {
            v1 = *(uint32_u *)&g_1423a9b0c;
            *(uint32_u *)&g_1423a9b0c = v1 + 1;
            if (v1 != 0) {
                while (*(uint32_u *)&g_1423a9b08 == 0) {
                    SwitchToThread() /* likely */;
                }
            } else {
                InitializeCriticalSection(&g_1423a9b10) /* likely */;
                *(uint32_u *)&g_1423a9b08 = 1;
            }
        }
        EnterCriticalSection(&g_1423a9b10) /* likely */;
        if (*(uint32_u *)&g_1423a9b04 == 0) {
            if (*(uint32_u *)&g_14255745c == 0) {
                *(uint32_u *)&g_14255745c = (uint32_t)GetCurrentThreadId() /* likely */;
                if (a1 == 0) {
                    a1 = sub_1417353d0("INTEL_LIBITTNOTIFY64");
                }
                v2 = (uint32_t)sub_1417354a0();
                if (v2 != 0 || a1 != 0) {
                    v3 = LoadLibraryA(a1 == 0 ? *(uint64_u *)&g_1423ab920 : a1) /* likely */;
                    *(uint64_u *)&g_1423a9b38 = v3;
                    if (v3 == 0) {
                        sub_141735680();
                        sub_1417356c0(1, a1, (uint32_t)GetLastError() /* likely */) /* likely */;
                    } else {
                        if (v3 != 0) {
                            if (GetProcAddress(v3, "__itt_api_init") /* likely */ == 0) {
                                v4 = GetProcAddress(v3, "__itt_api_version") /* likely */ != 0;
                            } else {
                                v4 = 2;
                            }
                            v3 = *(uint64_u *)&g_1423a9b38;
                        } else {
                            v4 = 0;
                        }
                        if (v4 == 0) {
                            v5 = 1;
                        } else {
                            if (v4 != 1) {
                                if (v4 != 2) goto L_b40;
                                v6 = GetProcAddress(v3, "__itt_api_init") /* likely */;
                                if (v6 == 0) goto L_b40;
                                ((fn_t)v6)(&g_1423a9af0, a2) /* likely */;
                                goto L_b40;
                            }
                            v5 = v2;
                        }
                        v7 = *(ptr_u *)&g_1423a9b50;
                        if (*(uint64_u *)v7 != 0) {
                            v8 = 0;
                            v9 = 0;
                            for (;;) {
                                v10 = v8 + (uint64_t)v7;
                                if ((a2 & (*(uint32_u *)(v10 + 32) & v5)) == 0) {
                                    *(uint64_u *)*(uint64_u *)(v10 + 8) = *(uint64_u *)(v10 + 24);
                                    v7 = *(ptr_u *)&g_1423a9b50;
                                } else {
                                    v11 = GetProcAddress(v3, *(uint64_u *)v10) /* likely */;
                                    *(uint64_u *)*(uint64_u *)(v8 + *(uint64_u *)&g_1423a9b50 + 8) = v11;
                                    v7 = *(ptr_u *)&g_1423a9b50;
                                    v12 = v8 + (uint64_t)v7;
                                    v13 = *(ptr_u *)(v12 + 8);
                                    if (*(uint64_u *)v13 == 0) {
                                        *(uint64_u *)v13 = *(uint64_u *)(v12 + 24);
                                        sub_1417356c0(2, a1, *(uint64_u *)(v8 + *(uint64_u *)&g_1423a9b50)) /* likely */;
                                        v7 = *(ptr_u *)&g_1423a9b50;
                                    }
                                }
                                v9 = v9 + 1;
                                v8 = v9 * 40;
                                if (*(uint64_u *)(v7 + v8) == 0) break;
                                v3 = *(uint64_u *)&g_1423a9b38;
                            }
                        }
                        if (v5 == 1) {
                            *(uint64_u *)&g_1423a9b80 = *(uint64_u *)&g_1423a9ba8;
                            *(uint64_u *)&g_1423a9ae8 = *(uint64_u *)&g_1423ab5c8;
                            *(uint64_u *)&g_1423a9ba0 = *(uint64_u *)&g_1423ab5e0;
                            *(uint64_u *)&g_1423ab5b8 = *(uint64_u *)&g_1423ab618;
                            *(uint64_u *)&g_1423ab5c0 = *(uint64_u *)&g_1423ab628;
                            *(uint64_u *)&g_1423ab5d0 = *(uint64_u *)&g_1423ab638;
                            *(uint64_u *)&g_1423ab5d8 = *(uint64_u *)&g_1423ab648;
                        }
                    }
                } else {
                    sub_141735680();
                }
            L_b40:
                v14 = *(uint64_u *)&g_1423ab928;
                *(uint32_u *)&g_1423a9b04 = 1;
                *(uint32_u *)&g_14255745c = 0;
                if (v14 == (uint64_t)sub_1417356f0) {
                    *(uint32_u *)&g_14255745c = 0;
                }
            }
        }
        LeaveCriticalSection(&g_1423a9b10) /* likely */;
    }
    v15 = *(ptr_u *)&g_1423a9b50;
    if (v15->f0x0_64 == 0) {
        return 0;
    }
    v16 = v15;
    v17 = 0;
    while (*(uint64_u *)v16->f0x8_64 == v16->f0x18_64 || (v16->f0x20_32 & a2) == 0) {
        v17 = v17 + 1;
        v16 = (void *)v15 + v17 * 40;
        if (v16->f0x0_64 == 0) {
            return 0;
        }
    }
    return 1;
}
