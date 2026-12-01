/* sub_14039d880 @ 0x14039d880
 * 151 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039d8a3 wcslen (import)
 *   0x14039d8ea sub_140324cb0
 *   0x14039d8fc (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b66c10 u"%s\\%s%04X%s"
 *   0x141b66c28 u"%s%s%04X%s"
 *   0x141b66c40 u".tmp"
 * globals:
 *   0x141b66c4c g_141b66c4c arg
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423f1dc8 g_1423f1dc8 read|write 4
 * interface:
 *   signature: void sub_14039d880(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14039d880 sub_14039d880 (151 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14039d880(void *a1, void *a2, uint64_t a3)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    do {
        v1 = (uint32_t)wcslen() /* likely */;
        if (v1 >= 1) {
            if (*(uint16_u *)(a1 + ((int64_t)v1 << 1) - 2) != 92) {
                v2 = (uint64_t)u"%s\\%s%04X%s";
                goto continue_b4;
            }
        }
        v2 = (uint64_t)u"%s%s%04X%s";
    continue_b4:
        v3 = *(uint32_u *)&g_1423f1dc8;
        *(uint32_u *)&g_1423f1dc8 = v3 + 1;
        sub_140324cb0(a2, v2, a1, &g_141b66c4c, v3, u".tmp") /* likely */;
        v4 = *(ptr_u *)&g_1423b8e88;
    } while ((int64_t)VCALL(v4, 24)(v4, a2) /* likely */ > 0);
    return;
}
