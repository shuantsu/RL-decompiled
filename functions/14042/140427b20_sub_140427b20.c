/* sub_140427b20 @ 0x140427b20
 * 562 bytes, 18 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140427b7b (indirect)
 *   0x140427b9d (indirect)
 *   0x140427bbe (indirect)
 *   0x140427bd8 (indirect)
 *   0x140427c04 (indirect)
 *   0x140427d3f (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140427b20(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140427b20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140427b20_0) == 56, "");

// 0x140427b20 sub_140427b20 (562 bytes)
// likely: that there is no result (heuristic)
void sub_140427b20(struct s_140427b20_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v6, *v7, *v8, *v10, *v11, *v14;
    uint64_t v2, v3, v4, v5, v9, v12, v13;
    uint32_t v15, v16, v17, v18;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x30_32 = a2;
    a1->f0x34_32 = a3;
    if (*(uint32_u *)&g_1422c2a40 != 0 || a2 == 0 || a3 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_1424f43b0;
    v2 = a2 * a3 * 48;
    VCALL(v1, 28)(v1, &shadow_0, v2, 0, 1) /* likely */;
    v3 = shadow_0;
    v4 = a1->f0x28_64;
    if (v3 == 0) {
        v5 = v3;
    } else {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 202)(v6, v3) /* likely */;
        v5 = shadow_0;
    }
    a1->f0x28_64 = v3;
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 228)(v7, v4) /* likely */;
        v5 = shadow_0;
    }
    if (v5 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 228)(v8, v5) /* likely */;
    }
    v9 = a1->f0x28_64;
    if (v9 == 0) {
        return;
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    v11 = (void *)VCALL(v10, 29)(v10, v9, 0, v2, 0) /* likely */;
    if (a1->f0x34_32 == 0) {
        v12 = 0;
        v13 = 0;
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 30)(v14, a1->f0x28_64, v12, v13) /* likely */;
        return;
    }
    v12 = 0;
    v15 = 0;
    do {
        if (a1->f0x30_32 == 0) goto continue_b15;
        v16 = 0;
        do {
            *(float_u *)v11 = (float)(int64_t)(uint64_t)(uint32_t)v12;
            *(float_u *)(v11 + 4) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 1);
            *(float_u *)(v11 + 8) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 2);
            *(float_u *)(v11 + 12) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 3);
            *(float_u *)(v11 + 16) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 4);
            *(float_u *)(v11 + 20) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 5);
            *(float_u *)(v11 + 24) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 6);
            *(float_u *)(v11 + 28) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 7);
            *(float_u *)(v11 + 32) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 8);
            *(float_u *)(v11 + 36) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 9);
            *(float_u *)(v11 + 40) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 10);
            *(float_u *)(v11 + 44) = (float)(int64_t)(uint64_t)((uint32_t)v12 + 11);
            v11 = v11 + 48;
            v12 = (uint32_t)v12 + 12;
            v17 = v16 + 1;
            v16 = v17;
        } while (v16 < a1->f0x30_32);
    continue_b15:
        v18 = v15 + 1;
        v15 = v18;
    } while (v15 < a1->f0x34_32);
    v13 = v18;
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 30)(v14, a1->f0x28_64, v12, v13) /* likely */;
    return;
}
