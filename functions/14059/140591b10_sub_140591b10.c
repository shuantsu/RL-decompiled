/* sub_140591b10 @ 0x140591b10
 * 422 bytes, 14 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140591b40 sub_1403ada40
 *   0x140591b6c sub_1403b9410
 *   0x140591b90 sub_140337760
 *   0x140591ba9 sub_140337730
 *   0x140591bb9 (indirect)
 *   0x140591bc8 sub_140324820
 *   0x140591bdf sub_1403ab3f0
 *   0x140591c0a sub_140396550
 *   0x140591c1f sub_140324820
 *   0x140591c3d sub_14063d6b0
 *   0x140591c49 sub_14063f920
 *   0x140591c55 sub_1403ada40
 *   0x140591c83 sub_1403b9410
 *   0x140591c9d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c03640 u"Invalid movie stream data for %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424fb460 g_1424fb460 read|write 8
 * interface:
 *   signature: void sub_140591b10(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c08658; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_64 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5d3a0; /* likely: a class, its layout is in types.h */

struct s_140591b10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140591b10_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140591b10 sub_140591b10 (422 bytes)
// likely: that there is no result (heuristic)
void sub_140591b10(struct class_141c08658 *a1)
{
    struct s_1403b9410_0 *v1;
    struct class_141b5d3a0 *v2;
    void *v3, *v4, *v12;
    uint64_t v5, v6, v8, v9;
    struct s_140591b10_32 *v7;
    struct class_141b5e8a8 *v10;
    struct class_141b5d3a0 *v11;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1403b9410_0 *)a1->f0x160_64;
    if (v1 != NULL) {
        shadow_0 = 0;
        v2 = (struct class_141b5d3a0 *)sub_1403ada40();
        a1->f0x168_64 = sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    }
    if (a1->f0x168_64 != 0) {
        shadow_0 = 0;
        v3 = (void *)a1 + 376;
        sub_140337760(v3, &shadow_0, 1);
        v4 = (void *)a1->f0x168_64;
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 664);
        v6 = sub_140337730(v3);
        if ((uint32_t)((fn_t)v5)(v4, shadow_0, (uint32_t)v6) /* likely */ != 0) {
            return;
        }
        sub_140324820(shadow_0) /* likely */;
    }
    v7 = (struct s_140591b10_32 *)sub_1403ab3f0(a1, &local_28, 0);
    if (v7->f0x8_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = v7->f0x0_64;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Invalid movie stream data for %s", v8) /* likely */;
    local_20 = 0;
    v9 = local_28;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    shadow_0 = 0;
    v10 = *(ptr_u *)&g_1424fb460;
    if (v10 == NULL) {
        *(uint64_u *)&g_1424fb460 = sub_14063d6b0(u"Engine");
        sub_14063f920();
        v10 = *(ptr_u *)&g_1424fb460;
    }
    v11 = (struct class_141b5d3a0 *)sub_1403ada40();
    v12 = (void *)sub_1403b9410(v10, v11, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    a1->f0x168_64 = (uint64_t)v12;
    VCALL(v12, 83)(v12, 0, 0) /* likely */;
    return;
}
