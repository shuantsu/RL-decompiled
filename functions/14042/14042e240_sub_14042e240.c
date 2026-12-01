/* sub_14042e240 @ 0x14042e240
 * 427 bytes, 1 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14042e325 (indirect)
 *   0x14042e3c0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b86118 slot 4, class_141b86258 slot 6
 * vtable slots:
 *   slot 4 of 0x141b86118 vtable_141b86118 [code]
 *   slot 6 of 0x141b86258 vtable_141b86258 [code]
 * interface:
 *   signature: void sub_14042e240(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14042e240_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042e240_2) == 40, "");

// 0x14042e240 sub_14042e240 (427 bytes)
// likely: that there is no result (heuristic)
void sub_14042e240(void *a1, float a2, struct s_14042e240_2 *a3, uint64_t a4)
{
    uint128_t v1;
    uint32_t v2, v3, v4, v6;
    void *v5;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;

    v1 = *(uint128_u *)((void *)a3 + 48);
    local_78 = a3->f0x4_32;
    v2 = a3->f0x24_32;
    local_58 = v1;
    local_74 = a3->f0x14_32;
    v3 = a3->f0x10_32;
    v4 = a3->f0x20_32;
    local_70 = v2;
    local_88 = a3->f0x0_32;
    local_84 = v3;
    local_80 = v4;
    local_7c = 0;
    local_6c = 0;
    VCALL(a1, 16)(a1, &local_58, &local_78, &local_88, a2, 0xbfc90fdb, 0x3fc90fdb, 0xbfc90fdb, 0x3fc90fdb, a4, 0x41f00000, 0) /* likely */;
    v5 = *(ptr_u *)a1;
    v6 = (uint128_t)local_80 ^ 0x80000000;
    local_68 = local_88 ^ 0x80000000;
    local_64 = (uint128_t)local_84 ^ 0x80000000;
    local_60 = v6;
    local_5c = 0;
    VTCALL(v5, 16)(a1, &local_58, &local_78, &local_68, a2, 0xbfc90fdb, 0x3fc90fdb, 0xbfc90fdb, 0x3fc90fdb, a4, 0x41f00000, 0) /* likely */;
    return;
}
