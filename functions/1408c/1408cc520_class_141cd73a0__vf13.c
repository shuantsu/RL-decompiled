/* class_141cd73a0::vf13 @ 0x1408cc520
 * name: class_141cd73a0::vf13 (vtable); C name class_141cd73a0__vf13
 * 377 bytes, 21 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408cc53f sub_1403b6a50
 *   0x1408cc55b sub_140379980
 *   0x1408cc58f (indirect)
 *   0x1408cc5ab (indirect)
 *   0x1408cc5cf (indirect)
 *   0x1408cc5e8 (indirect)
 *   0x1408cc60f (indirect)
 *   0x1408cc628 (indirect)
 *   0x1408cc65f (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cd73a0 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141cd73a0 vtable_141cd73a0 [code]
 * interface:
 *   signature: i64@rax class_141cd73a0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408cc520_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408cc520_1) == 84, "");

struct class_141cd73a0; /* likely: a class, its layout is in types.h */

// 0x1408cc520 class_141cd73a0__vf13 (377 bytes)
// likely: the result (heuristic)
uint64_t class_141cd73a0__vf13(struct class_141cd73a0 *this, struct s_1408cc520_1 *a2)
{
    void *v1, *v4, *v7, *v10;
    int32_t v2, v3, v5, v6, v8, v9, v11, v13;
    uint64_t v12;

    sub_1403b6a50(this, a2);
    sub_140379980(a2, (uint64_t)this == 0xffffffffffffff70 ? 0 : (uint64_t)this + 152);
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 176, 4) /* likely */;
    } else {
        v1 = (void *)this + 179;
        v2 = 3;
        do {
            VCALL(a2, 1)(a2, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 180, 4) /* likely */;
    } else {
        v4 = (void *)this + 183;
        v5 = 3;
        do {
            VCALL(a2, 1)(a2, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, (void *)this + 184, 4) /* likely */;
    } else {
        v7 = (void *)this + 187;
        v8 = 3;
        do {
            VCALL(a2, 1)(a2, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a2->f0x50_32 == 0) {
        return VCALL(a2, 1)(a2, (void *)this + 188, 4) /* likely */;
    }
    v10 = (void *)this + 191;
    v11 = 3;
    do {
        v12 = VCALL(a2, 1)(a2, v10, 1) /* likely */;
        v13 = v11 - 1;
        v10 = v10 - 1;
        v11 = v13;
    } while (v11 > -1);
    return v12;
}
