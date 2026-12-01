/* sub_140fa30a0 @ 0x140fa30a0
 * 617 bytes, 25 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fa30e7 EnterCriticalSection (import)
 *   0x140fa3106 sub_140fa2c10
 *   0x140fa311e sub_140fa2350
 *   0x140fa318f sub_140fa2dd0
 *   0x140fa31b5 sub_140fa2ad0
 *   0x140fa31c7 sub_140fa2ad0
 *   0x140fa31d9 sub_140fa2ad0
 *   0x140fa31eb sub_140fa2ad0
 *   0x140fa3221 WaitForSingleObject (import)
 *   0x140fa3247 sub_140fa2680
 *   0x140fa3287 WaitForSingleObject (import)
 *   0x140fa32ae sub_141009d00
 *   0x140fa32b3 void AK::MemoryMgr::TrimForThread(void)
 *   0x140fa32d1 sub_14170a484
 *   0x140fa32e6 InitializeCriticalSection (import)
 *   0x140fa32f3 atexit
 *   0x140fa32ff sub_14170a418
 * tail calls:
 *   LeaveCriticalSection (import)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * diagnostics:
 *   warning[premise-violated] at 0x140fa321c: MXCSR is written: floating-point results assume the default rounding mode
 *   warning[premise-violated] at 0x140fa32a9: MXCSR is written: floating-point results assume the default rounding mode
 * strings:
 *   0x141f172b0 "AK JobMgr Signal WorkUntilDone"
 * globals:
 *   0x142518178 g_142518178 read 8
 *   0x1425181b8 g_1425181b8 read 8
 *   0x1425182c0 g_1425182c0 arg
 *   0x142518318 g_142518318 arg
 *   0x142518340 g_142518340 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_140fa30a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, mxcsr, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fa30a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa30a0_32) == 96, "");

struct s_140fa30a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa30a0_0) == 16, "");

struct s_140fa30a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fa30a0_33) == 100, "");

// 0x140fa30a0 sub_140fa30a0 (617 bytes)
// likely: that there is no result (heuristic)
void sub_140fa30a0(struct s_140fa30a0_0 *a1)
{
    struct s_140fa30a0_32 *gs_base; // = gs_base at entry
    uint32_t mxcsr; // = mxcsr at entry
    uint64_t v1, v2, v5, v6, v8, v11, v12, v13, v20;
    int64_t v3;
    uint8_t v4;
    void *v7;
    uint32_t v9, v14, v15, v16, v17, v18, v19, v21;
    bool v10;
    uint8_t local_58[48];
    uint8_t local_28[16];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(int32_u *)&g_142518340 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142518340);
        if (*(uint32_u *)&g_142518340 == -1) {
            InitializeCriticalSection(&g_142518318) /* likely */;
            atexit(DeleteCriticalSection);
            sub_14170a418(&g_142518340);
        }
    }
    EnterCriticalSection(&g_142518318) /* likely */;
    sub_140fa2c10(shadow_0, 0, "AK JobMgr Signal WorkUntilDone", 0, 3);
    v1 = *(uint64_u *)shadow_0;
    v2 = a1->f0x8_64;
    shadow_1 = v1;
    sub_140fa2350(&shadow_1, v2);
    *(uint128_u *)local_28 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(uint64_u *)(local_58 + (v3 << 3) + 104);
        if (v5 == -1) break;
        v6 = (uint64_t)((uint32_t)v5 & 0xfff) * 56 + *(uint64_u *)&g_142518178;
        v7 = (void *)(v6 + 48);
        v8 = *(uint32_u *)v7;
        for (;;) {
            v9 = *(uint32_u *)v7;
            v10 = (uint32_t)v8 == v9;
            *(uint32_u *)v7 = v10 ? (uint32_t)v8 & 0x7fffffff : v9;
            v11 = v10 ? v8 : (uint64_t)v9;
            if ((uint32_t)v8 != v9) {
                v8 = v11;
            } else {
                break;
            }
        }
        if (((uint32_t)v11 & 0x7fffffff) == 0) {
            v12 = *(uint32_u *)(v6 + 28);
            sub_140fa2dd0(v5, v12);
            v13 = (uint64_t)local_58 + (v12 << 2) + 48;
            *(uint32_u *)v13 = *(uint32_u *)v13 + 1;
            v4 = 1;
        }
        v3 = v3 + 1;
        if (v3 >= 1) {
            if (v4 == 0) break;
            v14 = *(uint32_u *)local_28;
            if (v14 != 0) {
                sub_140fa2ad0(0, v14);
            }
            v15 = *(uint32_u *)&local_28[4];
            if (v15 != 0) {
                sub_140fa2ad0(1, v15);
            }
            v16 = *(uint32_u *)&local_28[8];
            if (v16 != 0) {
                sub_140fa2ad0(2, v16);
            }
            v17 = *(uint32_u *)&local_28[12];
            if (v17 == 0) break;
            sub_140fa2ad0(3, v17);
            break;
        }
    }
    v18 = mxcsr & 0xffffffc0;
    *(uint32_u *)shadow_0 = v18 | (__undef32() & 0x3f);
    v19 = *(uint32_u *)shadow_0 & 0x8000;
    *(uint32_u *)shadow_0 = v18 | (__undef32() & 0x3f);
    v20 = *(uint64_u *)&g_1425181b8;
    *(uint32_u *)shadow_0 = *(uint32_u *)shadow_0 | 0x8000;
    v21 = *(uint32_u *)shadow_0;
    WaitForSingleObject(v20, 0xffffffff) /* likely */;
    *(uint64_u *)&local_28[8] = v1;
    *(uint32_u *)local_28 = 3;
    for (;;) {
        sub_140fa2680(local_28, 0);
        if (v1 == -1 || *(uint64_u *)((uint64_t)((uint32_t)v1 & 0xfff) * 56 + *(uint64_u *)&g_142518178) != ((v1 & 0xfffffffffffff001) | 1)) break;
        WaitForSingleObject(*(uint64_u *)&g_1425181b8, 0xffffffff) /* likely */;
    }
    *(uint32_u *)shadow_0 = (v21 & 0xffffffc0) | (__undef32() & 0x3f);
    *(uint32_u *)shadow_0 = (*(uint32_u *)shadow_0 & 0xffff7fff) | v19;
    sub_141009d00(&g_1425182c0);
    AK__MemoryMgr__TrimForThread();
    LeaveCriticalSection(&g_142518318) /* likely */; return;
}
