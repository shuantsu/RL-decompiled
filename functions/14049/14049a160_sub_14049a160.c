/* sub_14049a160 @ 0x14049a160
 * 261 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049a1cd sub_1402d7bd0
 *   0x14049a1f5 sub_140324c10
 *   0x14049a206 sub_1402d58b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f4d00 g_1424f4d00 read|write 8
 *   0x1424f4d08 g_1424f4d08 read|write 4
 *   0x1424f4d0c g_1424f4d0c read|write 4
 *   0x1424f4d10 g_1424f4d10 addr|arg
 *   0x1424f4d20 g_1424f4d20 read 8
 *   0x1424f4d30 g_1424f4d30 read|write 4
 *   0x1424f4d34 g_1424f4d34 read|write 4
 * class: class_141ba3a70 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14049a160(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba3a70; /* likely: a class, its layout is in types.h; fields used here: f0x18_32 */

// 0x14049a160 sub_14049a160 (261 bytes)
// likely: that there is no result (heuristic)
void sub_14049a160(struct class_141ba3a70 *this)
{
    int32_t v1, v3, v4;
    uint32_t v2;
    uint64_t v5, v6, v7, v10, v11;
    void *v8, *v9;

    v1 = *(uint32_u *)&g_1424f4d34;
    if (v1 < 1) {
        v2 = *(uint32_u *)&g_1424f4d08;
        v3 = *(uint32_u *)&g_1424f4d0c;
        v4 = v2 + 1;
        *(uint32_u *)&g_1424f4d08 = v4;
        if (v4 > v3) {
            v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
            v6 = *(uint64_u *)&g_1424f4d00;
            *(uint32_u *)&g_1424f4d0c = v5;
            if (v6 != 0 || (int32_t)v5 >= 1) {
                *(uint64_u *)&g_1424f4d00 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
            }
        }
        sub_1402d58b0(&g_1424f4d10, 1);
        v7 = v2;
        v8 = *(ptr_u *)&g_1424f4d00;
    } else {
        v7 = *(int32_u *)&g_1424f4d30;
        v8 = *(ptr_u *)&g_1424f4d00;
        *(uint32_u *)&g_1424f4d30 = *(uint32_u *)(v8 + (v7 << 3));
        *(uint32_u *)&g_1424f4d34 = v1 - 1;
    }
    v9 = v8 + ((int64_t)(int32_t)v7 << 3);
    v10 = *(uint64_u *)&g_1424f4d20;
    v11 = ((v10 == 0 ? (uint64_t)&g_1424f4d10 : 0) | v10) + ((int64_t)((int32_t)v7 / 32) << 2);
    *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << ((uint8_t)v7 & 0x1f));
    if (v9 != NULL) {
        *(ptr_u *)v9 = this;
    }
    this->f0x18_32 = v7;
    return;
}
