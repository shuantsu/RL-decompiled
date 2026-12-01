/* sub_140b6c1e0 @ 0x140b6c1e0
 * 208 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6c1fc (indirect)
 *   0x140b6c235 sub_1402d7bd0
 *   0x140b6c260 sub_140324c10
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500030 g_142500030 read|write 8
 *   0x142500038 g_142500038 read|write 4
 *   0x14250003c g_14250003c read|write 4
 * interface:
 *   signature: void sub_140b6c1e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5b760; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x348_64 */

// 0x140b6c1e0 sub_140b6c1e0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_140b6c1e0(struct class_141d5b760 *a1)
{
    int32_t v1, v2, v3;
    void *v4;
    uint64_t v5;

    if ((a1->f0x10_32 >> 9) & 1) {
        return;
    }
    a1->vt->vf90_DumpTempAllocsToFile(a1, 0) /* likely */;
    if (a1->f0x348_64 == 0) {
        a1->vt->vf88_DumpTempAllocsToFile(a1, 1) /* likely */; return;
    }
    v1 = *(uint32_u *)&g_14250003c;
    v2 = *(uint32_u *)&g_142500038;
    v3 = v2 + 1;
    *(uint32_u *)&g_142500038 = v3;
    if (v3 <= v1) {
        v4 = *(ptr_u *)&g_142500030;
    } else {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v1, 8);
        v4 = *(ptr_u *)&g_142500030;
        *(uint32_u *)&g_14250003c = v5;
        if (v4 != NULL || (int32_t)v5 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)(v5 << 3), 8) /* likely */;
            *(ptr_u *)&g_142500030 = v4;
        }
    }
    *(uint64_u *)(v4 + ((int64_t)v2 << 3)) = a1->f0x348_64;
    a1->f0x348_64 = 0;
    a1->vt->vf88_DumpTempAllocsToFile(a1, 1) /* likely */; return;
}
