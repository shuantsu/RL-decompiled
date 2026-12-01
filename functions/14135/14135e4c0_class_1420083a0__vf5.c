/* class_1420083a0::vf5 @ 0x14135e4c0
 * name: class_1420083a0::vf5 (vtable); C name class_1420083a0__vf5
 * 228 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135e4f1 sub_14135d510
 *   0x14135e50a CloseHandle (import)
 *   0x14135e517 sub_14135f680
 *   0x14135e51f sub_14135df80
 *   0x14135e558 _beginthreadex (import)
 *   0x14135e56c sub_14135f700
 *   0x14135e57b sub_14135eab0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f2b8 g_14251f2b8 read 8
 * class: class_1420083a0 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x1420083a0 vtable_1420083a0 [code]
 * interface:
 *   signature: i8@rax class_1420083a0__vf5(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420083a0::class_1420083a0 at 0x14135db6d, through class_1420083a0::vf5
 */
struct class_1420083a0; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x38_32, f0x48_64, f0x58_32 */

struct s_14135eab0_0; /* likely: accessed elsewhere (types.h) */

// 0x14135e4c0 class_1420083a0__vf5 (228 bytes)
// likely: the result (heuristic)
int8_t class_1420083a0__vf5(struct class_1420083a0 *this, uint32_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return 0;
    }
    if ((int32_t)this->f0x34_32 > 0 || ((uint8_t)this->f0x30_32 & 1) != 0) {
        if ((uint8_t)sub_14135d510(this, 0xffffffff) == 0) {
            return 0;
        }
    }
    v1 = this->f0x48_64;
    if (v1 != 0) {
        CloseHandle(v1) /* likely */;
        this->f0x48_64 = 0;
    }
    sub_14135f680(this);
    sub_14135df80(this);
    this->f0x58_32 = 0;
    this->f0x34_32 = 0;
    this->f0x30_32 = a2 == 1 ? (uint32_t)1 : 8;
    v2 = _beginthreadex(0, this->f0x38_32, sub_14135e5b0, this, 0, (void *)this + 80) /* likely */;
    this->f0x48_64 = v2;
    if (v2 != 0) {
        return 1;
    }
    this->f0x30_32 = 0;
    sub_14135f700(this);
    sub_14135eab0(*(uint64_u *)&g_14251f2b8, this);
    return 0;
}
