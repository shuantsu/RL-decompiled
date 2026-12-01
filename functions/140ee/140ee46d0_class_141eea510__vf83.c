/* class_141eea510::vf83 @ 0x140ee46d0
 * name: class_141eea510::vf83 (vtable); C name class_141eea510__vf83
 * 120 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ee46e2 sub_14038f5c0
 *   0x140ee46fa class_141c071e8::class_141c071e8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c09c28 g_141c09c28 stored
 *   0x141ef0e28 g_141ef0e28 stored
 *   0x141ef0ea0 g_141ef0ea0 stored
 * class: class_141eea510 (slot 83, overrides class_141c08f88::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141eea510 vtable_141eea510 [code]
 * interface:
 *   signature: i64@rax class_141eea510__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c07340::vf82 at 0x14059b7bd, through class_141c07340::vf83
 */
struct class_141eea510; /* likely: a class, its layout is in types.h */

struct class_141ef0e28; /* likely: a class, its layout is in types.h; fields used here: f0x58_32, f0x68_64, f0x78_64, f0xc8_64 */

// 0x140ee46d0 class_141eea510__vf83 (120 bytes)
// likely: the result (heuristic)
struct class_141ef0e28 *class_141eea510__vf83(struct class_141eea510 *this)
{
    struct class_141ef0e28 *v1;

    v1 = (struct class_141ef0e28 *)sub_14038f5c0(208) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141c071e8__ctor((struct class_141c071e8 *)v1, this);
    v1->vt = (void *)&g_141ef0e28;
    v1->f0x68_64 = (uint64_t)&g_141c09c28;
    v1->f0x78_64 = (uint64_t)&g_141ef0ea0;
    v1->f0xc8_64 = (uint64_t)this;
    v1->f0x58_32 = 1;
    return v1;
}
