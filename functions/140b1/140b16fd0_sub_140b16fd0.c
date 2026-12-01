/* sub_140b16fd0 @ 0x140b16fd0
 * 162 bytes, 9 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b16fee (indirect)
 *   0x140b17019 sub_1402d7bd0
 *   0x140b17041 sub_140324c10
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425091b0 g_1425091b0 read|write 8
 *   0x1425091b8 g_1425091b8 read|write 4
 *   0x1425091bc g_1425091bc read|write 4
 * class: class_141d470c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140b16fd0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d470c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140b16fd0 sub_140b16fd0 (162 bytes)
// likely: that there is no result (heuristic)
void sub_140b16fd0(struct class_141d470c0 *this)
{
    int32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;

    if (this == NULL) {
        return;
    }
    this->vt->vf8(this, 1) /* likely */;
    this->f0x8_64 = 0;
    v1 = *(uint32_u *)&g_1425091b8;
    v2 = *(uint32_u *)&g_1425091bc;
    v3 = v1 + 1;
    *(uint32_u *)&g_1425091b8 = v3;
    if (v3 <= v2) {
        v4 = *(ptr_u *)&g_1425091b0;
    } else {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 8);
        v4 = *(ptr_u *)&g_1425091b0;
        *(uint32_u *)&g_1425091bc = v5;
        if (v4 != NULL || (int32_t)v5 >= 1) {
            v6 = sub_140324c10(v4, (uint32_t)(v5 << 3), 8) /* likely */;
            *(uint64_u *)&g_1425091b0 = v6;
            *(ptr_u *)(v6 + ((int64_t)v1 << 3)) = this;
            return;
        }
    }
    *(ptr_u *)(v4 + ((int64_t)v1 << 3)) = this;
    return;
}
