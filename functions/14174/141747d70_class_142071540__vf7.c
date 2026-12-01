/* class_142071540::vf7 @ 0x141747d70
 * name: class_142071540::vf7 (vtable); C name class_142071540__vf7
 * 151 bytes, 7 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb250
 * calls:
 *   0x141747da5 sub_141760ff0
 *   0x141747db9 sub_141764610
 *   0x141747dc5 sub_141761ea0
 *   0x141747dd9 sub_141761f90
 *   0x141747de8 memcpy (import)
 *   0x141747df4 sub_1417611c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142071540 (slot 7, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 7 of 0x142071118 vtable_142071118 [code]
 *   slot 7 of 0x142071540 vtable_142071540 [code]
 * interface:
 *   signature: i8@rax class_142071540__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141747d70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141747d70_1) == 16, "");

struct class_142071540; /* likely: a class, its layout is in types.h; fields used here: f0x108_64 */

struct s_141764610_0; /* likely: accessed elsewhere (types.h) */

// 0x141747d70 class_142071540__vf7 (151 bytes)
// likely: the result (heuristic)
int8_t class_142071540__vf7(struct class_142071540 *this, struct s_141747d70_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3, v4;
    uint64_t local_48;
    uint8_t local_40[56];

    local_48 = 0xfffffffffffffffe;
    if (this->f0x108_64 != 0) {
        sub_141760ff0(local_40, 4096, 0);
        sub_141764610(this->f0x108_64, 0, local_40);
        v1 = a2->f0x0_32;
        if (v1 == (uint32_t)sub_141761ea0(local_40)) {
            v2 = sub_141761f90(local_40, 0);
            memcpy(a2->f0x8_64, v2, v1) /* likely */;
            v3 = 1;
        } else {
            v3 = 0;
        }
        sub_1417611c0(local_40);
        v4 = v3;
    } else {
        v4 = 0;
    }
    return v4;
}
