/* sub_140a729a0 @ 0x140a729a0
 * 655 bytes, 18 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a729db sub_140a8b760
 *   0x140a72a0c (indirect)
 *   0x140a72a18 (indirect)
 *   0x140a72a43 (indirect)
 *   0x140a72a98 (indirect)
 *   0x140a72ac1 (indirect)
 *   0x140a72af5 (indirect)
 *   0x140a72b02 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a72b2d sub_140a8b760
 *   0x140a72b5c sub_14083e250
 *   0x140a72ba0 (indirect)
 *   0x140a72bd6 (indirect)
 *   0x140a72c03 sub_140a72300
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x1424f69c8 g_1424f69c8 read 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142506988 g_142506988 read 8
 * interface:
 *   signature: void sub_140a729a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a729a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[48];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a729a0_0) == 164, "");

struct s_140a729a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a729a0_32) == 824, "");

// 0x140a729a0 sub_140a729a0 (655 bytes)
// likely: that there is no result (heuristic)
void sub_140a729a0(struct s_140a729a0_0 *a1)
{
    uint32_t v1, v18, v19, v20;
    void *v2, *v4, *v6, *v8, *v12, *v13, *v14, *v17, *v21, *v22, *v23;
    uint64_t v3, v5, v7, v15, v24;
    uint128_t v9, v10, v11;
    int32_t v16, v25;
    uint32_t local_88;
    uint8_t local_68[16];
    uint128_t local_58;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_88 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    if (*(uint32_u *)&g_1424f69c8 == 0) {
        v1 = 0x3f800000;
    } else {
        v1 = 0;
    }
    if (a1->f0x68_32 != 0) {
        v1 = 0;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = VCALL(v2, 3)(v2) /* likely */;
    v4 = (void *)a1->f0x18_64;
    v5 = VCALL(v4, 2)(v4) /* likely */;
    v6 = *(ptr_u *)&g_1424f43b0;
    v7 = *(uint64_u *)(*(uint64_u *)v6 + 744);
    ((fn_t)v7)(v6, 0, 0, v7, (uint32_t)v5, (uint32_t)v3, 0x3f800000) /* likely */;
    *(uint64_u *)local_68 = 0;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[12] = v1;
    if (a1->f0x70_32 != 0) {
        v8 = (void *)a1 + 116;
        v9 = *(uint128_u *)v8;
        v10 = insert128(v_shuffle32x4(v9, v9, 3, 0, 5, 6), v1, 0, 32);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 7, 4);
        *(uint128_u *)v8 = v11;
        *(uint128_u *)local_68 = v11;
    }
    v12 = *(ptr_u *)&g_1424f43b0;
    VCALL(v12, 176)(v12, 1, local_68, 0, 0, 0, 0) /* likely */;
    shadow_0 = 0;
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 153)(v13, *(uint64_u *)(*(uint64_u *)&g_142506988 + 816), 0) /* likely */;
    local_58 = 0;
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 176)(v14, 1, &local_58, 0, 0, 0, 0) /* likely */;
    AK__TempAlloc__DumpTempAllocsToFile();
    if (*(uint32_u *)&g_1423b8e00 == 0 && a1->f0x50_32 == 0) {
        return;
    }
    local_88 = 0;
    sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v15 = 0;
        v16 = 0;
        do {
            v17 = (void *)(a1->f0x98_64 + v15);
            sub_14083e250(&local_58, v17, v17 + 288);
            v18 = *(uint32_u *)(v17 + 132);
            v19 = *(uint32_u *)(v17 + 128);
            v20 = *(uint32_u *)(v17 + 136) + v19;
            v21 = *(ptr_u *)&g_1424f43b0;
            VCALL(v21, 93)(v21, v19, v18, v20, v20, *(uint32_u *)(v17 + 140) + v18, 0x3f800000) /* likely */;
            v22 = *(ptr_u *)&g_1424f43b0;
            v23 = *(ptr_u *)v22;
            if (a1->f0x70_32 != 0) {
                v24 = (uint64_t)local_68;
            } else {
                v24 = (uint64_t)&local_58;
            }
            VTCALL(v23, 176)(v22, 1, v24, 0, 0, 0, 0) /* likely */;
            v25 = v16 + 1;
            v15 = v15 + 5248;
            v16 = v25;
        } while (v16 < (int32_t)a1->f0xa0_32);
    }
    if (*(uint32_u *)&g_1424f69b4 == 0 && a1->f0x68_32 == 0) {
        sub_140a72300(a1);
    }
    return;
}
