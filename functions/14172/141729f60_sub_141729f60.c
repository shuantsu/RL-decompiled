/* sub_141729f60 @ 0x141729f60
 * 457 bytes, 6 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172a055 (indirect)
 *   0x14172a093 (indirect)
 *   0x14172a0af (indirect)
 *   0x14172a0c3 (indirect)
 *   0x14172a0da (indirect)
 *   0x14172a0eb (indirect)
 *   0x14172a0fc (indirect)
 *   0x14172a105 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 5 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_141729f60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141729f60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141729f60_0) == 40, "");

// 0x141729f60 sub_141729f60 (457 bytes)
// likely: the result (heuristic)
uint64_t sub_141729f60(struct s_141729f60_0 *a1, void *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11;
    uint32_t v2;
    uint64_t v3, v5, v12;
    uint32_t local_e8;
    uint8_t local_e4[8];
    uint128_t local_d8;
    uint128_t local_c8;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint32_t local_98;
    uint64_t local_94;
    uint128_t local_88;
    uint8_t local_78[8];
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint64_t local_5c;
    uint64_t local_54;
    uint64_t local_4c;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    *(uint64_u *)local_e4 = 0;
    local_e8 = 0;
    local_d8 = 0;
    v1 = (void *)a1->f0x8_64;
    local_98 = 0x3c888889;
    local_88 = 0;
    local_c8 = 0;
    local_b0 = 0;
    local_a8 = 0;
    local_b8 = 0;
    local_a0 = 0;
    local_94 = 8;
    *(uint64_u *)local_78 = 0;
    local_70 = 0;
    local_20 = 0;
    local_6c = 68;
    local_38 = 0;
    local_34 = 5;
    local_30 = 4;
    local_28 = 100;
    local_54 = 0;
    local_44 = 0;
    local_68 = 0;
    local_60 = 0;
    local_5c = 2;
    local_4c = 2;
    local_40 = 2;
    local_18 = 0;
    local_10 = 0;
    local_c = 32;
    if (v1 == NULL) {
        v2 = 68;
    } else {
        v3 = a1->f0x20_64;
        if (v3 == 0) {
            v2 = 68;
        } else {
            VCALL(v1, 5)(v1, v3) /* likely */;
            v2 = local_6c;
            a1->f0x20_64 = 0;
        }
    }
    a1->f0x10_64 = (uint64_t)a3;
    local_6c = v2 | 0x10;
    a1->f0x8_64 = (uint64_t)a2;
    v4 = *(ptr_u *)a2;
    *(uint32_u *)local_e4 = 0xc11cf5c3;
    local_e8 = 0;
    *(uint32_u *)&local_e4[4] = 0;
    *(uint32_u *)&local_78[4] = 1;
    v5 = VTCALL(v4, 31)(a2) /* likely */;
    v6 = *(ptr_u *)a2;
    *(uint32_u *)local_78 = (int32_t)v5 > 0 ? 1 : *(uint32_u *)local_78;
    v7 = (void *)VTCALL(v6, 4)(a2, &local_e8) /* likely */;
    a1->f0x20_64 = (uint64_t)v7;
    if (v7 != NULL) {
        v8 = (void *)VCALL(v7, 80)(v7, 0) /* likely */;
        v9 = *(ptr_u *)v8;
        VTCALL(v9, 9)(v8, v9) /* likely */;
        v10 = *(ptr_u *)v8;
        VTCALL(v10, 7)(v8, v10) /* likely */;
        v11 = *(ptr_u *)v8;
        VTCALL(v11, 5)(v8, v11) /* likely */;
        v12 = VCALL(a1, 0)(a1) /* likely */;
        v7 = (void *)((v12 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v12 != 0));
    }
    return (uint64_t)v7;
}
