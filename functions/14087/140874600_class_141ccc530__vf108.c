/* class_141ccc530::vf108 @ 0x140874600
 * name: class_141ccc530::vf108 (vtable); C name class_141ccc530__vf108
 * 175 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140874654 sub_1403c4d50
 *   0x140874669 sub_140324820
 *   0x140874696 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ccc530 (slot 108, overrides class_141ccc040::vf108) [likely]
 * vtable slots:
 *   slot 108 of 0x141ccc530 vtable_141ccc530 [code]
 * interface:
 *   signature: i64@rax class_141ccc530__vf108(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ccc040::vf104 at 0x14089a5fe, through class_141ccc040::vf108
 */
struct s_140874600_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140874600_1) == 16, "");

struct class_141ccc530; /* likely: a class, its layout is in types.h; fields used here: f0x140_64, f0x148_32 */

struct s_140874600_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140874600_32) == 16, "");

// 0x140874600 class_141ccc530__vf108 (175 bytes)
// likely: the result (heuristic)
struct s_140874600_1 *class_141ccc530__vf108(struct class_141ccc530 *this, struct s_140874600_1 *a2, int32_t a3)
{
    struct s_140874600_32 *v1;
    uint64_t v2, v3;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    local_28 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_28 = 1;
    if (a3 < 0 || a3 >= (int32_t)this->f0x148_32) {
        return a2;
    }
    v1 = (struct s_140874600_32 *)sub_1403c4d50(this->f0x140_64 + (int64_t)a3 * 12, &local_20);
    if ((void *)a2 != v1) {
        v2 = a2->f0x0_64;
        if (v2 != 0) {
            sub_140324820(v2) /* likely */;
        }
        a2->f0x0_64 = v1->f0x0_64;
        v1->f0x0_64 = 0;
        a2->f0x8_32 = v1->f0x8_32;
        a2->f0xc_32 = v1->f0xc_32;
        v1->f0x8_64 = 0;
    }
    local_18 = 0;
    v3 = local_20;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return a2;
}
