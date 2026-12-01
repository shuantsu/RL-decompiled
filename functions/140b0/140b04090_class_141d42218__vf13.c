/* class_141d42218::vf13 @ 0x140b04090
 * name: class_141d42218::vf13 (vtable); C name class_141d42218__vf13
 * 130 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b0409f class_141b842f8::vf13
 *   0x140b040dd (indirect)
 *   0x140b040f3 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d42218 (slot 13, overrides class_141b842f8::vf13; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 13 of 0x141d42218 vtable_141d42218 [code]
 *   slot 13 of 0x141ecb690 vtable_141ecb690 [code]
 *   slot 13 of 0x141ed89f8 vtable_141ed89f8 [code]
 * interface:
 *   signature: void class_141d42218__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b04090_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b04090_1) == 8, "");

struct class_141d42218; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x288_32 */

// 0x140b04090 class_141d42218__vf13 (130 bytes)
// likely: that there is no result (heuristic)
void class_141d42218__vf13(struct class_141d42218 *this, struct s_140b04090_1 *a2)
{
    uint64_t v1;
    int32_t v2, v4;
    void *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    class_141b842f8__vf13((struct class_141b842f8 *)this, a2);
    if ((int32_t)this->f0x288_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(v1 + this->f0x280_64);
        if (v3 != NULL) {
            VCALL(v3, 45)(v3, &shadow_2, &shadow_0) /* likely */;
            VCALL(a2, 6)(a2, (int64_t)(int32_t)shadow_2, (int64_t)(int32_t)shadow_0) /* likely */;
        }
        v4 = v2 + 1;
        v1 = v1 + 8;
        v2 = v4;
    } while (v2 < (int32_t)this->f0x288_32);
    return;
}
