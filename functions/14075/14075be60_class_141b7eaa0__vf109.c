/* class_141b7eaa0::vf109 @ 0x14075be60
 * name: class_141b7eaa0::vf109 (vtable); C name class_141b7eaa0__vf109
 * 178 bytes, 9 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14075be71 class_141ca7890::vf79
 *   0x14075be7f (indirect)
 *   0x14075be8b sub_14075db20
 *   0x14075bf01 (indirect)
 * tail calls:
 *   sub_14072ec30
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 109, introduced; also inherited by 254 classes)
 * vtable slots:
 *   slot 109 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 109 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 109 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 109 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 109 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 109 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 109 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 109 of 0x141b99500 vtable_141b99500 [code]
 *   slot 109 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 109 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 109 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 109 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 109 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 109 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 109 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 109 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: void class_141b7eaa0__vf109(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, rsi, rdi, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf94 at 0x140759dd3, through class_141b7eaa0::vf109
 * virtual caller (likely): class_141c1f360::vf94 at 0x140759f24, through class_141c1f360::vf109
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0xc9_8, f0xcb_8, f0xf8_8, f0x138_32 */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x14075be60 class_141b7eaa0__vf109 (178 bytes)
// likely: that there is no result (heuristic)
void class_141b7eaa0__vf109(struct class_141b7eaa0 *this, uint128_t a2)
{
    float v1, v2;

    class_141ca7890__vf79((struct class_141ca7890 *)this, a2);
    this->vt->vf70_DumpTempAllocsToFile(this, a2) /* likely */;
    sub_14075db20(this, a2);
    v1 = this->f0x138_f32;
    if (f32_unordered(v1, 0.0f) || f32_lessgreater(v1, 0.0f)) {
        v2 = v1 - as_f32((uint32_t)a2);
        this->f0x138_f32 = v2;
        if (0.0001f >= v2) {
            sub_14072ec30(*(uint64_u *)&g_1424ffc98, this, 0, 1); return;
        }
    }
    if ((this->f0xf8_8 & 0x10) == 0 && this->f0xc9_8 != 0 && this->f0xcb_8 != 2) {
        this->vt->vf121(this, a2) /* likely */;
    }
    return;
}
