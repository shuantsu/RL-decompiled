/* class_141d302e8::vf0 @ 0x140ac7c90
 * name: class_141d302e8::vf0 (vtable); C name class_141d302e8__vf0
 * 345 bytes, 21 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ac7caf sub_140ac7950
 *   0x140ac7cdf (indirect)
 *   0x140ac7cf8 (indirect)
 *   0x140ac7d1f (indirect)
 *   0x140ac7d38 (indirect)
 *   0x140ac7d5f (indirect)
 *   0x140ac7d78 (indirect)
 *   0x140ac7daf (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d302e8 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141d302e8 vtable_141d302e8 [code]
 * interface:
 *   signature: void class_141d302e8__vf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ac7c90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac7c90_1) == 84, "");

struct class_141d302e8; /* likely: a class, its layout is in types.h */

// 0x140ac7c90 class_141d302e8__vf0 (345 bytes)
// likely: that there is no result (heuristic)
void class_141d302e8__vf0(struct class_141d302e8 *this, struct s_140ac7c90_1 *a2)
{
    void *v1, *v4, *v7, *v10;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12;

    sub_140ac7950(this, a2);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 192, 4) /* likely */;
    } else {
        v1 = (void *)this + 195;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 196, 4) /* likely */;
    } else {
        v4 = (void *)this + 199;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 200, 4) /* likely */;
    } else {
        v7 = (void *)this + 203;
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 204, 4) /* likely */; return;
    }
    v10 = (void *)this + 207;
    v11 = 3;
    do {
        VCALL(a2, 1)(a2, v10, 1) /* likely */;
        v12 = v11 - 1;
        v10 = v10 - 1;
        v11 = v12;
    } while (v11 > -1);
    return;
}
