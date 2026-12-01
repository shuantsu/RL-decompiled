/* sub_14015aa40 @ 0x14015aa40
 * 302 bytes, 1 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14015ab70
 * calls:
 *   0x14015aa70 sub_14015ad00
 *   0x14015aa90 (indirect)
 *   0x14015aaad sub_140085ba0
 *   0x14015aac8 (indirect)
 *   0x14015aad7 memcpy (import)
 *   0x14015aaf8 (indirect)
 *   0x14015ab15 sub_140085ba0
 *   0x14015ab2c (indirect)
 *   0x14015ab3b memcpy (import)
 *   0x14015ab54 sub_14015b030
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142007a90 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14015aa40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142007a90; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64 */

// 0x14015aa40 sub_14015aa40 (302 bytes)
// likely: that there is no result (heuristic)
void sub_14015aa40(struct class_142007a90 *this)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint64_t local_118;
    uint64_t local_110;
    uint32_t local_f0;
    uint64_t local_48;

    local_48 = 0xfffffffffffffffe;
    sub_14015ad00(&local_118);
    v1 = this->f0x18_64;
    v2 = this->f0x20_64;
    v3 = local_f0;
    v4 = this->f0x38_64;
    v5 = this->f0x40_64;
    v6 = (uint32_t)VCALL(&local_118, 8)(&local_118) /* likely */;
    sub_140085ba0(&local_118, v5, v4, v2 + v1 - v3, v6);
    v7 = this->f0x20_64;
    VCALL(&local_110, 8)(&local_110, v7, v7, this->f0x18_64) /* likely */;
    memcpy(this->f0x40_64, this->f0x20_64, this->f0x38_64) /* likely */;
    v8 = this->f0x18_64;
    v9 = this->f0x20_64;
    v10 = local_f0;
    v11 = this->f0x38_64;
    v12 = this->f0x40_64;
    v13 = (uint32_t)VCALL(&local_118, 8)(&local_118) /* likely */;
    sub_140085ba0(&local_118, v12, v11, v9 + v8 - v10, v13);
    v14 = this->f0x20_64;
    VCALL(&local_110, 8)(&local_110, v14, v14, this->f0x18_64) /* likely */;
    memcpy(this->f0x40_64, this->f0x20_64, this->f0x38_64) /* likely */;
    this->f0x48_64 = 0;
    this->f0x50_64 = this->f0x38_64;
    sub_14015b030(&local_118);
    return;
}
