/* sub_14152c6c0 @ 0x14152c6c0
 * 125 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152c6d1 sub_1413cc2a0
 *   0x14152c725 sub_1413797e0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_14201ade0 slot 18, class_142052058 slot 18
 * vtable slots:
 *   slot 18 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 18 of 0x142052058 vtable_142052058 [code]
 * interface:
 *   signature: void sub_14152c6c0(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14152c6c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c6c0_0) == 80, "");

struct s_14152c6c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c6c0_32) == 10, "");

struct s_14152c6c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152c6c0_33) == 156, "");

// 0x14152c6c0 sub_14152c6c0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_14152c6c0(struct s_14152c6c0_0 *a1, float a2)
{
    uint64_t v1, v2;

    v1 = sub_1413cc2a0(a1);
    if (v1 != 0) {
        v2 = v1 & 0xfffffffffffff000;
        if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 8) == 3) {
            *(float_u *)(sub_1413797e0(a1->f0x48_64, 16) + 152) = a2;
        }
    }
    return;
}
