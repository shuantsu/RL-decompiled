/* class_141e2f210::vf0 @ 0x140d8e560
 * name: class_141e2f210::vf0 (vtable); C name class_141e2f210__vf0
 * 201 bytes, 8 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f47e0
 * calls:
 *   0x140d8e573 sub_14038f5c0
 *   0x140d8e5c0 (indirect)
 *   0x140d8e5ef sub_140324c10
 *   0x140d8e60f memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2f210 g_141e2f210 stored
 * class: class_141e2f210 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2f210 vtable_141e2f210 [code]
 * interface:
 *   signature: void class_141e2f210__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f210; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x50_64, f0x58_64, f0x60_32, f0x64_32, f0x68_32 */

// 0x140d8e560 class_141e2f210__vf0 (201 bytes)
// likely: that there is no result (heuristic)
void class_141e2f210__vf0(struct class_141e2f210 *this)
{
    struct class_141e2f210 *v1;
    void *v2;
    int32_t v3, v6;
    uint64_t v4, v5;

    v1 = (struct class_141e2f210 *)sub_14038f5c0(112) /* likely */;
    v1->vt = (void *)&g_141e2f210;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x50_64 = 0;
    v2 = (void *)this->f0x50_64;
    if (v2 != NULL) {
        v1->f0x50_64 = VCALL(v2, 0)(v2, (void *)v1 + 24) /* likely */;
    }
    v3 = this->f0x60_32;
    v1->f0x58_64 = 0;
    v1->f0x60_32 = v3;
    v1->f0x64_32 = v3;
    v4 = v1->f0x58_64;
    if (v4 != 0 || v3 >= 1) {
        v5 = sub_140324c10(v4, (uint32_t)(v3 << 1), 8) /* likely */;
        v1->f0x58_64 = v5;
    } else {
        v5 = 0;
    }
    v6 = v1->f0x60_32;
    if (v6 != 0) {
        memcpy(v5, this->f0x58_64, (int64_t)v6 << 1) /* likely */;
    }
    v1->f0x68_32 = this->f0x68_32;
    return;
}
