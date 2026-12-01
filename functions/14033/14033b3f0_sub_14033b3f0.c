/* sub_14033b3f0 @ 0x14033b3f0
 * 203 bytes, 14 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033b413 wcslen (import)
 *   0x14033b43e sub_140324c10
 *   0x14033b45b memcpy (import)
 *   0x14033b46c sub_140334bb0
 *   0x14033b482 sub_140324820
 *   0x14033b49f sub_1403a4e40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5bd70 u"Cache"
 * globals:
 *   0x1423de410 g_1423de410 read 4
 *   0x1423de430 g_1423de430 arg
 * interface:
 *   signature: i8@rax sub_14033b3f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14033b3f0 sub_14033b3f0 (203 bytes)
// likely: the result (heuristic)
int8_t sub_14033b3f0(void *a1)
{
    uint64_t v1, v2, v3;
    bool v4;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (a1 == NULL || *(uint16_u *)a1 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen() /* likely */ + 1);
    }
    local_18 = 0;
    local_10 = v1;
    local_c = v1;
    if ((int32_t)v1 < 1) {
        v2 = 0;
    } else {
        v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_18 = v2;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a1, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v3 = sub_140334bb0(&g_1423de430, &local_18);
    v4 = v3 != 0;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    if (!v4 && *(uint32_u *)&g_1423de410 != (uint32_t)v3) {
        sub_1403a4e40(a1, u"Cache");
    }
    return v4;
}
