/* sub_1403dced0 @ 0x1403dced0
 * 1159 bytes, 43 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403dcf2c QueryPerformanceCounter (import)
 *   0x1403dcf85 _Mtx_lock (import)
 *   0x1403dcff7 sub_1403de650
 *   0x1403dd030 _Query_perf_frequency (import)
 *   0x1403dd038 _Query_perf_counter (import)
 *   0x1403dd10f sub_14170c93c
 *   0x1403dd130 _Mtx_unlock (import)
 *   0x1403dd13d sub_1403d02d0
 *   0x1403dd14d QueryPerformanceCounter (import)
 *   0x1403dd188 sub_1403d83d0
 *   0x1403dd1ca sub_140396550
 *   0x1403dd1df sub_140324820
 *   0x1403dd21a _Mtx_lock (import)
 *   0x1403dd254 _Mtx_unlock (import)
 *   0x1403dd26b QueryPerformanceCounter (import)
 *   0x1403dd2ba sub_140396550
 *   0x1403dd317 void std::_Throw_Cpp_error(int) (import)
 *   0x1403dd322 sub_1403de380
 *   0x1403dd32d void std::_Throw_Cpp_error(int) (import)
 *   0x1403dd33f void std::_Throw_Cpp_error(int) (import)
 *   0x1403dd351 void std::_Throw_Cpp_error(int) (import)
 * structure: 21 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * strings:
 *   0x141b790c0 u"TaskSystem::Sync waited %.1f ms; pending %s; ran %u task(s) ..."
 *   0x141b79170 u"TaskSystem::Sync finished in %.2f ms after %u wake-up(s); ra..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422b51b0 g_1422b51b0 read 8
 *   0x1423b0cf8 g_1423b0cf8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1403dced0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403d7e90_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1403dced0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1344];
    uint32_t f0x540_32;
    uint8_t _pad_0x544[80];
    uint32_t f0x594_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dced0_0) == 1432, "");

struct s_1403dced0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dced0_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1403dced0 sub_1403dced0 (1159 bytes)
// likely: that there is no result (heuristic)
void sub_1403dced0(struct s_1403dced0_0 *a1)
{
    double v1, v3, v6, v7, v8, v9, v10, v16, v17, v21, v25;
    void *v2;
    uint32_t v4, v5, v20;
    int64_t v11, v12, v13, v15, v18;
    uint64_t v14, v23, v24;
    bool v19;
    struct s_1403dced0_32 *v22;
    uint64_t local_f8;
    uint8_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    QueryPerformanceCounter(&shadow_0) /* likely */;
    v1 = (double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0;
    v2 = (void *)a1 + 1352;
    local_f8 = (uint64_t)v2;
    local_f0 = 0;
    if ((uint32_t)_Mtx_lock(v2) /* likely */ != 0) {
        std__Throw_Cpp_error(5) /* likely */;
        __trap("bp");
    }
    if (a1->f0x594_32 != 0x7fffffff) {
        local_f0 = 1;
        v3 = 0.0005;
        v4 = 0;
        v5 = 0;
        v6 = 0.1;
        v7 = 0.1;
        while (a1->f0x540_32 != 0) {
            if (v3 > 0.0) {
                sub_1403de650(&shadow_0);
                v8 = (double)(int64_t)shadow_0;
                v9 = v3 * 1000000000.0;
                if (!(1.7976931348623157e308 - v9 > v8)) {
                    v10 = 1.7976931348623157e308;
                } else {
                    v10 = v8 + v9;
                }
                for (;;) {
                    v11 = _Query_perf_frequency() /* likely */;
                    v12 = _Query_perf_counter() /* likely */;
                    if (v11 != 10000000) {
                        if (v11 != 24000000) {
                            v13 = v12 % v11 * 1000000000 / v11;
                            v14 = v12 / v11 * 1000000000;
                        } else {
                            v13 = v12 % 24000000 * 1000000000 / 24000000;
                            v14 = v12 / 24000000 * 1000000000;
                        }
                        v15 = v13 + v14;
                    } else {
                        v15 = v12 * 100;
                    }
                    v16 = (double)v15;
                    if (!(v10 > v16)) break;
                    v17 = v10 - v16;
                    if (!(v17 > 86400000000000.0)) {
                        v18 = f64_to_i64_trunc(v17 / 1000000.0);
                        if (v17 > (double)v18 * 1000000.0) {
                            v18 = (uint32_t)v18 + 1;
                        }
                    } else {
                        v18 = 0x5265c00;
                    }
                    if ((uint32_t)sub_14170c93c((void *)a1 + 1432, v2, v18) == 0) goto continue_b33;
                }
            }
            v19 = (uint64_t)a1 == 0xfffffffffffffab8;
            if (v19) {
                sub_1403de380(1);
                std__Throw_Cpp_error(5) /* likely */;
                __trap("bp");
            }
            _Mtx_unlock(v2) /* likely */;
            local_f0 = 0;
            v20 = v5 + (uint32_t)sub_1403d02d0(a1);
            QueryPerformanceCounter(&shadow_1) /* likely */;
            v21 = (double)(int64_t)shadow_1 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1;
            if (v21 >= v6) {
                v22 = (struct s_1403dced0_32 *)sub_1403d83d0(a1, &local_e8);
                if (v22->f0x8_32 == 0) {
                    v23 = (uint64_t)&g_141a682c0;
                } else {
                    v23 = v22->f0x0_64;
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 757, u"TaskSystem::Sync waited %.1f ms; pending %s; ran %u task(s) on the calling thread", v21 * 1000.0, v23, v20) /* likely */;
                local_e0 = 0;
                v24 = local_e8;
                if (v24 != 0) {
                    sub_140324820(v24) /* likely */;
                    local_e8 = 0;
                }
                v25 = f64_min_x86(v7 + v7, 5.0);
                v6 = v25 + v21;
                v7 = v25;
            }
            if (v19) {
                sub_1403de380(1);
                std__Throw_Cpp_error(5) /* likely */;
                __trap("bp");
            }
            if ((uint32_t)_Mtx_lock(v2) /* likely */ != 0) {
                std__Throw_Cpp_error(5) /* likely */;
                __trap("bp");
            }
            if (a1->f0x594_32 == 0x7fffffff) goto L_b42;
            local_f0 = 1;
            v3 = f64_min_x86(v3 + v3, 0.05);
            v4 = v4 + 1;
            v5 = v20;
        continue_b33:;
        }
        if ((uint64_t)a1 == 0xfffffffffffffab8) {
            sub_1403de380(1);
            std__Throw_Cpp_error(5) /* likely */;
            __trap("bp");
        }
        _Mtx_unlock(v2) /* likely */;
        local_f0 = 0;
        if (v4 != 0) {
            QueryPerformanceCounter(&shadow_0) /* likely */;
            sub_140396550(*(uint64_u *)&g_1422b1420, 778, u"TaskSystem::Sync finished in %.2f ms after %u wake-up(s); ran %u task(s) on the caller", ((double)(int64_t)shadow_0 * *(double_u *)&g_1423b0cf8 + *(double_u *)&g_1422b51b0 - v1) * 1000.0, v4, v5) /* likely */;
        }
        return;
    }
    a1->f0x594_32 = 0x7ffffffe;
    std__Throw_Cpp_error(6) /* likely */;
L_b42:
    a1->f0x594_32 = 0x7ffffffe;
    std__Throw_Cpp_error(6) /* likely */;
    __trap("bp");
}
