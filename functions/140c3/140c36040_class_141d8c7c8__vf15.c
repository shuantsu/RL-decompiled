/* class_141d8c7c8::vf15 @ 0x140c36040
 * name: class_141d8c7c8::vf15 (vtable); C name class_141d8c7c8__vf15
 * 144 bytes, 5 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c36093 memcpy (import)
 *   0x140c360ac memmove (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c7c8 (slot 15, overrides sub_14028edf0) [likely]
 * vtable slots:
 *   slot 15 of 0x141d8c7c8 vtable_141d8c7c8 [code]
 * interface:
 *   signature: i32@rax class_141d8c7c8__vf15(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0x40_32, f0x78_32 */

// 0x140c36040 class_141d8c7c8__vf15 (144 bytes)
// likely: the result (heuristic)
int32_t class_141d8c7c8__vf15(struct class_141d8c7c8 *this, uint64_t a2, int32_t a3, void *a4)
{
    int32_t v1, v2;
    uint32_t v3;
    uint64_t v4;

    v1 = this->f0x40_32;
    if (v1 <= 0) {
        *(uint32_u *)a4 = 0;
        return this->f0x78_32;
    }
    v2 = a3 <= v1 ? a3 : v1;
    memcpy(a2, this->f0x38_64, (int64_t)v2) /* likely */;
    *(uint32_u *)a4 = v2;
    v3 = this->f0x40_32;
    if (v3 != (uint32_t)v2) {
        v4 = this->f0x38_64;
        memmove(v4, v4 + v2, (int64_t)(int32_t)(v3 - v2)) /* likely */;
    }
    this->f0x40_32 = this->f0x40_32 - v2;
    return ~*(uint32_u *)a4 >> 31;
}
