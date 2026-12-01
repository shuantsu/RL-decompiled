/* class_141b78548::vf82 @ 0x1403cdad0
 * name: class_141b78548::vf82 (vtable); C name class_141b78548__vf82
 * 211 bytes, 9 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403cdaff (indirect)
 *   0x1403cdb15 sub_140324820
 *   0x1403cdb42 sub_140324820
 *   0x1403cdb66 sub_140324c10
 *   0x1403cdb86 memcpy (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b742f0 u"STRUCT"
 * class: class_141b78548 (slot 82, overrides class_141a8bc00::vf82) [likely]
 * vtable slots:
 *   slot 82 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf82(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cdad0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cdad0_1) == 16, "");

struct s_1403cdad0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403cdad0_2) == 16, "");

struct class_141b78548; /* likely: a class, its layout is in types.h */

struct s_1403cdad0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1403cdad0_32) == 16, "");

// 0x1403cdad0 class_141b78548__vf82 (211 bytes)
// likely: that there is no result (heuristic)
void class_141b78548__vf82(struct class_141b78548 *this, struct s_1403cdad0_1 *a2, struct s_1403cdad0_2 *a3)
{
    struct s_1403cdad0_32 *v1;
    uint64_t v2, v3, v4;
    int32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (struct s_1403cdad0_32 *)this->vt->vf83(this, &local_20, 0, 0) /* likely */;
    if ((void *)a3 != v1) {
        v2 = a3->f0x0_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a3->f0x0_64 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        a3->f0x8_32 = v1->f0x8_32;
        a3->f0xc_32 = v1->f0xc_32;
        v1->f0x8_64 = 0;
    }
    local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 7;
    a2->f0xc_32 = 7;
    v4 = sub_140324c10(0, 14, 8) /* likely */;
    a2->f0x0_64 = v4;
    v5 = a2->f0x8_32;
    if (v5 != 0) {
        memcpy(v4, u"STRUCT", (int64_t)v5 << 1) /* likely */;
    }
    return;
}
