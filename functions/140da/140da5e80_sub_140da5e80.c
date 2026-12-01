/* sub_140da5e80 @ 0x140da5e80
 * 438 bytes, 17 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da5e9f sub_1403a40a0
 *   0x140da5ec5 (indirect)
 *   0x140da5ecc sub_140324e80
 *   0x140da5edd sub_1402d4220
 *   0x140da5f01 sub_1402d2f70
 *   0x140da5f1c sub_1402d7bd0
 *   0x140da5f3a sub_140324c10
 *   0x140da5f89 sub_140324820
 *   0x140da5f9f sub_140324820
 *   0x140da5fb1 enum AKRESULT AK::Monitor::AddTranslator(class AkErrorMessageTranslator*, bool)
 *   0x140da5fd7 sub_140396550
 *   0x140da5ff7 sub_140396550
 *   0x140da6005 sub_140324820
 *   0x140da6018 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e30e50 u"Starting AkProfiler Capture with path '%s'"
 *   0x141e30ed0 u"Error: StartProfilerCapture() failed, with path '%s' returne..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_140da5e80()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140da5e80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da5e80_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da5e80 sub_140da5e80 (438 bytes)
// likely: that there is no result (heuristic)
void sub_140da5e80(void)
{
    void *v1, *v7, *v9;
    struct s_140da5e80_32 *v2;
    int32_t v3, v5, v6;
    uint32_t v4, v11;
    uint64_t v8, v10, v12, v13, v14, v16;
    struct s_140396550_0 *v15;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    sub_1403a40a0(&local_58);
    v1 = *(ptr_u *)&g_1423b8e88;
    VCALL(v1, 11)(v1, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, 0) /* likely */;
    v2 = (struct s_140da5e80_32 *)sub_1402d4220(&local_58, &local_48, sub_140324e80(&local_38));
    v3 = v2->f0x8_32;
    v4 = (int32_t)-(int32_t)(v3 != 0) + 6;
    sub_1402d2f70(&local_68, v2, v4);
    v5 = local_60 + v4;
    local_60 = v5;
    v6 = local_5c;
    if (v5 <= v6) {
        v7 = (void *)local_68;
    } else {
        v8 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
        local_5c = v8;
        v7 = (void *)local_68;
        if (v7 != NULL || (int32_t)v8 >= 1) {
            v7 = (void *)sub_140324c10(v7, (uint32_t)(v8 << 1), 8) /* likely */;
            local_68 = (uint64_t)v7;
        }
    }
    v9 = v7 + ((int64_t)(v3 == 0 ? v3 : v3 - 1) << 1);
    *(uint64_u *)v9 = 0x6f00720070002e;
    *(uint32_u *)(v9 + 8) = 102;
    v10 = local_68;
    local_28 = v10;
    v11 = local_60;
    local_20 = v11;
    local_1c = local_5c;
    local_40 = 0;
    v12 = local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_38 = 0;
    }
    v14 = AK__Monitor__AddTranslator();
    v15 = *(ptr_u *)&g_1422b1420;
    if ((uint32_t)v14 != 1) {
        sub_140396550(v15, 767, u"Error: StartProfilerCapture() failed, with path '%s' returned AKRESULT '%d'", v11 != 0 ? v10 : (uint64_t)&g_141a682c0, (uint32_t)v14) /* likely */;
    } else {
        sub_140396550(v15, 760, u"Starting AkProfiler Capture with path '%s'", v11 != 0 ? v10 : (uint64_t)&g_141a682c0) /* likely */;
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v16 = local_58;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
