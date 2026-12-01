/* class_141ccea88::vf86 @ 0x14089ab90
 * name: class_141ccea88::vf86 (vtable); C name class_141ccea88__vf86
 * 236 bytes, 6 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089abbc sub_1403a9c70
 *   0x14089abcf (indirect)
 *   0x14089abea sub_14060dcb0
 *   0x14089abfb sub_140312940
 *   0x14089ac0f sub_1402d3fe0
 *   0x14089ac24 sub_140324820
 *   0x14089ac36 sub_140312940
 *   0x14089ac4a sub_1402d3fe0
 *   0x14089ac5f sub_140324820
 * tail calls:
 *   sub_14089ac80
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cb3828 "Loaded and Visible"
 *   0x141cb3840 "Beginning of Level"
 * globals:
 *   0x1424fbda0 g_1424fbda0 read 8
 * class: class_141ccea88 (slot 86, overrides sub_14089ac80) [likely]
 * vtable slots:
 *   slot 86 of 0x141ccea88 vtable_141ccea88 [code]
 * interface:
 *   signature: void class_141ccea88__vf86(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ccea88; /* likely: a class, its layout is in types.h; fields used here: f0x60_32, f0x100_64 */

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

// 0x14089ab90 class_141ccea88__vf86 (236 bytes)
// likely: that there is no result (heuristic)
void class_141ccea88__vf86(struct class_141ccea88 *this)
{
    uint64_t v1, v3, v5;
    struct s_1402d3fe0_1 *v2;
    struct s_1402d3fe0_1 *v4;
    uint64_t local_18;
    uint64_t local_10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (uint64_t)this->vt->vf67;
    ((fn_t)v1)(this, sub_1403a9c70(this, *(uint64_u *)&g_1424fbda0, 0), &shadow_0, 0) /* likely */;
    if ((int32_t)this->f0x60_32 >= (int32_t)shadow_0) {
        sub_14089ac80(this); return;
    }
    sub_14060dcb0((void *)this + 256, 1);
    v2 = (struct s_1402d3fe0_1 *)sub_140312940(&local_18, "Loaded and Visible");
    sub_1402d3fe0(this->f0x100_64 + 16, v2);
    local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    v4 = (struct s_1402d3fe0_1 *)sub_140312940(&local_18, "Beginning of Level");
    sub_1402d3fe0(this->f0x100_64 + 88, v4);
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    sub_14089ac80(this); return;
}
