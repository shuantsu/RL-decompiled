/* class_141e6dca8::vf79 @ 0x140e3b0d0
 * name: class_141e6dca8::vf79 (vtable); C name class_141e6dca8__vf79
 * 142 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3b0eb sub_140e368d0
 *   0x140e3b102 sub_140324820
 *   0x140e3b12f sub_140324820
 * tail calls:
 *   class_141d57408::vf79
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e6dca8 (slot 79, overrides class_141d57408::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e6dca8 vtable_141e6dca8 [code]
 * interface:
 *   signature: i32@rax class_141e6dca8__vf79(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3b0d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b0d0_2) == 16, "");

struct class_141e6dca8; /* likely: a class, its layout is in types.h */

struct s_140e3b0d0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140e3b0d0_32) == 16, "");

// 0x140e3b0d0 class_141e6dca8__vf79 (142 bytes)
// likely: the result (heuristic)
int32_t class_141e6dca8__vf79(struct class_141e6dca8 *this, uint32_t a2, struct s_140e3b0d0_2 *a3)
{
    struct s_140e3b0d0_32 *v1;
    uint64_t v2, v3;
    uint64_t local_18;
    uint64_t local_10;

    if (a2 != 0) {
        return class_141d57408__vf79((struct class_141d57408 *)this, a2, a3);
    }
    v1 = (struct s_140e3b0d0_32 *)sub_140e368d0(this, &local_18);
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
    local_10 = 0;
    v3 = local_18;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
    }
    return 1;
}
