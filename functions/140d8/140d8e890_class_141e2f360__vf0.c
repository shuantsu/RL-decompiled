/* class_141e2f360::vf0 @ 0x140d8e890
 * name: class_141e2f360::vf0 (vtable); C name class_141e2f360__vf0
 * 213 bytes, 8 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d8e8a5 sub_14038f5c0
 *   0x140d8e90b sub_140324c10
 *   0x140d8e928 memcpy (import)
 *   0x140d8e94e (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e2f360 g_141e2f360 stored
 * class: class_141e2f360 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141e2f360 vtable_141e2f360 [code]
 * interface:
 *   signature: void class_141e2f360__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e2f360; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x68_64 */

// 0x140d8e890 class_141e2f360__vf0 (213 bytes)
// likely: that there is no result (heuristic)
void class_141e2f360__vf0(struct class_141e2f360 *this)
{
    struct class_141e2f360 *v1;
    int32_t v2, v5;
    uint64_t v3, v4;
    void *v6;

    v1 = (struct class_141e2f360 *)sub_14038f5c0(112) /* likely */;
    v1->vt = (void *)&g_141e2f360;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0x10_64 = this->f0x10_64;
    v1->f0x18_64 = this->f0x18_64;
    v2 = this->f0x28_32;
    v1->f0x20_64 = 0;
    v1->f0x28_32 = v2;
    v1->f0x2c_32 = v2;
    v3 = v1->f0x20_64;
    if (v3 != 0 || v2 >= 1) {
        v4 = sub_140324c10(v3, (uint32_t)(v2 << 1), 8) /* likely */;
        v1->f0x20_64 = v4;
    } else {
        v4 = 0;
    }
    v5 = v1->f0x28_32;
    if (v5 != 0) {
        memcpy(v4, this->f0x20_64, (int64_t)v5 << 1) /* likely */;
    }
    v1->f0x68_64 = 0;
    v6 = (void *)this->f0x68_64;
    if (v6 != NULL) {
        v1->f0x68_64 = VCALL(v6, 0)(v6, (void *)v1 + 48) /* likely */;
    }
    return;
}
