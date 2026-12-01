/* sub_140a7a800 @ 0x140a7a800
 * 284 bytes, 15 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7a82a sub_140398300
 *   0x140a7a848 wcslen (import)
 *   0x140a7a878 sub_140324c10
 *   0x140a7a894 memcpy (import)
 *   0x140a7a8ae sub_1403a6150
 *   0x140a7a8dc sub_14032f7f0
 *   0x140a7a8ef sub_140324820
 *   0x140a7a902 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b794c8 u"%u"
 *   0x141d2a7a0 u"VERTICES_PER_PRIMITIVE_INSTANCE"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140a7a800(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a7a800 sub_140a7a800 (284 bytes)
// likely: that there is no result (heuristic)
void sub_140a7a800(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140398300(&local_58, u"%u", 36) /* likely */;
    if (*(uint32_u *)local_50 == 0) {
        v1 = (void *)&g_141a682c0;
        v2 = 0;
    } else {
        v1 = (void *)local_58;
        if (v1 == NULL) {
            v2 = 0;
        } else if (*(uint16_u *)v1 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)(wcslen(v1) /* likely */ + 1);
        }
    }
    local_68 = 0;
    *(uint32_u *)local_60 = v2;
    *(uint32_u *)&local_60[4] = v2;
    if ((int32_t)v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        local_68 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, v1, (int64_t)(int32_t)v2 << 1) /* likely */;
    }
    sub_1403a6150(&shadow_2, u"VERTICES_PER_PRIMITIVE_INSTANCE", 1);
    local_48 = shadow_2;
    local_40 = v3;
    local_68 = 0;
    *(uint32_u *)local_38 = v2;
    *(uint32_u *)&local_38[4] = v2;
    *(uint64_u *)local_60 = 0;
    sub_14032f7f0(a2 + 96, shadow_1, &local_48, 0);
    *(uint64_u *)local_38 = 0;
    v4 = local_40;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v5 = local_58;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
