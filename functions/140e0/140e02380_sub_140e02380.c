/* sub_140e02380 @ 0x140e02380
 * 489 bytes, 22 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e023c1 (indirect)
 *   0x140e023ec (indirect)
 *   0x140e02470 sub_1402d7bd0
 *   0x140e02499 sub_140324c10
 *   0x140e024d8 (indirect)
 *   0x140e024e1 sub_140e6d570
 *   0x140e02518 (indirect)
 *   0x140e02546 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512dd8 g_142512dd8 read 8
 * interface:
 *   signature: i64@rax sub_140e02380(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e02380_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02380_1) == 48, "");

struct s_140e02380_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[672];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[20];
    union { uint32_t f0x2cc_32; float f0x2cc_f32; };
    uint8_t _pad_0x2d0[16];
    uint64_t f0x2e0_64; /* pointer */
    uint32_t f0x2e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e02380_0) == 748, "");

// 0x140e02380 sub_140e02380 (489 bytes)
// likely: the result (heuristic)
uint64_t sub_140e02380(struct s_140e02380_0 *a1, struct s_140e02380_1 *a2)
{
    void *v1, *v3, *v7, *v10, *v16, *v18, *v19, *v20, *v21;
    uint64_t v2, v4, v5, v9, v14, v15, v17;
    float v6;
    int32_t v8, v12, v13;
    int64_t v11;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = (uint64_t)v3 + 1;
    a2->f0x28_64 = v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        v4 = ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_0;
    v6 = a1->f0x2cc_f32;
    if (f32_unordered(v6, 0.0f) || f32_lessgreater(v6, 0.0f) || v5 == 0) {
        return v4;
    }
    v7 = (void *)a1->f0x2a8_64;
    v8 = a1->f0x2b0_32;
    v9 = (int64_t)v8 << 3;
    for (v10 = (uint64_t)v7; (uint64_t)v10 < (uint64_t)v7 + v9; v10 = (uint64_t)v10 + 8) {
        if (*(uint64_u *)v10 == v5) {
            v11 = (uint64_t)v10 - (uint64_t)v7;
            if ((uint32_t)((uint64_t)v11 >> 3) == -1) break;
            return v11 >> 3;
        }
    }
    v12 = v8 + 1;
    a1->f0x2b0_32 = v12;
    v13 = a1->f0x2b4_32;
    if (v12 > v13) {
        v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 8);
        a1->f0x2b4_32 = v14;
        v15 = a1->f0x2a8_64;
        if (v15 != 0 || (int32_t)v14 >= 1) {
            a1->f0x2a8_64 = sub_140324c10(v15, (uint32_t)(v14 << 3), 8) /* likely */;
        }
    }
    *(uint64_u *)(a1->f0x2a8_64 + v9) = v5;
    local_38 = (uint64_t)a1;
    local_30 = v5;
    VCALL(a1, 69)(a1, *(uint64_u *)&g_142512dd8, (void *)a1 + 760, &local_38, 0) /* likely */;
    sub_140e6d570(a1);
    v16 = (void *)a1->f0x2e0_64;
    v17 = (int32_t)a1->f0x2e8_32;
    v18 = v16;
    v4 = v17;
    for (; (uint64_t)v18 != (uint64_t)v16 + v17 * 72; v18 = (uint64_t)v18 + 72) {
        if (*(uint64_u *)v18 != v5) continue;
        if (*(uint64_u *)(v18 + 16) == 0) continue;
        v19 = v18 + 8;
        v20 = *(ptr_u *)v19;
        if (v20 == NULL) continue;
        v4 = VCALL(v20, 14)(v20) /* likely */;
        if ((uint32_t)v4 == 0) {
            local_38 = (uint64_t)a1;
            local_30 = v5;
            shadow_1 = 0;
            v21 = *(ptr_u *)v19;
            v4 = VCALL(v21, 69)(v21, 0, v19, &local_38, 0) /* likely */;
        }
    }
    return v4;
}
