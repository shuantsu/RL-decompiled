/* class_141c52f60::vf83 @ 0x140658db0
 * name: class_141c52f60::vf83 (vtable); C name class_141c52f60__vf83
 * 277 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140658dda (indirect)
 *   0x140658e0e sub_14036fe80
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c52f60 (slot 83, overrides sub_1402f0a60; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 83 of 0x141c52f60 vtable_141c52f60 [code]
 *   slot 83 of 0x141c53338 vtable_141c53338 [code]
 *   slot 83 of 0x141d479f8 vtable_141d479f8 [code]
 * interface:
 *   signature: i64@rax class_141c52f60__vf83(i64 a0@rcx, i64 a1@rdx, v128 a2@xmm2, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8acf0::vf82 at 0x1402f1992, through class_141a8acf0::vf83
 */
struct class_141c52f60; /* likely: a class, its layout is in types.h; fields used here: f0x9c_8 */

struct s_140658db0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140658db0_1) == 12, "");

// 0x140658db0 class_141c52f60__vf83 (277 bytes)
// likely: the result; parameter a4 (heuristic)
struct s_140658db0_1 *class_141c52f60__vf83(struct class_141c52f60 *this, struct s_140658db0_1 *a2, uint128_t a3, uint64_t a4)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4, v5, v6, v7, v8;
    uint8_t local_38[8];
    uint32_t local_30;
    uint64_t local_28;
    uint32_t local_20;

    v1 = (void *)this + 128;
    this->vt->vf86(this, v1, a4) /* likely */;
    local_28 = 0;
    local_20 = 0;
    sub_14036fe80(v1, local_38, a3, &local_28, 0);
    v2 = this->f0x9c_8;
    if (v2 != 0) {
        if (v2 == 1) {
            v3 = *(uint32_u *)local_38;
            a2->f0x0_32 = v3;
            a2->f0x4_32 = v3;
            a2->f0x8_32 = local_30;
            return a2;
        }
        if (v2 == 2) {
            v4 = *(uint32_u *)local_38;
            v5 = *(uint32_u *)&local_38[4];
            a2->f0x0_32 = v4;
            a2->f0x4_32 = v5;
            a2->f0x8_32 = v4;
            return a2;
        }
        if (v2 == 3) {
            v6 = *(uint32_u *)&local_38[4];
            a2->f0x0_32 = *(uint32_u *)local_38;
            a2->f0x4_32 = v6;
            a2->f0x8_32 = v6;
            return a2;
        }
        if (v2 == 4) {
            v7 = *(uint32_u *)local_38;
            a2->f0x0_32 = v7;
            a2->f0x4_32 = v7;
            a2->f0x8_32 = v7;
            return a2;
        }
    }
    v8 = local_30;
    a2->f0x0_64 = *(uint64_u *)local_38;
    a2->f0x8_32 = v8;
    return a2;
}
