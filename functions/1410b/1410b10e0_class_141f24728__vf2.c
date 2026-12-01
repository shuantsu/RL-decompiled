/* class_141f24728::vf2 @ 0x1410b10e0
 * name: class_141f24728::vf2 (vtable); C name class_141f24728__vf2
 * 87 bytes, 1 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b111b (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f24728 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141f24728 vtable_141f24728 [code]
 * interface:
 *   signature: i64@rax class_141f24728__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b10e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b10e0_1) == 56, "");

struct class_141f24728; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1410b10e0 class_141f24728__vf2 (87 bytes)
// likely: the result (heuristic)
uint64_t class_141f24728__vf2(struct class_141f24728 *this, struct s_1410b10e0_1 *a2)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4, v5, v6;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;
    uint64_t local_18;

    v1 = (void *)this->f0x8_64;
    v2 = *(uint128_u *)&a2->f0x10_64;
    local_48 = *(uint128_u *)a2;
    v3 = *(uint128_u *)((void *)a2 + 32);
    *(uint128_u *)local_38 = v2;
    v4 = a2->f0x30_64;
    local_28 = v3;
    local_18 = v4;
    v5 = VTCALL(v1, 15)((void *)this + 8, &local_48) /* likely */;
    v6 = *(uint64_u *)local_38;
    *(uint128_u *)a2 = local_48;
    a2->f0x10_64 = v6;
    return v5;
}
