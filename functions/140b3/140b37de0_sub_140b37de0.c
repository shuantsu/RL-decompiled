/* sub_140b37de0 @ 0x140b37de0
 * 200 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b37df3 (indirect)
 *   0x140b37e3a sub_1402d7bd0
 *   0x140b37e5b sub_140324c10
 *   0x140b37e73 memset (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141be18a0 slot 106, class_141be1bf8 slot 106, class_141be1f50 slot 106, class_141be22a8 slot 106, class_141d31118 slot 106, class_141d31470 slot 106, class_141d317c8 slot 106, class_141d31b20 slot 106, … (122 in all)
 * vtable slots:
 *   slot 106 of 0x141be18a0 vtable_141be18a0 [code]
 *   slot 106 of 0x141be1bf8 vtable_141be1bf8 [code]
 *   slot 106 of 0x141be1f50 vtable_141be1f50 [code]
 *   slot 106 of 0x141be22a8 vtable_141be22a8 [code]
 *   slot 106 of 0x141d31118 vtable_141d31118 [code]
 *   slot 106 of 0x141d31470 vtable_141d31470 [code]
 *   slot 106 of 0x141d317c8 vtable_141d317c8 [code]
 *   slot 106 of 0x141d31b20 vtable_141d31b20 [code]
 *   slot 106 of 0x141d31e78 vtable_141d31e78 [code]
 *   slot 106 of 0x141d321d8 vtable_141d321d8 [code]
 *   slot 106 of 0x141d32538 vtable_141d32538 [code]
 *   slot 106 of 0x141d32890 vtable_141d32890 [code]
 *   slot 106 of 0x141d32be8 vtable_141d32be8 [code]
 *   slot 106 of 0x141d32f40 vtable_141d32f40 [code]
 *   slot 106 of 0x141d33298 vtable_141d33298 [code]
 *   slot 106 of 0x141d335f0 vtable_141d335f0 [code]
 * interface:
 *   signature: i64@rax sub_140b37de0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b37de0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b37de0_16) == 32, "");

// 0x140b37de0 sub_140b37de0 (200 bytes)
// likely: the result (heuristic)
struct s_140b37de0_16 *sub_140b37de0(void *a1, int32_t a2, uint32_t a3)
{
    struct s_140b37de0_16 *v1;
    int32_t v2, v3, v4, v5;
    uint64_t v6, v7;

    v1 = (struct s_140b37de0_16 *)VCALL(a1, 105)(a1) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x18_32;
    if (v2 > a2) {
        *(uint32_u *)(v1->f0x10_64 + ((int64_t)a2 << 2)) = a3;
        return (struct s_140b37de0_16 *)1;
    }
    v3 = v1->f0x1c_32;
    v4 = a2 - v2 + 1;
    v5 = v4 + v2;
    v1->f0x18_32 = v5;
    if (v5 > v3) {
        v6 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v3, 4);
        v1->f0x1c_32 = v6;
        v7 = v1->f0x10_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            v1->f0x10_64 = sub_140324c10(v7, (uint32_t)(v6 << 2), 8) /* likely */;
        }
    }
    memset(v1->f0x10_64 + ((int64_t)v2 << 2), 0, (int64_t)v4 << 2) /* likely */;
    *(uint32_u *)(v1->f0x10_64 + ((int64_t)a2 << 2)) = a3;
    return (struct s_140b37de0_16 *)1;
}
