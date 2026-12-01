/* sub_1403c8880 @ 0x1403c8880
 * 1217 bytes, 35 blocks, 259 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bd7c0
 * calls:
 *   0x1403c88d8 (indirect)
 *   0x1403c88f4 (indirect)
 *   0x1403c8914 sub_140396550
 *   0x1403c8933 sub_1403d44e0
 *   0x1403c8949 QueryPerformanceCounter (import)
 *   0x1403c8a08 sub_1403d8b60
 *   0x1403c8a12 QueryPerformanceCounter (import)
 *   0x1403c8a5c sub_140396550
 *   0x1403c8a6d (indirect)
 *   0x1403c8a7d sub_140324820
 *   0x1403c8aab void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1403c8ad3 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x1403c8ade QueryPerformanceCounter (import)
 *   0x1403c8b06 sub_1403d8780
 *   0x1403c8b16 QueryPerformanceCounter (import)
 *   0x1403c8b64 sub_140396550
 *   0x1403c8b6e QueryPerformanceCounter (import)
 *   0x1403c8b87 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1403c8b9f void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x1403c8baa QueryPerformanceCounter (import)
 *   0x1403c8c1c sub_1403a7d30
 *   0x1403c8c41 QueryPerformanceCounter (import)
 *   0x1403c8c82 sub_140396550
 *   0x1403c8c96 (indirect)
 *   0x1403c8cc1 sub_1403d44e0
 *   0x1403c8cdb (indirect)
 *   0x1403c8d09 (indirect)
 *   0x1403c8d16 __security_check_cookie
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * strings:
 *   0x141b758c0 u"Collecting garbage"
 *   0x141b758e8 u"%f ms for iterative GC"
 *   0x141b75920 u"%f ms for realtime GC, %d objects"
 *   0x141b75970 u"%f ms for unhashing unreachable objects"
 * globals:
 *   0x141b79220 g_141b79220 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8df0 g_1423b8df0 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e40 g_1423b8e40 write 4
 *   0x1423b8ec8 GDebugger read 8
 *   0x1423c1724 g_1423c1724 read 4
 *   0x142471e98 g_142471e98 read 4
 *   0x1424f1ef0 g_1424f1ef0 read|write 4
 *   0x1424f1ef8 g_1424f1ef8 read 4
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4,8
 *   (5 more)
 * interface:
 *   signature: void sub_1403c8880(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c8880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c8880_32) == 24, "");

// 0x1403c8880 sub_1403c8880 (1217 bytes)
// likely: that there is no result (heuristic)
void sub_1403c8880(uint64_t a1, uint32_t a2)
{
    void *v1, *v5, *v16, *v20, *v21, *v25;
    uint32_t v2, v4, v7, v22, v24;
    uint64_t v3, v10, v11, v14, v15, v23;
    double v6, v8, v9, v12;
    int32_t v13, v17, v19;
    struct s_1403c8880_32 *v18;
    uint64_t local_5b8;
    uint64_t local_5a8;
    uint64_t local_598;
    uint32_t local_590;
    uint32_t local_58c;
    uint32_t local_588;
    uint32_t local_584;
    uint64_t local_580;
    uint64_t local_578;
    uint64_t local_570;
    uint32_t local_568;
    uint32_t local_564;
    uint32_t local_560;
    uint64_t local_55c;
    uint64_t local_554;
    uint64_t local_54c;
    uint64_t local_544;
    uint8_t local_53c[8];
    uint64_t local_534;
    uint32_t local_52c;
    uint64_t local_528;
    uint64_t local_520;
    uint64_t local_518;
    uint32_t local_510;
    uint8_t local_508[16];
    uint64_t local_4f8;

    v1 = (void *)&g_1424f2110;
    v2 = 0;
    do {
        v3 = *(uint64_u *)v1;
        if (v3 != 0) {
            ((fn_t)v3)() /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < 10);
    v5 = *(ptr_u *)&g_1423b8df0;
    VCALL(v5, 9)(v5, 60) /* likely */;
    *(uint32_u *)&g_1423b8e40 = 1;
    sub_140396550(*(uint64_u *)&g_1422b1420, 778, u"Collecting garbage") /* likely */;
    if (*(uint32_u *)&g_142471e98 != 0 || *(uint32_u *)&g_1424f1ef0 != 0) {
        sub_1403d44e0(0, 0.002f);
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        local_5b8 = (uint64_t)sub_1402d3310;
        eh_vector_constructor_iterator(&local_598, 16, 6, sub_1402d32a0);
        local_5b8 = (uint64_t)sub_1403c60c0;
        eh_vector_constructor_iterator(&local_53c[4], 208, 6, sub_1403c5a90);
        QueryPerformanceCounter(&local_5a8) /* likely */;
        v6 = (double)(int64_t)local_5a8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        sub_1403d8780(&local_598, a1);
        v7 = *(uint32_u *)&g_1424f1f68;
        QueryPerformanceCounter(&local_5a8) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 778, u"%f ms for realtime GC, %d objects", ((double)(int64_t)local_5a8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v6) * 1000.0, v7) /* likely */;
        QueryPerformanceCounter(&local_5a8) /* likely */;
        eh_vector_destructor_iterator(&local_53c[4], 208, 6, sub_1403c60c0);
        eh_vector_destructor_iterator(&local_598, 16, 6, sub_1402d3310);
        v8 = 1000.0;
    } else {
        QueryPerformanceCounter(&local_5a8) /* likely */;
        v9 = (double)(int64_t)local_5a8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
        local_590 = *(uint32_u *)&g_1422b5170;
        local_58c = 0;
        local_588 = *(uint32_u *)&g_1422b5178;
        local_584 = *(uint32_u *)&g_1424f20d8;
        local_580 = 0;
        local_578 = 0;
        local_570 = 0;
        local_55c = 0;
        local_568 = 1;
        local_564 = 1;
        local_560 = 1;
        local_554 = 0;
        local_54c = 0;
        local_544 = 0;
        *(uint64_u *)local_53c = 0;
        local_534 = 1;
        local_528 = 0;
        local_520 = 0;
        local_518 = 0;
        local_510 = 0;
        local_598 = (uint64_t)&g_141b79220;
        *(uint128_u *)local_508 = 0;
        local_4f8 = 0;
        local_52c = 1;
        sub_1403d8b60(&local_598, a1, 0);
        QueryPerformanceCounter(&local_5a8) /* likely */;
        sub_140396550(*(uint64_u *)&g_1422b1420, 778, u"%f ms for iterative GC", ((double)(int64_t)local_5a8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v9) * 1000.0) /* likely */;
        v10 = *(uint64_u *)&g_1424f20e8;
        if (v10 != 0) {
            ((fn_t)v10)() /* likely */;
        }
        local_4f8 = 0;
        v11 = *(uint64_u *)&local_508[8];
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        v8 = 1000.0;
    }
    QueryPerformanceCounter(&local_5a8) /* likely */;
    v12 = (double)(int64_t)local_5a8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v13 = *(uint32_u *)&g_1424f1ef8;
    v14 = *(uint64_u *)&g_1424f1f68;
    v15 = (int64_t)v13 << 3;
    v16 = *(ptr_u *)&g_1424f1f60;
    v17 = v13;
    while (v17 < (int32_t)v14) {
        v18 = *(ptr_u *)(v16 + v15);
        if (v18 != NULL && (v18->f0x10_64 & 0x200000000) != 0) {
            sub_1403a7d30(v18);
            v14 = *(uint64_u *)&g_1424f1f68;
            v16 = *(ptr_u *)&g_1424f1f60;
        }
        v19 = v17 + 1;
        v15 = v15 + 8;
        v17 = v19;
    }
    QueryPerformanceCounter(&local_5a8, v14) /* likely */;
    sub_140396550(*(uint64_u *)&g_1422b1420, 778, u"%f ms for unhashing unreachable objects", ((double)(int64_t)local_5a8 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v12) * v8) /* likely */;
    v20 = *(ptr_u *)&GDebugger;
    if (v20 != NULL) {
        VCALL(v20, 3)(v20) /* likely */;
    }
    *(uint32_u *)&g_1424f1ef0 = 1;
    *(uint32_u *)&g_1424f20e0 = 0;
    if (a2 != 0 || *(uint32_u *)&g_1423b8e00 != a2) {
        sub_1403d44e0(0, 0.002f);
    }
    *(uint32_u *)&g_1423b8e40 = 0;
    v21 = (void *)&g_1424f2160;
    v22 = 0;
    do {
        v23 = *(uint64_u *)v21;
        if (v23 != 0) {
            ((fn_t)v23)() /* likely */;
        }
        v24 = v22 + 1;
        v21 = v21 + 8;
        v22 = v24;
    } while (v22 < 10);
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1724 == 0) {
        v25 = *(ptr_u *)&g_1423b8df0;
        VCALL(v25, 9)(v25, 15) /* likely */;
    }
    return;
}
