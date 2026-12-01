/* class_141a8c1a8::vf13 @ 0x1403db9e0
 * name: class_141a8c1a8::vf13 (vtable); C name class_141a8c1a8__vf13
 * 217 bytes, 13 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403db9f5 class_141a8bc00::vf13
 *   0x1403dba2f (indirect)
 *   0x1403dba7f (indirect)
 *   0x1403dbaa6 (indirect)
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a8c1a8 (slot 13, overrides class_141a8bc00::vf13) [likely]
 * vtable slots:
 *   slot 13 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 * interface:
 *   signature: i64@rax class_141a8c1a8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403db9e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403db9e0_1) == 84, "");

struct class_141a8c1a8; /* likely: a class, its layout is in types.h */

// 0x1403db9e0 class_141a8c1a8__vf13 (217 bytes)
// likely: the result (heuristic)
uint64_t class_141a8c1a8__vf13(struct class_141a8c1a8 *this, struct s_1403db9e0_1 *a2)
{
    uint64_t v1, v4, v9;
    void *v2, *v6, *v7;
    int32_t v3, v5, v8, v10;

    v1 = class_141a8bc00__vf13((struct class_141a8bc00 *)this, a2);
    if (a2->f0x18_32 != 0 || a2->f0x1c_32 != 0) {
        if ((int32_t)a2->f0x10_32 < 34) {
            return v1;
        }
        if (a2->f0x50_32 != 0) {
            v2 = (void *)this + 207;
            v3 = 3;
            do {
                v4 = VCALL(a2, 1)(a2, v2, 1) /* likely */;
                v5 = v3 - 1;
                v2 = v2 - 1;
                v3 = v5;
            } while (v3 > -1);
            return v4;
        }
        v6 = (void *)this + 204;
    } else {
        if (a2->f0x50_32 != 0) {
            v7 = (void *)this + 203;
            v8 = 3;
            do {
                v9 = VCALL(a2, 1)(a2, v7, 1) /* likely */;
                v10 = v8 - 1;
                v7 = v7 - 1;
                v8 = v10;
            } while (v8 > -1);
            return v9;
        }
        v6 = (void *)this + 200;
    }
    v1 = VCALL(a2, 1)(a2, v6, 4) /* likely */;
    return v1;
}
