/* sub_140155da0 @ 0x140155da0
 * 242 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140155ea0, unwind sub_140155ed0, unwind sub_140155ef0, unwind sub_140155f10
 * calls:
 *   0x140155de7 _Mtx_lock (import)
 *   0x140155e05 sub_14038f5c0
 *   0x140155e11 sub_1401557b0
 *   0x140155e28 _Mtx_unlock (import)
 *   0x140155e42 sub_14170a484
 *   0x140155e5e _Mtx_init_in_situ (import)
 *   0x140155e6a atexit
 *   0x140155e76 sub_14170a418
 *   0x140155e82 void std::_Throw_C_error(int) (import)
 *   0x140155e8b void std::_Throw_C_error(int) (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f188 g_14251f188 arg
 *   0x14251f1d8 g_14251f1d8 read|arg 4
 *   0x14251f1e0 g_14251f1e0 read|write 8
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_140155da0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140155da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155da0_32) == 96, "");

struct s_140155da0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155da0_33) == 100, "");

// 0x140155da0 sub_140155da0 (242 bytes)
// likely: the result (heuristic)
void *sub_140155da0(void)
{
    struct s_140155da0_32 *gs_base; // = gs_base at entry
    void *v1;
    uint32_t v2, v3;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251f1d8 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251f1d8);
        if (*(uint32_u *)&g_14251f1d8 == -1) {
            _Mtx_init_in_situ(&g_14251f188, 2) /* likely */;
            atexit(sub_140155d50);
            sub_14170a418(&g_14251f1d8);
        }
    }
    v1 = *(ptr_u *)&g_14251f1e0;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (uint32_t)_Mtx_lock(&g_14251f188) /* likely */;
    if (v2 != 0) {
        std__Throw_C_error(v2) /* likely */;
        __trap("ud");
    }
    v1 = *(ptr_u *)&g_14251f1e0;
    if (v1 == NULL) {
        v1 = (void *)sub_14038f5c0(8) /* likely */;
        local_20 = (uint64_t)v1;
        sub_1401557b0(v1);
        *(ptr_u *)&g_14251f1e0 = v1;
    }
    v3 = (uint32_t)_Mtx_unlock(&g_14251f188) /* likely */;
    if (v3 != 0) {
        std__Throw_C_error(v3) /* likely */;
        __trap("ud");
    }
    return v1;
}
