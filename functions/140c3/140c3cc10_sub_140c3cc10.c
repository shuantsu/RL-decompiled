/* sub_140c3cc10 @ 0x140c3cc10
 * 318 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3cc5d lstrlenW (import)
 *   0x140c3cc80 sub_14038f5c0
 *   0x140c3cc90 memset (import)
 *   0x140c3ccb4 WideCharToMultiByte (import)
 *   0x140c3ccea ordinal_10 (import)
 *   0x140c3cd1b sub_14038f780
 *   0x140c3cd3b __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_140c3cc10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c1e090_2 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c3cc10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3cc10_0) == 8, "");

// 0x140c3cc10 sub_140c3cc10 (318 bytes)
// likely: that there is no result (heuristic)
void sub_140c3cc10(struct s_140c3cc10_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5;
    uint32_t local_d8;
    uint8_t local_d4[132];
    uint64_t local_50;

    local_d8 = 0;
    if (a2 == 0) {
        local_50 = 0;
        v1 = 0;
    } else {
        v2 = lstrlenW(a2) /* likely */;
        v3 = (v2 << 1) + 2;
        if (v3 < 129) {
            v1 = (uint64_t)local_d4;
        } else {
            v1 = sub_14038f5c0(v3) /* likely */;
        }
        memset(v1, 0, v3) /* likely */;
        WideCharToMultiByte(local_d8, 0, a2, (uint32_t)v2, v1, v3, 0, 0) /* likely */;
        local_50 = v1;
    }
    v4 = ((fn_t)*(uint64_u *)&g_141a4be48)(v1) /* likely */;
    v5 = (void *)local_50;
    if (v5 != NULL) {
        *(uint8_t *)v5 = 0;
        if (local_50 != (uint64_t)local_d4) {
            sub_14038f780();
        }
    }
    if ((uint32_t)v4 != -1) {
        a1->f0x4_32 = v4;
    }
    *(uint32_u *)a3 = (uint32_t)v4 != -1;
    return;
}
