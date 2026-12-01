/* class_141e45d90::vf83 @ 0x140dd3720
 * name: class_141e45d90::vf83 (vtable); C name class_141e45d90__vf83
 * 126 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd376f sub_140324c10
 *   0x140dd378b memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e45d90 (slot 83, overrides class_141c73a80::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i64@rax class_141e45d90__vf83(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd3720_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3720_1) == 16, "");

struct class_141e45d90; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_140dd3720_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3720_32) == 12, "");

// 0x140dd3720 class_141e45d90__vf83 (126 bytes)
// likely: the result (heuristic)
struct s_140dd3720_1 *class_141e45d90__vf83(struct class_141e45d90 *this, struct s_140dd3720_1 *a2)
{
    struct s_140dd3720_32 *v1;
    int32_t v2, v4;
    uint64_t v3;

    v1 = (struct s_140dd3720_32 *)this->f0x98_64;
    if (v1 == NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
        return a2;
    }
    v2 = v1->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v2;
    a2->f0xc_32 = v2;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
        a2->f0x0_64 = v3;
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        memcpy(v3, v1->f0x0_64, (int64_t)v4 << 1) /* likely */;
    }
    return a2;
}
