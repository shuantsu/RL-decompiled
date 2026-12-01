/* sub_1404a0ab0 @ 0x1404a0ab0
 * 625 bytes, 27 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a0ace sub_1405778a0
 *   0x1404a0b1b (indirect)
 *   0x1404a0b61 (indirect)
 *   0x1404a0ba7 (indirect)
 *   0x1404a0bed (indirect)
 *   0x1404a0c33 (indirect)
 *   0x1404a0c79 (indirect)
 *   0x1404a0cbf (indirect)
 *   0x1404a0d0b (indirect)
 * structure: 17 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422ba960 g_1422ba960 stored
 *   0x1422ba970 g_1422ba970 stored
 *   0x1422ba980 g_1422ba980 stored
 *   0x1422ba990 g_1422ba990 stored
 *   0x1422ba9a0 g_1422ba9a0 stored
 *   0x1422ba9b0 g_1422ba9b0 stored
 *   0x1422ba9c0 g_1422ba9c0 stored
 *   0x1422ba9d0 g_1422ba9d0 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_1404a0ab0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404a0ab0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0ab0_1) == 104, "");

struct s_1404a0ab0_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint16_t f0xc_16;
    uint16_t f0xe_16;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint16_t f0x16_16;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint16_t f0x1c_16;
    uint16_t f0x1e_16;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint16_t f0x24_16;
    uint16_t f0x26_16;
    uint16_t f0x28_16;
    uint16_t f0x2a_16;
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a0ab0_0) == 48, "");

// 0x1404a0ab0 sub_1404a0ab0 (625 bytes)
// likely: that there is no result (heuristic)
void sub_1404a0ab0(struct s_1404a0ab0_0 *a1, struct s_1404a0ab0_1 *a2)
{
    uint16_t v1, v5, v8, v11, v14, v17, v20, v23;
    uint64_t v2;
    uint32_t v3, v6, v9, v12, v15, v18, v21, v24;
    void *v4, *v7, *v10, *v13, *v16, *v19, *v22, *v25;

    if ((a2->f0x20_8 & 1) == 0) {
        sub_1405778a0(a2);
    }
    v1 = a1->f0x4_16;
    v2 = a2->f0x60_64;
    if (v1 != 0) {
        v3 = v1 > 15 ? 16 : (uint32_t)v1;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1424f43b0;
            VCALL(v4, 140)(v4, v2, a1->f0x0_16, a1->f0x2_16, v3, &g_1422ba960, 0xffffffff) /* likely */;
        }
    }
    v5 = a1->f0xa_16;
    if (v5 != 0) {
        v6 = v5 > 15 ? 16 : (uint32_t)v5;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1424f43b0;
            VCALL(v7, 140)(v7, v2, a1->f0x6_16, a1->f0x8_16, v6, &g_1422ba970, 0xffffffff) /* likely */;
        }
    }
    v8 = a1->f0x10_16;
    if (v8 != 0) {
        v9 = v8 > 15 ? 16 : (uint32_t)v8;
        if (v9 != 0) {
            v10 = *(ptr_u *)&g_1424f43b0;
            VCALL(v10, 140)(v10, v2, a1->f0xc_16, a1->f0xe_16, v9, &g_1422ba9a0, 0xffffffff) /* likely */;
        }
    }
    v11 = a1->f0x16_16;
    if (v11 != 0) {
        v12 = v11 > 15 ? 16 : (uint32_t)v11;
        if (v12 != 0) {
            v13 = *(ptr_u *)&g_1424f43b0;
            VCALL(v13, 140)(v13, v2, a1->f0x12_16, a1->f0x14_16, v12, &g_1422ba9b0, 0xffffffff) /* likely */;
        }
    }
    v14 = a1->f0x1c_16;
    if (v14 != 0) {
        v15 = v14 > 15 ? 16 : (uint32_t)v14;
        if (v15 != 0) {
            v16 = *(ptr_u *)&g_1424f43b0;
            VCALL(v16, 140)(v16, v2, a1->f0x18_16, a1->f0x1a_16, v15, &g_1422ba980, 0xffffffff) /* likely */;
        }
    }
    v17 = a1->f0x22_16;
    if (v17 != 0) {
        v18 = v17 > 15 ? 16 : (uint32_t)v17;
        if (v18 != 0) {
            v19 = *(ptr_u *)&g_1424f43b0;
            VCALL(v19, 140)(v19, v2, a1->f0x1e_16, a1->f0x20_16, v18, &g_1422ba990, 0xffffffff) /* likely */;
        }
    }
    v20 = a1->f0x28_16;
    if (v20 != 0) {
        v21 = v20 > 15 ? 16 : (uint32_t)v20;
        if (v21 != 0) {
            v22 = *(ptr_u *)&g_1424f43b0;
            VCALL(v22, 140)(v22, v2, a1->f0x24_16, a1->f0x26_16, v21, &g_1422ba9c0, 0xffffffff) /* likely */;
        }
    }
    v23 = a1->f0x2e_16;
    if (v23 != 0) {
        v24 = v23 > 15 ? 16 : (uint32_t)v23;
        if (v24 != 0) {
            v25 = *(ptr_u *)&g_1424f43b0;
            VCALL(v25, 140)(v25, v2, a1->f0x2a_16, a1->f0x2c_16, v24, &g_1422ba9d0, 0xffffffff) /* likely */;
        }
    }
    return;
}
