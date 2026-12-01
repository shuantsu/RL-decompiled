/* sub_14160ba10 @ 0x14160ba10
 * 134 bytes, 12 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160ba46 sub_141543270
 *   0x14160ba6a (indirect)
 *   0x14160ba76 sub_14137b5a0
 *   0x14160ba84 sub_14135f700
 * tail calls:
 *   class_142037010::class_142037010 (2)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14160ba10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142037010; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x70_64, f0x80_64 */

struct s_14160ba10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160ba10_32) == 36, "");

struct s_14137b5a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x14160ba10 sub_14160ba10 (134 bytes)
// likely: that there is no result (heuristic)
void sub_14160ba10(struct class_142037010 *a1)
{
    struct s_14160ba10_32 *v1;
    uint32_t v2, v5;
    void *v3, *v4, *v6;
    struct s_14137b5a0_0 *v7;
    struct s_14135f700_0 *v8;

    v1 = (struct s_14160ba10_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            a1->f0x80_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (void *)(a1->f0x70_64 & 0xfffffffffffffffc);
    v4 = v3 + 8;
    v5 = *(uint32_u *)v4;
    *(uint32_u *)v4 = v5 - 1;
    if (v5 == 1) {
        v6 = *(ptr_u *)&g_14251f348;
        VCALL(v6, 12)(v6, v3) /* likely */;
    }
    v7 = (struct s_14137b5a0_0 *)a1->f0x60_64;
    if (v7 != NULL) {
        sub_14137b5a0(v7);
    }
    v8 = (struct s_14135f700_0 *)a1->f0x58_64;
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    class_142037010__ctor_2(a1); return;
}
