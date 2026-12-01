/* class_141bbcfa0::vf84 @ 0x1404dae10
 * name: class_141bbcfa0::vf84 (vtable); C name class_141bbcfa0__vf84
 * 144 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404dae5a sub_140324c10
 *   0x1404dae8d memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bbcfa0 (slot 84, overrides class_141bb8ae0::vf84) [likely]
 * vtable slots:
 *   slot 84 of 0x141bbcfa0 vtable_141bbcfa0 [code]
 * interface:
 *   signature: i64@rax class_141bbcfa0__vf84(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404dae10_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404dae10_1) == 16, "");

struct class_141bbcfa0; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32 */

// 0x1404dae10 class_141bbcfa0__vf84 (144 bytes)
// likely: the result (heuristic)
struct s_1404dae10_1 *class_141bbcfa0__vf84(struct class_141bbcfa0 *this, struct s_1404dae10_1 *a2, int32_t a3)
{
    uint64_t v1, v3;
    int32_t v2, v4;

    if (a3 >= (int32_t)this->f0xf0_32) {
        a2->f0x0_64 = 0;
        a2->f0x8_64 = 0;
    } else {
        v1 = this->f0xe8_64 + (int64_t)a3 * 72;
        v2 = *(uint32_u *)(v1 + 8);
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
            memcpy(v3, *(uint64_u *)v1, (int64_t)v4 << 1) /* likely */;
        }
    }
    return a2;
}
