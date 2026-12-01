/* class_141be84b0::vf45 @ 0x1405409f0
 * name: class_141be84b0::vf45 (vtable); C name class_141be84b0__vf45
 * 164 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140540a04 class_141bab880::vf45
 *   0x140540a1b sub_1403ad960
 *   0x140540a3e sub_140398300
 *   0x140540a50 sub_1403902f0
 *   0x140540a65 sub_140324820
 *   0x140540a7e sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141be3cf0 u"FixProcBuildingLODs %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141be84b0 (slot 45, overrides class_141bab880::vf45) [likely]
 * vtable slots:
 *   slot 45 of 0x141be84b0 vtable_141be84b0 [code]
 * interface:
 *   signature: void class_141be84b0__vf45(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be84b0; /* likely: a class, its layout is in types.h */

struct s_1405409f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405409f0_32) == 12, "");

// 0x1405409f0 class_141be84b0__vf45 (164 bytes)
// likely: that there is no result (heuristic)
void class_141be84b0__vf45(struct class_141be84b0 *this)
{
    void *v1;
    struct s_1405409f0_32 *v2;
    uint64_t v3, v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    class_141bab880__vf45((struct class_141bab880 *)this);
    v1 = *(ptr_u *)&g_1424fb810;
    v2 = (struct s_1405409f0_32 *)sub_1403ad960(this, &local_18, 0);
    if (v2->f0x8_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x0_64;
    }
    sub_140398300(&local_28, u"FixProcBuildingLODs %s", v3) /* likely */;
    sub_1403902f0(v1 + 1912, &local_28);
    local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
