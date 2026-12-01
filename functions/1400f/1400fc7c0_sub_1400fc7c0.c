/* sub_1400fc7c0 @ 0x1400fc7c0
 * 774 bytes, 26 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1400fcae0, unwind sub_1400fcb20, unwind sub_1400fcb50, unwind sub_1400fcb90
 * calls:
 *   0x1400fc7f7 (indirect)
 *   0x1400fc80c sub_1400857c0
 *   0x1400fc84d sub_1400fda10
 *   0x1400fc85e sub_1400d6db0
 *   0x1400fc8c6 (indirect)
 *   0x1400fc8ee class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fc8fe _CxxThrowException (import)
 *   0x1400fc94d sub_14008bd30
 *   0x1400fc976 sub_1400fc7c0
 *   0x1400fc98e sub_14008be00
 *   0x1400fc9b5 sub_1400d75f0
 *   0x1400fc9e0 (indirect)
 *   0x1400fc9e9 sub_1400fbbc0
 *   0x1400fca19 (indirect)
 *   0x1400fca1f sub_1400feb60
 *   0x1400fca50 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fca60 _CxxThrowException (import)
 *   0x1400fca75 sub_14008be00
 *   0x1400fcaa2 class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fcab2 _CxxThrowException (import)
 *   0x1400fcabd class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400fcacd _CxxThrowException (import)
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142202438 g_142202438 arg
 *   0x14251bc60 g_14251bc60 arg
 * interface:
 *   signature: void sub_1400fc7c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400fcbd0_0 (likely: the first parameter of 5 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1400fc7c0 sub_1400fc7c0 (774 bytes)
// likely: that there is no result (heuristic)
void sub_1400fc7c0(void *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint64_t v3, v5;
    void *v4;
    uint8_t local_128[8];
    uint8_t local_e8[16];
    uint64_t local_98;
    uint8_t local_90;
    uint8_t local_8f;
    uint8_t local_88[16];
    uint32_t local_70;
    uint8_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50;
    uint8_t local_4f;
    uint16_t local_44;
    uint8_t local_41;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    VCALL(a1, 21)(a1, &local_41) /* likely */;
    v1 = local_41;
    sub_1400857c0(local_88, 0);
    local_70 = 0xffffffff;
    local_68 = 0;
    *(uint64_u *)local_88 = 0x142006420;
    *(uint64_u *)&local_88[8] = 0x142006590;
    local_60 = (uint64_t)a1;
    local_50 = 0;
    sub_1400fda10(local_88, v1);
    v2 = local_41;
    sub_1400d6db0(local_e8, 0);
    *(uint64_u *)local_e8 = 0x1420065b0;
    *(uint64_u *)&local_e8[8] = 0x142006720;
    local_98 = a2;
    local_90 = v2;
    local_8f = 0;
    if (local_4f == 0) {
        for (;;) {
            if (sub_14008bd30(local_60, local_128, 1) == 2) {
                if (*(uint16_u *)local_128 == 0) break;
            }
            for (;;) {
                sub_1400fc7c0(local_88, local_e8) /* likely */;
                if (local_4f == 0) break;
                if (local_58 == 0) goto break_b2;
            }
        }
    } else {
        *(uint64_u *)local_128 = local_58;
        VCALL(local_88, 32)(local_88, local_e8, local_128, &g_14251bc60, 1) /* likely */;
    }
break_b2:
    local_50 = 1;
    if (local_4f == 0) {
        if (sub_14008be00(local_60, &local_44, 1) != 2 || local_44 != 0) {
            class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_128);
            _CxxThrowException(local_128, &g_142202438) /* likely */;
            __trap("ud");
        }
    } else if (local_58 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_128);
        _CxxThrowException(local_128, &g_142202438) /* likely */;
        __trap("ud");
    }
    local_8f = 1;
    v3 = sub_1400d75f0(local_e8);
    v4 = (void *)local_98;
    *(uint8_t *)local_128 = local_90;
    VCALL(v4, 6)(v4, local_128, 1, 0, 1) /* likely */;
    sub_1400fbbc0(local_98, v3);
    v5 = local_98;
    *(uint64_u *)local_128 = 0xffffffffffffffff;
    VCALL(local_e8, 32)(local_e8, v5, local_128, &g_14251bc60, 1) /* likely */;
    sub_1400feb60(local_e8);
    *(uint64_u *)local_88 = 0x142006420;
    *(uint64_u *)&local_88[8] = 0x142006590;
    if (local_50 != 0) {
        return;
    }
    local_50 = 1;
    if (local_4f == 0) {
        if (sub_14008be00(local_60, local_128, 1) == 2) {
            if (*(uint16_u *)local_128 == 0) {
                return;
            }
        }
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_e8);
        _CxxThrowException(local_e8, &g_142202438) /* likely */;
        __trap("ud");
    }
    if (local_58 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)local_e8);
        _CxxThrowException(local_e8, &g_142202438) /* likely */;
        __trap("ud");
    }
    return;
}
