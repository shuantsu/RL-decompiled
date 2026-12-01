/* sub_1403cb190 @ 0x1403cb190
 * 673 bytes, 25 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cb213 sub_1402d7bd0
 *   0x1403cb22c sub_1403da200
 *   0x1403cb25d sub_1403c59a0
 *   0x1403cb2c9 _Mtx_trylock (import)
 *   0x1403cb2e8 sub_1403c5560
 *   0x1403cb2fc _Mtx_unlock (import)
 *   0x1403cb33d _Mtx_lock (import)
 *   0x1403cb369 sub_1403c5560
 *   0x1403cb37b _Mtx_unlock (import)
 *   0x1403cb383 sub_1403dcbe0
 *   0x1403cb3a2 sub_140324820
 *   0x1403cb3e0 sub_140324c10
 *   0x1403cb3f8 __security_check_cookie
 *   0x1403cb420 void std::_Throw_Cpp_error(int) (import)
 *   0x1403cb42b void std::_Throw_Cpp_error(int) (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: void sub_1403cb190(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cb190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint32_t f0x4b0_32;
    uint32_t f0x4b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb190_1) == 1208, "");

struct s_1403cb190_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb190_32) == 96, "");

struct s_1403cb190_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cb190_33) == 12, "");

// 0x1403cb190 sub_1403cb190 (673 bytes)
// likely: that there is no result (heuristic)
void sub_1403cb190(void *a1, struct s_1403cb190_1 *a2, void *a3)
{
    struct s_1403cb190_32 *gs_base; // = gs_base at entry
    uint64_t v1, v8, v9, v11, v13, v16, v17, v20, v21, v24;
    void *v2, *v3, *v6, *v14, *v18, *v19, *v22, *v23;
    int32_t v4, v7;
    uint32_t v5, v10, v12;
    bool v15;
    uint64_t local_128;
    uint8_t local_120;
    uint8_t local_118[192];
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    v1 = (uint64_t)*(uint32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 8) * 208;
    v2 = a1 + 96 + v1;
    v3 = v2 + 200;
    v4 = *(uint32_u *)v3;
    v5 = v4 + 1;
    *(uint32_u *)v3 = v5;
    v6 = v2 + 204;
    v7 = *(uint32_u *)v6;
    if ((int32_t)v5 > v7) {
        if (v5 > 24) {
            v8 = sub_1402d7bd0(v5, (uint32_t)v7, 8);
        } else {
            v8 = 24;
        }
        *(uint32_u *)v6 = v8;
        sub_1403da200(v2, (uint32_t)v4, (uint32_t)v8, 8);
    }
    v9 = *(uint64_u *)(v2 + 192);
    *(ptr_u *)(((v9 == 0 ? (uint64_t)v2 : 0) | v9) + ((int64_t)v4 << 3)) = a3;
    if (*(uint32_u *)v3 != 24) {
        return;
    }
    sub_1403c59a0(local_118, v2);
    local_48 = 0;
    local_40 = (uint64_t)a1;
    local_38 = (uint64_t)a2;
    a2->f0x4b4_32 = a2->f0x4b4_32 + 1;
    v10 = a2->f0x4b0_32;
    a2->f0x4b0_32 = v10 + 1;
    v11 = 0;
    for (;;) {
        v12 = v10 + v11;
        v13 = v12 / 6;
        v14 = (void *)a2 + (uint64_t)(v12 % 6) * 200;
        local_128 = (uint64_t)v14;
        v15 = (uint32_t)_Mtx_trylock(v14, v13) /* likely */ == 0;
        local_120 = v15;
        if (v15) {
            v16 = sub_1403c5560(v14, local_118, &local_128);
            if (local_120 != 0) {
                _Mtx_unlock(local_128) /* likely */;
            }
            if ((uint8_t)v16 != 0) break;
        }
        if ((uint32_t)v11 == 191) {
            v17 = v10 / 6;
            v18 = (void *)a2 + (uint64_t)(v10 % 6) * 200;
            local_128 = (uint64_t)v18;
            local_120 = 0;
            if ((uint32_t)_Mtx_lock(v18, v17) /* likely */ != 0) {
                std__Throw_Cpp_error(5) /* likely */;
                __trap("bp");
            }
            v19 = v18 + 76;
            if (*(uint32_u *)v19 == 0x7fffffff) {
                *(uint32_u *)v19 = 0x7ffffffe;
                std__Throw_Cpp_error(6) /* likely */;
                __trap("bp");
            }
            local_120 = 1;
            sub_1403c5560(v18, local_118, &local_128);
            if (local_120 == 0) break;
            _Mtx_unlock(local_128) /* likely */;
            break;
        }
        v11 = (uint32_t)v11 + 1;
    }
    sub_1403dcbe0(a2);
    local_50 = 0;
    v20 = local_58;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    v21 = v1 + (uint64_t)a1;
    *(uint32_u *)(v21 + 296) = 0;
    v22 = (void *)(v21 + 300);
    if (*(uint32_u *)v22 != 24) {
        *(uint32_u *)v22 = 24;
        v23 = (void *)(v21 + 288);
        v24 = *(uint64_u *)v23;
        if (v24 != 0) {
            *(uint64_u *)v23 = sub_140324c10(v24, 0, 8) /* likely */;
        }
    }
    return;
}
