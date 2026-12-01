/* sub_1405410d0 @ 0x1405410d0
 * 260 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405410df sub_1405395d0
 *   0x14054112d sub_140324c10
 *   0x140541150 memcpy (import)
 *   0x14054115f sub_1403ad960
 *   0x140541183 sub_140398300
 *   0x140541195 sub_1403902f0
 *   0x1405411aa sub_140324820
 *   0x1405411c3 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 *   0x141be4ab0 u"ProcBuildingUpdate %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1405410d0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405410d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
    uint8_t _pad_0x2d8[200];
    uint64_t f0x3a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405410d0_0) == 936, "");

// 0x1405410d0 sub_1405410d0 (260 bytes)
// likely: that there is no result (heuristic)
void sub_1405410d0(struct s_1405410d0_0 *a1)
{
    struct s_1405410d0_0 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v6, v7;
    int32_t v5;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1405410d0_0 *)sub_1405395d0(a1);
    if (a1 != v1 && (a1->f0x3a0_64 != 0 || a1->f0x2d0_64 != 0)) {
        v1 = a1;
    }
    v2 = *(ptr_u *)&g_1424fb810;
    if (v1 != NULL) {
        sub_1403ad960(v1, &local_28, 0);
        v3 = *(uint32_u *)local_20;
    } else {
        local_28 = 0;
        *(uint32_u *)local_20 = 5;
        *(uint32_u *)&local_20[4] = 5;
        v4 = sub_140324c10(v1, 10, 8) /* likely */;
        local_28 = v4;
        v5 = *(uint32_u *)local_20;
        if (v5 == 0) {
            v3 = v5;
        } else {
            memcpy(v4, u"None", (int64_t)v5 << 1) /* likely */;
            v3 = *(uint32_u *)local_20;
        }
    }
    sub_140398300(&local_18, u"ProcBuildingUpdate %s", v3 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
    sub_1403902f0(v2 + 1912, &local_18);
    local_10 = 0;
    v6 = local_18;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_20 = 0;
    v7 = local_28;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
