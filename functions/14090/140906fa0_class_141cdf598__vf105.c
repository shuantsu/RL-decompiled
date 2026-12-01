/* class_141cdf598::vf105 @ 0x140906fa0
 * name: class_141cdf598::vf105 (vtable); C name class_141cdf598__vf105
 * 185 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140906fe2 sub_14097d060
 *   0x140907027 sub_140968710
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cdf598 (slot 105, overrides sub_14028edf0; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 105 of 0x141cdf598 vtable_141cdf598 [code]
 *   slot 105 of 0x141ee5020 vtable_141ee5020 [code]
 *   slot 105 of 0x141ee55e0 vtable_141ee55e0 [code]
 *   slot 105 of 0x141ee5ba0 vtable_141ee5ba0 [code]
 *   slot 105 of 0x141ee6160 vtable_141ee6160 [code]
 *   slot 105 of 0x141ee6720 vtable_141ee6720 [code]
 *   slot 105 of 0x141ee6ce0 vtable_141ee6ce0 [code]
 *   slot 105 of 0x141eecea0 vtable_141eecea0 [code]
 * interface:
 *   signature: i8@rax class_141cdf598__vf105(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cdf598; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x2f0_64, f0x4fc_8, f0x5a0_64 */

struct s_140968710_0; /* likely: accessed elsewhere (types.h) */

struct s_14097d060_0; /* likely: accessed elsewhere (types.h) */

struct s_140906fa0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[856];
    uint8_t f0x358_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140906fa0_32) == 857, "");

// 0x140906fa0 class_141cdf598__vf105 (185 bytes)
// likely: the result (heuristic)
int8_t class_141cdf598__vf105(struct class_141cdf598 *this, struct s_140968710_0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14097d060_0 *v1;
    uint32_t v2;
    bool v3;
    struct s_140906fa0_32 *v4;

    v1 = (struct s_14097d060_0 *)this->f0x2f0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (uint32_t)sub_14097d060(v1, a2, this, a3, a4) == 0;
        if (v3) {
            return v3 == 0;
        }
        v2 = v3;
    }
    if (this->f0x5a0_64 == 0) {
        return v2 == 0;
    }
    if ((this->f0x4fc_8 & 1) == 0) {
        return v2 == 0;
    }
    v4 = (struct s_140906fa0_32 *)this->f0x280_64;
    if (v4 == NULL || (v4->f0x358_8 & 1) == 0) {
        return v2 == 0;
    }
    v2 = (uint32_t)sub_140968710(a2, this, a3, a4) == 0;
    return v2 == 0;
}
