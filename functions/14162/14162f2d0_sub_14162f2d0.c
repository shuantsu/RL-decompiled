/* sub_14162f2d0 @ 0x14162f2d0
 * 186 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14162f32c sub_141669d30
 *   0x14162f346 sub_14162ecd0
 *   0x14162f350 sub_141669d30
 *   0x14162f369 sub_141621630
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420533e0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14162f2d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420533e0; /* likely: a class, its layout is in types.h */

struct s_14162ecd0_0; /* likely: accessed elsewhere (types.h) */

struct s_141621630_1; /* likely: accessed elsewhere (types.h) */

struct s_141621630_0; /* likely: accessed elsewhere (types.h) */

// 0x14162f2d0 sub_14162f2d0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_14162f2d0(struct class_1420533e0 *this)
{
    void *v1;
    uint32_t v2, v5;
    struct s_14162ecd0_0 *v3;
    struct s_141621630_1 *v4;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)this + 136;
    v2 = 0;
    do {
        local_30 = (uint64_t)v1;
        local_10 = v2;
        local_38 = 0;
        local_18 = 0;
        local_28 = *(uint64_u *)(v1 + (int64_t)(int32_t)v2 * 24);
        local_20 = 0;
        v3 = (struct s_14162ecd0_0 *)sub_141669d30(&local_38);
        while (v3 != NULL) {
            sub_14162ecd0(v3, this);
            v3 = (struct s_14162ecd0_0 *)sub_141669d30(&local_38);
        }
        v4 = (struct s_141621630_1 *)local_18;
        if (v4 != NULL) {
            sub_141621630(local_30, v4);
        }
        v5 = v2 + 1;
        v2 = v5;
    } while (v2 < 6);
    return;
}
