/* sub_140fba640 @ 0x140fba640
 * 138 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fba6bf (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_140fba640(i64 a0@rcx)  [parameters at least these (an indirect call or code the analysis does not follow may also read rdx, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0xb8_64 */

struct class_141f1cf78; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

// 0x140fba640 sub_140fba640 (138 bytes)
// likely: that there is no result (heuristic)
void sub_140fba640(struct class_141f17d80 *a1)
{
    struct class_141f1cf78 *v1;
    uint32_t v2, v7;
    uint128_t v3;
    void *v4;
    uint8_t v5;
    uint64_t v6, v8;
    uint8_t local_18[8];
    uint32_t local_10;

    v1 = (struct class_141f1cf78 *)a1->f0xb8_64;
    v2 = (local_10 & 0xffffff71) | 0x71;
    local_10 = v2;
    if (v1 == NULL) {
        v3 = 0x3f800000;
        a1->vt->vf23__purecall(a1, v3, local_18, 1, a1, v2) /* likely */;
        return;
    }
    v4 = (void *)v1->f0x18_64;
    if (v4 == NULL) {
        v3 = 0x3f800000;
        a1->vt->vf23__purecall(a1, v3, local_18, 1, a1, v2) /* likely */;
        return;
    }
    v5 = *(uint8_t *)v4;
    v6 = 0;
    for (;;) {
        v7 = v6 + 1;
        if (*(uint8_t *)(v4 + v7) == 7) break;
        if (v7 >= v5) {
            v3 = 0x3f800000;
            a1->vt->vf23__purecall(a1, v3, local_18, 1, a1, v2) /* likely */;
            return;
        }
        v6 = v7;
    }
    v8 = ((uint64_t)(uint32_t)v6 << 4) + ((((uint64_t)v5 + 8) & 0xfffffff8) + (uint64_t)v4);
    if (v8 == 0) {
        v3 = 0x3f800000;
    } else {
        v3 = *(uint32_u *)v8;
    }
    a1->vt->vf23__purecall(a1, v3, local_18, 1, a1, v2) /* likely */;
    return;
}
