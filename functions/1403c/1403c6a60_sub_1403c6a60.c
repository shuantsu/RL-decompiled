/* sub_1403c6a60 @ 0x1403c6a60
 * 354 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403c6ad9 _Mtx_trylock (import)
 *   0x1403c6af8 sub_1403c56b0
 *   0x1403c6b0c _Mtx_unlock (import)
 *   0x1403c6b4d _Mtx_lock (import)
 *   0x1403c6b71 sub_1403c56b0
 *   0x1403c6b83 _Mtx_unlock (import)
 *   0x1403c6bb1 void std::_Throw_Cpp_error(int) (import)
 *   0x1403c6bbc void std::_Throw_Cpp_error(int) (import)
 * tail calls:
 *   sub_1403dcbe0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403c6a60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403c6a60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1403c6a60_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6a60_0) == 16, "");

struct s_1403c6a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1200];
    uint32_t f0x4b0_32;
    uint32_t f0x4b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403c6a60_32) == 1208, "");

// 0x1403c6a60 sub_1403c6a60 (354 bytes)
// likely: that there is no result (heuristic)
void sub_1403c6a60(struct s_1403c6a60_0 *a1, uint32_t a2)
{
    struct s_1403c6a60_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v8, v9;
    void *v6, *v10, *v11;
    bool v7;
    uint64_t local_38;
    uint8_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1403c6a60_32 *)a1->f0x0_64;
    local_28 = a2;
    local_20 = 0;
    local_18 = a1->f0x8_64;
    local_10 = (uint64_t)v1;
    v1->f0x4b4_32 = v1->f0x4b4_32 + 1;
    v2 = v1->f0x4b0_32;
    v1->f0x4b0_32 = v2 + 1;
    v3 = 0;
    for (;;) {
        v4 = v2 + v3;
        v5 = v4 / 6;
        v6 = (void *)v1 + (uint64_t)(v4 % 6) * 200;
        local_38 = (uint64_t)v6;
        v7 = (uint32_t)_Mtx_trylock(v6, v5) /* likely */ == 0;
        local_30 = v7;
        if (v7) {
            v8 = sub_1403c56b0(v6, &local_28, &local_38);
            if (local_30 != 0) {
                _Mtx_unlock(local_38) /* likely */;
            }
            if ((uint8_t)v8 != 0) break;
        }
        if ((uint32_t)v3 == 191) {
            v9 = v2 / 6;
            v10 = (void *)v1 + (uint64_t)(v2 % 6) * 200;
            local_38 = (uint64_t)v10;
            local_30 = 0;
            if ((uint32_t)_Mtx_lock(v10, v9) /* likely */ != 0) {
                std__Throw_Cpp_error(5) /* likely */;
                __trap("bp");
            }
            v11 = v10 + 76;
            if (*(uint32_u *)v11 == 0x7fffffff) {
                *(uint32_u *)v11 = 0x7ffffffe;
                std__Throw_Cpp_error(6) /* likely */;
                __trap("bp");
            }
            local_30 = 1;
            sub_1403c56b0(v10, &local_28, &local_38);
            if (local_30 == 0) break;
            _Mtx_unlock(local_38) /* likely */;
            break;
        }
        v3 = (uint32_t)v3 + 1;
    }
    sub_1403dcbe0(v1); return;
}
