/* sub_141321e00 @ 0x141321e00
 * 305 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141321e10 __chkstk
 *   0x141321e4c sub_141215d50
 *   0x141321e99 memset (import)
 *   0x141321eb2 sub_141215d50
 *   0x141321ec8 sub_141215c30
 *   0x141321ee4 sub_141215c30
 *   0x141321efa dsa_setup_md
 *   0x141321f17 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f5aa10 "properties"
 * interface:
 *   signature: i32@rax sub_141321e00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141322020_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413220f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

// 0x141321e00 sub_141321e00 (305 bytes)
// likely: the result (heuristic)
int32_t sub_141321e00(struct s_1413220f0_0 *a1, void *a2)
{
    struct s_141215c30_0 *v1;
    struct s_141215c30_0 *v2;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint16_t local_128;
    uint8_t local_118[256];

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    v1 = (struct s_141215c30_0 *)sub_141215d50(a2, "digest");
    if (v1 == NULL) {
        return 1;
    }
    local_158 = 0;
    local_150 = 0;
    local_148 = 0;
    local_140 = 0;
    local_138 = 0;
    local_130 = 0;
    local_128 = 0;
    local_168 = (uint64_t)&local_158;
    memset(local_118, 0, 256) /* likely */;
    local_160 = (uint64_t)local_118;
    v2 = (struct s_141215c30_0 *)sub_141215d50(a2, "properties");
    if ((uint32_t)sub_141215c30(v1, &local_168, 50) == 0) {
        return 0;
    }
    if (v2 != NULL) {
        if ((uint32_t)sub_141215c30(v2, &local_160, 256) == 0) {
            return 0;
        }
    }
    if ((uint32_t)dsa_setup_md(a1, &local_158, local_118) != 0) {
        return 1;
    }
    return 0;
}
