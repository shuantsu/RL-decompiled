/* class_141c79b18::vf13 @ 0x1406f0760
 * name: class_141c79b18::vf13 (vtable); C name class_141c79b18__vf13
 * 179 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f076d sub_1403b6a50
 *   0x1406f07bf (indirect)
 *   0x1406f07e7 (indirect)
 *   0x1406f0802 sub_1406d5130
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c79b18 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c79b18 vtable_141c79b18 [code]
 * interface:
 *   signature: i64@rax class_141c79b18__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f0760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0760_1) == 84, "");

struct class_141c79b18; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

struct s_1406d5130_0; /* likely: accessed elsewhere (types.h) */

// 0x1406f0760 class_141c79b18__vf13 (179 bytes)
// likely: the result (heuristic)
uint64_t class_141c79b18__vf13(struct class_141c79b18 *this, struct s_1406f0760_1 *a2)
{
    struct s_1406d5130_0 *v1;
    uint64_t v2;
    int32_t v3, v4;
    uint8_t shadow_1[4]; // in the caller's frame: entry sp + 16

    v1 = (struct s_1406d5130_0 *)sub_1403b6a50(this, a2);
    if (a2->f0x18_32 == 0) {
        return (uint64_t)v1;
    }
    if ((int32_t)a2->f0x8_32 > 676) {
        return (uint64_t)v1;
    }
    *(uint32_u *)shadow_1 = 0;
    if (a2->f0x50_32 == 0) {
        VCALL(a2, 1)(a2, shadow_1, 4) /* likely */;
    } else {
        v2 = (uint64_t)&shadow_1[3];
        v3 = 3;
        do {
            VCALL(a2, 1)(a2, v2, 1) /* likely */;
            v4 = v3 - 1;
            v2 = v2 - 1;
            v3 = v4;
        } while (v3 > -1);
    }
    this->f0x60_32 = this->f0x60_32 & 0xfffffffe;
    this->f0x60_32 = this->f0x60_32 | (*(uint32_u *)shadow_1 != 0);
    v1 = (struct s_1406d5130_0 *)sub_1406d5130(a2, (void *)this + 104);
    return (uint64_t)v1;
}
