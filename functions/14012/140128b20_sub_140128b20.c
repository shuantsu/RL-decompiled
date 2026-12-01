/* sub_140128b20 @ 0x140128b20
 * 228 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140128c10, unwind sub_140128c50, unwind sub_140128c70
 * calls:
 *   0x140128b6b _Mtx_lock (import)
 *   0x140128b83 sub_140129570
 *   0x140128b99 _Mtx_unlock (import)
 *   0x140128bb4 sub_14170a484
 *   0x140128bd0 _Mtx_init_in_situ (import)
 *   0x140128bdc atexit
 *   0x140128be8 sub_14170a418
 *   0x140128bf4 void std::_Throw_C_error(int) (import)
 *   0x140128bfd void std::_Throw_C_error(int) (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f010 g_14251f010 arg
 *   0x14251f060 g_14251f060 read|arg 4
 *   0x14251f068 g_14251f068 read|write 8
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_140128b20()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140128b20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140128b20_32) == 96, "");

struct s_140128b20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140128b20_33) == 100, "");

// 0x140128b20 sub_140128b20 (228 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140128b20(void)
{
    struct s_140128b20_32 *gs_base; // = gs_base at entry
    void *v1;
    uint32_t v2, v3;
    uint64_t local_20;

    local_20 = 0xfffffffffffffffe;
    if (*(int32_u *)&g_14251f060 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251f060);
        if (*(uint32_u *)&g_14251f060 == -1) {
            _Mtx_init_in_situ(&g_14251f010, 2) /* likely */;
            atexit(sub_140128960);
            sub_14170a418(&g_14251f060);
        }
    }
    v1 = *(ptr_u *)&g_14251f068;
    if (v1 != NULL) {
        return v1;
    }
    v2 = (uint32_t)_Mtx_lock(&g_14251f010) /* likely */;
    if (v2 != 0) {
        std__Throw_C_error(v2) /* likely */;
        __trap("ud");
    }
    v1 = *(ptr_u *)&g_14251f068;
    if (v1 == NULL) {
        v1 = (void *)sub_140129570();
        *(ptr_u *)&g_14251f068 = v1;
    }
    v3 = (uint32_t)_Mtx_unlock(&g_14251f010) /* likely */;
    if (v3 != 0) {
        std__Throw_C_error(v3) /* likely */;
        __trap("ud");
    }
    return v1;
}
