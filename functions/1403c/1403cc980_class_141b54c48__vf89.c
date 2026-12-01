/* class_141b54c48::vf89 @ 0x1403cc980
 * name: class_141b54c48::vf89 (vtable); C name class_141b54c48__vf89
 * 249 bytes, 13 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cc9ee (indirect)
 *   0x1403cca03 sub_140398f40
 *   0x1403cca27 sub_140398300
 *   0x1403cca35 sub_1402d5010
 *   0x1403cca4a sub_140324820
 *   0x1403cca63 sub_140324820
 * tail calls:
 *   sub_1402d50b0
 *   sub_1402d50b0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b73cd0 u"\"%s\""
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 * class: class_141b54c48 (slot 89, overrides class_141a8bc00::vf89) [likely]
 * vtable slots:
 *   slot 89 of 0x141b54c48 vtable_141b54c48 [code]
 * interface:
 *   signature: void class_141b54c48__vf89(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i8 a5@stack+0x30)  [parameters at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cc980_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cc980_2) == 12, "");

struct s_1402d5010_0; /* likely: accessed elsewhere (types.h) */

struct class_141b54c48; /* likely: a class, its layout is in types.h */

struct s_1403cc980_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cc980_32) == 12, "");

// 0x1403cc980 class_141b54c48__vf89 (249 bytes)
// likely: that there is no result (heuristic)
void class_141b54c48__vf89(struct class_141b54c48 *this, struct s_1402d5010_0 *a2, struct s_1403cc980_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    void *v1;
    struct s_1403cc980_32 *v2;
    uint64_t v3, v4, v5;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if ((a6 & 2) == 0) {
        if (a3->f0x8_32 == 0) {
            sub_1402d50b0(a2, &g_141a682c0); return;
        }
        v1 = (void *)a3->f0x0_64;
        sub_1402d50b0(a2, v1); return;
    }
    if ((uint32_t)this->vt->vf96(this, a3, 0) /* likely */ == 0) {
        return;
    }
    v2 = (struct s_1403cc980_32 *)sub_140398f40(a3, &local_20, 0);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140398300(&local_30, u"\"%s\"", v3) /* likely */;
    sub_1402d5010(a2, &local_30);
    local_28 = 0;
    v4 = local_30;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_30 = 0;
    }
    local_18 = 0;
    v5 = local_20;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
