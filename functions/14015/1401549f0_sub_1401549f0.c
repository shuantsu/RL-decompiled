/* sub_1401549f0 @ 0x1401549f0
 * 195 bytes, 3 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140154ac0, unwind sub_140154b00
 * calls:
 *   0x140154a2b sub_1400f90a0
 *   0x140154a35 sub_14038f5c0
 *   0x140154a86 sub_140158280
 *   0x140154aa7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142004a0f "DecodingLookupArray"
 *   0x142004a23 "Log2Base"
 * globals:
 *   0x141ffeec8 g_141ffeec8 addr|stored
 *   0x141fff5f0 g_141fff5f0 stored
 *   0x142001850 g_142001850 stored
 *   0x1420071c0 g_1420071c0 stored
 * interface:
 *   signature: i64@rax sub_1401549f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140158280_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140158280_0; /* likely: accessed elsewhere (types.h) */

struct class_141fff5f0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_16, f0x18_64, f0x20_32 */

// 0x1401549f0 sub_1401549f0 (195 bytes)
// likely: the result (heuristic)
uint64_t sub_1401549f0(struct s_140158280_0 *a1, uint64_t a2)
{
    struct class_141fff5f0 *v1;
    struct class_141fff5f0 *v2;
    uint64_t v3;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    local_48 = (uint64_t)&g_1420071c0;
    sub_1400f90a0(&local_40, "DecodingLookupArray", &local_48, 0);
    v1 = (struct class_141fff5f0 *)sub_14038f5c0(40) /* likely */;
    v1->f0x8_64 = (uint64_t)"Log2Base";
    v1->f0x10_16 = 1;
    v1->vt = (void *)&g_141fff5f0;
    v1->f0x20_32 = 4;
    v1->f0x18_64 = local_38;
    local_38 = (uint64_t)v1;
    local_30 = 1;
    local_60 = (uint64_t)&g_142001850;
    local_58 = a2;
    local_50 = (uint64_t)&local_40;
    sub_140158280(a1, &local_60);
    local_40 = (uint64_t)&g_141ffeec8;
    v2 = (struct class_141fff5f0 *)local_38;
    if (v2 == NULL) {
        v3 = (uint64_t)&g_141ffeec8;
    } else {
        v3 = v2->vt->vf0(v2, 1) /* likely */;
    }
    return v3;
}
