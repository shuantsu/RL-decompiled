/* sub_140a9ef80 @ 0x140a9ef80
 * 811 bytes, 25 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9f001 (indirect)
 *   0x140a9f018 sub_1403dea10
 *   0x140a9f032 (indirect)
 *   0x140a9f07d (indirect)
 *   0x140a9f094 sub_1403dea10
 *   0x140a9f0ae (indirect)
 *   0x140a9f10b (indirect)
 *   0x140a9f122 sub_140512f80
 *   0x140a9f13c (indirect)
 *   0x140a9f199 (indirect)
 *   0x140a9f1b0 sub_140512f80
 *   0x140a9f1ca (indirect)
 *   0x140a9f216 (indirect)
 *   0x140a9f240 (indirect)
 *   0x140a9f26a (indirect)
 *   0x140a9f294 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d2c7c0 u"PreviousFrameSceneColor"
 *   0x141d2c7f0 u"CurrentFrameSceneColor"
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a9ef80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9ef80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint8_t _pad_0x144[108];
    uint8_t f0x1b0_8;
    uint8_t _pad_0x1b1[2343];
    uint64_t f0xad8_64; /* struct s_140a9ef80_32 * */
    uint8_t _pad_0xae0[60];
    uint32_t f0xb1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ef80_0) == 2848, "");

struct s_140a9ef80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
    uint8_t _pad_0x6c8[8];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[8];
    uint64_t f0x6e0_64;
    uint8_t _pad_0x6e8[8];
    uint64_t f0x6f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9ef80_32) == 1784, "");

// 0x140a9ef80 sub_140a9ef80 (811 bytes)
// likely: that there is no result (heuristic)
void sub_140a9ef80(struct s_140a9ef80_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v9, *v10, *v12, *v15, *v18, *v21, *v24;
    uint64_t v2, v5, v8, v11, v13, v14, v16, v17, v19, v20, v22, v23;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a1->f0x13c_32 == 0) {
        return;
    }
    if (a1->f0x140_32 == 0) {
        return;
    }
    if (a1->f0xb1c_32 == 0 && a2 != 0) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 34)(v1, &shadow_0, a1->f0x13c_32, a1->f0x140_32, a1->f0x1b0_8, 1, 2, 0) /* likely */;
        sub_1403dea10(a1->f0xad8_64 + 1728, &shadow_0);
        v2 = shadow_0;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 225)(v3, v2) /* likely */;
        }
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 34)(v4, &shadow_0, a1->f0x13c_32, a1->f0x140_32, a1->f0x1b0_8, 1, 2, 0) /* likely */;
        sub_1403dea10(a1->f0xad8_64 + 1760, &shadow_0);
        v5 = shadow_0;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 225)(v6, v5) /* likely */;
        }
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 60)(v7, &shadow_0, a1->f0x13c_32, a1->f0x140_32, a1->f0x1b0_8, *(uint64_u *)(a1->f0xad8_64 + 1728), 8, u"PreviousFrameSceneColor") /* likely */;
        sub_140512f80(a1->f0xad8_64 + 1744, &shadow_0);
        v8 = shadow_0;
        if (v8 != 0) {
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 227)(v9, v8) /* likely */;
        }
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 60)(v10, &shadow_0, a1->f0x13c_32, a1->f0x140_32, a1->f0x1b0_8, *(uint64_u *)(a1->f0xad8_64 + 1760), 8, u"CurrentFrameSceneColor") /* likely */;
        sub_140512f80(a1->f0xad8_64 + 1776, &shadow_0);
        v11 = shadow_0;
        if (v11 != 0) {
            v12 = *(ptr_u *)&g_1424f43b0;
            VCALL(v12, 227)(v12, v11) /* likely */;
        }
        return;
    }
    if (a1->f0xb1c_32 == 0 || a2 != 0) {
        return;
    }
    v13 = a1->f0xad8_64 + 1744;
    v14 = *(uint64_u *)v13;
    *(uint64_u *)v13 = 0;
    if (v14 != 0) {
        v15 = *(ptr_u *)&g_1424f43b0;
        VCALL(v15, 227)(v15, v14) /* likely */;
    }
    v16 = a1->f0xad8_64 + 1776;
    v17 = *(uint64_u *)v16;
    *(uint64_u *)v16 = 0;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 227)(v18, v17) /* likely */;
    }
    v19 = a1->f0xad8_64 + 1728;
    v20 = *(uint64_u *)v19;
    *(uint64_u *)v19 = 0;
    if (v20 != 0) {
        v21 = *(ptr_u *)&g_1424f43b0;
        VCALL(v21, 225)(v21, v20) /* likely */;
    }
    v22 = a1->f0xad8_64 + 1760;
    v23 = *(uint64_u *)v22;
    *(uint64_u *)v22 = 0;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 225)(v24, v23) /* likely */;
    }
    a1->f0xb1c_32 = 0;
    return;
}
