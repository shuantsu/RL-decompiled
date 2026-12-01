/* class_141b69fb0::vf89 @ 0x1403cc430
 * name: class_141b69fb0::vf89 (vtable); C name class_141b69fb0__vf89
 * 215 bytes, 12 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cc45b sub_1403c4d50
 *   0x1403cc467 sub_1402d5010
 *   0x1403cc482 (indirect)
 *   0x1403cc496 sub_1403c4d50
 *   0x1403cc4ba sub_140398300
 *   0x1403cc4c8 sub_1402d5010
 *   0x1403cc4dd sub_140324820
 *   0x1403cc4f6 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b73c88 u"\"%s\""
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * class: class_141b69fb0 (slot 89, overrides class_141a8bc00::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b69fb0 vtable_141b69fb0 [code]
 * interface:
 *   signature: void class_141b69fb0__vf89(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i8 a5@stack+0x30)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d5010_0; /* likely: accessed elsewhere (types.h) */

struct class_141b69fb0; /* likely: a class, its layout is in types.h */

struct s_1402d5010_1; /* likely: accessed elsewhere (types.h) */

struct s_1403cc430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cc430_32) == 12, "");

// 0x1403cc430 class_141b69fb0__vf89 (215 bytes)
// likely: that there is no result (heuristic)
void class_141b69fb0__vf89(struct class_141b69fb0 *this, struct s_1402d5010_0 *a2, void *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1403cc430_32 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = *(uint64_u *)a3;
    if ((a6 & 2) != 0) {
        if ((uint32_t)this->vt->vf96(this, a3, 0) /* likely */ == 0) {
            return;
        }
        v1 = (struct s_1403cc430_32 *)sub_1403c4d50(&shadow_2, &local_18);
        if (v1->f0x8_32 == 0) {
            v2 = (uint64_t)&g_141a682c0;
        } else {
            v2 = v1->f0x0_64;
        }
        sub_140398300(&local_28, u"\"%s\"", v2) /* likely */;
        sub_1402d5010(a2, &local_28);
        local_20 = 0;
        v3 = local_28;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            local_28 = 0;
        }
        local_10 = 0;
        v4 = local_18;
    } else {
        sub_1402d5010(a2, sub_1403c4d50(&shadow_2, &local_28));
        local_20 = 0;
        v4 = local_28;
    }
    if (v4 == 0) {
        return;
    }
    sub_140324820(v4) /* likely */;
    return;
}
