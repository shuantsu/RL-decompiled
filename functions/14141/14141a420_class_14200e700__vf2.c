/* class_14200e700::vf2 @ 0x14141a420
 * name: class_14200e700::vf2 (vtable); C name class_14200e700__vf2
 * 222 bytes, 8 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141a43c class_142014750::vf2
 *   0x14141a455 sub_141419460
 *   0x14141a4d0 (indirect)
 *   0x14141a4dc sub_141419460
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200e700 (slot 2, overrides class_142014750::vf2; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 2 of 0x14200e700 vtable_14200e700 [code]
 *   slot 2 of 0x14200e768 vtable_14200e768 [code]
 * interface:
 *   signature: i64@rax class_14200e700__vf2(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14141a420_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a420_1) == 152, "");

struct class_14200e700; /* likely: a class, its layout is in types.h; fields used here: f0x78_64 */

struct s_14141a420_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141a420_32) == 24, "");

struct s_141419460_0; /* likely: accessed elsewhere (types.h) */

// 0x14141a420 class_14200e700__vf2 (222 bytes)
// likely: the result (heuristic)
uint64_t class_14200e700__vf2(struct class_14200e700 *this, struct s_14141a420_1 *a2, uint16_t a3)
{
    uint64_t v1, v2, v3, v5, v6;
    struct s_141419460_0 *v4;
    void *v7;

    class_142014750__vf2((struct class_142014750 *)this, a2, a3);
    v1 = *(uint64_u *)(this->f0x78_64 + 16);
    v2 = sub_141419460((void *)a2 + 144);
    if (v2 == 0) {
        return v2;
    }
    v3 = 0;
    do {
        if ((a2->f0x90_8 & 1) == 0) {
            v4 = (void *)a2 + 144;
        } else {
            v4 = (struct s_141419460_0 *)((a2->f0x90_64 & 0xfffffffffffffffe) + 16);
        }
        v5 = *(uint64_u *)((void *)v4 + (v3 << 3));
        v6 = v5 & 0xfffffffffffff000;
        v7 = (void *)(*(uint64_u *)(*(uint64_u *)(v6 + 40) + ((uint64_t)(uint32_t)((int64_t)(v5 - v6 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe);
        VCALL(v7, 6)(v7, this, v1, v5, a3, /*out rax*/ &v1) /* likely */;
        v3 = v3 + 1;
        v2 = sub_141419460((void *)a2 + 144);
    } while (v3 < v2);
    return v2;
}
