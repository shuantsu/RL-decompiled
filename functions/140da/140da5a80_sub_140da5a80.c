/* sub_140da5a80 @ 0x140da5a80
 * 227 bytes, 12 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5a98 sub_140da5960
 *   0x140da5b00 (indirect)
 *   0x140da5b10 sub_1403ac8d0
 *   0x140da5b1d sub_1403ac8d0
 *   0x140da5b34 enum AKRESULT AK::SoundEngine::SetSwitch(wchar_t const*, wchar_t const*, uint64_t)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da5a80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d97d30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140da5a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5a80_0) == 340, "");

struct s_140da5a80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5a80_32) == 1888, "");

// 0x140da5a80 sub_140da5a80 (227 bytes)
// likely: that there is no result (heuristic)
void sub_140da5a80(struct s_140da5a80_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v4, v7, v8;
    int32_t v2, v9;
    void *v3, *v6;
    struct s_140da5a80_32 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint32_t)sub_140da5960((void *)a1 + 168, a2, a3) == 0) {
        return;
    }
    if ((int32_t)a1->f0x150_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)a1->f0x148_64;
        shadow_0 = a3;
        shadow_3 = a2;
        v4 = *(uint64_u *)(v3 + v1);
        v5 = *(ptr_u *)&g_1424fb810;
        if (v5 == NULL) goto continue_b8;
        v6 = (void *)v5->f0x758_64;
        if (v6 == NULL) goto continue_b8;
        if (VCALL(v6, 86)(v6) /* likely */ == 0) goto continue_b8;
        v7 = sub_1403ac8d0(&shadow_0);
        v8 = sub_1403ac8d0(&shadow_3);
        if (*(uint8_t *)&g_142510000 != 0) {
            AK__SoundEngine__SetSwitch_wchar_t_const_ptr_wchar_t_const_ptr_uint64_t(v8, v7, v4);
        }
    continue_b8:
        v9 = v2 + 1;
        v1 = v1 + 8;
        v2 = v9;
    } while (v2 < (int32_t)a1->f0x150_32);
    return;
}
