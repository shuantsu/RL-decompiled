/* sub_140e02570 @ 0x140e02570
 * 600 bytes, 27 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e025b1 (indirect)
 *   0x140e025dc (indirect)
 *   0x140e0260d sub_1402d7bd0
 *   0x140e02633 sub_140324c10
 *   0x140e026cf sub_1402d7bd0
 *   0x140e026f7 sub_140324c10
 *   0x140e02736 (indirect)
 *   0x140e0273f sub_140e6d570
 *   0x140e02777 (indirect)
 *   0x140e027a5 (indirect)
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512dd8 g_142512dd8 read 8
 * interface:
 *   signature: i64@rax sub_140e02570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e02570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02570_1) == 48, "");

struct s_140e02570_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[672];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint64_t f0x2b8_64; /* pointer */
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint8_t _pad_0x2c8[4];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    uint8_t _pad_0x2d0[16];
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02570_0) == 748, "");

// 0x140e02570 sub_140e02570 (600 bytes)
// likely: the result (heuristic)
uint64_t sub_140e02570(struct s_140e02570_0 *a1, struct s_140e02570_1 *a2)
{
    void *v1, *v3, *v4, *v13, *v16, *v22, *v23, *v24, *v25, *v26;
    uint64_t v2, v5, v10, v11, v15, v20, v21;
    int32_t v6, v7, v8, v9, v14, v18, v19;
    float v12;
    int64_t v17;
    uint8_t local_38[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_0;
    *(uint64_u *)local_38 = v5;
    *(uint32_u *)&local_38[8] = *(uint32_u *)&local_38[8] & 0xfffffffe;
    v6 = a1->f0x2c0_32;
    v7 = v6 + 1;
    a1->f0x2c0_32 = v7;
    v8 = a1->f0x2c4_32;
    if (v7 > v8) {
        v9 = (uint32_t)sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 16);
        a1->f0x2c4_32 = v9;
        v10 = a1->f0x2b8_64;
        if (v10 != 0 || v9 >= 1) {
            a1->f0x2b8_64 = sub_140324c10(v10, (uint32_t)(v9 << 4), 8) /* likely */;
        }
    }
    v11 = a1->f0x2b8_64;
    *(uint128_u *)(v11 + ((int64_t)v6 << 4)) = *(uint128_u *)local_38;
    v12 = a1->f0x2cc_f32;
    if (f32_unordered(v12, 0.0f) || f32_lessgreater(v12, 0.0f) || v5 == 0) {
        return v11;
    }
    v13 = (void *)a1->f0x2a8_64;
    v14 = a1->f0x2b0_32;
    v15 = (int64_t)v14 << 3;
    for (v16 = (uint64_t)v13; (uint64_t)v16 < (uint64_t)v13 + v15; v16 = (uint64_t)v16 + 8) {
        if (*(uint64_u *)v16 == v5) {
            v17 = (uint64_t)v16 - (uint64_t)v13;
            if ((uint32_t)((uint64_t)v17 >> 3) == -1) break;
            return v17 >> 3;
        }
    }
    v18 = v14 + 1;
    a1->f0x2b0_32 = v18;
    v19 = a1->f0x2b4_32;
    if (v18 > v19) {
        v20 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v19, 8);
        a1->f0x2b4_32 = v20;
        v21 = a1->f0x2a8_64;
        if (v21 != 0 || (int32_t)v20 >= 1) {
            a1->f0x2a8_64 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x2a8_64 + v15) = v5;
    *(ptr_u *)local_38 = a1;
    *(uint64_u *)&local_38[8] = v5;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_142512dd8, (void *)a1 + 760, local_38, 0) /* likely */;
    sub_140e6d570(a1);
    v22 = (void *)a1->f0x2e0_64;
    v11 = (int32_t)a1->f0x2e8_32;
    v23 = v22 + v11 * 72;
    if (v22 == v23) {
        return v11;
    }
    do {
        if (*(uint64_u *)v22 != v5) goto continue_b24;
        if (*(uint64_u *)(v22 + 16) == 0) goto continue_b24;
        v24 = v22 + 8;
        v25 = *(ptr_u *)v24;
        if (v25 == NULL) goto continue_b24;
        v11 = VCALL(v25, 14)(v25) /* likely */;
        if ((uint32_t)v11 == 0) {
            *(ptr_u *)local_38 = a1;
            *(uint64_u *)&local_38[8] = v5;
            shadow_1 = 0;
            v26 = *(ptr_u *)v24;
            v11 = VCALL(v26, 69)(v26, 0, v24, local_38, 0) /* likely */;
        }
    continue_b24:
        v22 = v22 + 72;
    } while (v22 != v23);
    return v11;
}
