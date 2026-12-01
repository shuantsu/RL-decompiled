/* sub_140a7ec90 @ 0x140a7ec90
 * 907 bytes, 39 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7eccf (indirect)
 *   0x140a7ece2 (indirect)
 *   0x140a7ecf0 sub_140a8ad60
 *   0x140a7ed00 sub_140a78980
 *   0x140a7ed1d (indirect)
 *   0x140a7edff void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a7ee48 sub_140a8b160
 *   0x140a7ee8f sub_140a96070
 *   0x140a7eebb sub_140a7fb90
 *   0x140a7ef0b sub_140a63d20
 *   0x140a7ef54 sub_140a69120
 *   0x140a7ef6b sub_140a64310
 *   0x140a7ef81 sub_140a63d20
 *   0x140a7ef9e sub_140a7ffd0
 *   0x140a7efcd sub_140a7e1e0
 *   0x140a7efe4 sub_140a807b0
 *   0x140a7eff0 __security_check_cookie
 * structure: 21 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501fe0 g_142501fe0 read 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x142505edc g_142505edc write 4
 *   0x142506988 g_142506988 read 8
 *   0x1425069b8 g_1425069b8 write 4
 * interface:
 *   signature: void sub_140a7ec90(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7ec90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64; /* pointer */
            uint8_t _pad_0x20[8];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[28];
            uint32_t f0x50_32;
            uint8_t _pad_0x54[68];
            uint64_t f0x98_64; /* pointer */
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[124];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[28];
            uint32_t f0x140_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ec90_0) == 324, "");

struct s_140a7ec90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1280];
    uint64_t f0x500_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ec90_32) == 1288, "");

struct s_140a7ec90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7ec90_33) == 12, "");

// 0x140a7ec90 sub_140a7ec90 (907 bytes)
// likely: that there is no result (heuristic)
void sub_140a7ec90(struct s_140a7ec90_0 *a1)
{
    void *v1, *v3, *v5, *v13, *v16;
    uint64_t v2, v4, v8, v14, v25;
    uint32_t v6, v9, v12, v21, v22, v23, v26, v28, v29, v30;
    uint128_t v7, v10, v24, v27;
    int32_t v11, v15, v17, v20;
    struct s_140a7ec90_33 *v18;
    uint8_t v19;
    uint32_t local_d8;
    uint32_t local_d4;
    uint8_t local_d0[16];
    uint8_t local_c0[16];
    uint8_t local_b0[16];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[16];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_58;
    uint32_t local_50;

    v1 = (void *)a1->f0x18_64;
    v2 = VCALL(v1, 3)(v1) /* likely */;
    v3 = (void *)a1->f0x18_64;
    v4 = VCALL(v3, 2)(v3) /* likely */;
    sub_140a8ad60(&g_142505eb0, (uint32_t)v4, (uint32_t)v2);
    *(uint32_u *)&g_142505edc = 0;
    sub_140a78980(a1);
    v5 = *(ptr_u *)&g_1424f43b0;
    VCALL(v5, 190)(v5, *(uint64_u *)(*(uint64_u *)&g_142506988 + 1280)) /* likely */;
    *(uint64_u *)local_d0 = 0;
    v6 = a1->f0x30_64;
    *(uint64_u *)&local_d0[8] = v6 & 8;
    v7 = *(uint128_u *)local_d0;
    v8 = v7 | v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (a1->f0x50_32 != 0) {
        v9 = 1;
    } else if (v8 != 0) {
        v9 = 1;
    } else {
        *(uint64_u *)local_d0 = 0;
        *(uint64_u *)&local_d0[8] = v6 & 0x8000;
        v10 = *(uint128_u *)local_d0;
        if ((uint64_t)(v10 | v_shuffle8x16(v10, v10, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            v9 = 0;
        } else {
            v9 = 1;
        }
    }
    local_d4 = v9;
    v11 = a1->f0xa0_32;
    if (v11 < 1) {
        v12 = 1;
    } else {
        v13 = (void *)(a1->f0x98_64 + 88);
        v14 = (uint32_t)v11;
        v12 = 1;
        do {
            v15 = *(uint32_u *)v13;
            if (v15 < 1) goto continue_b14;
            v16 = *(ptr_u *)(v13 - 8);
            v17 = 0;
            do {
                v18 = *(ptr_u *)v16;
                if (v18 == NULL) goto continue_b11;
                v19 = v18->f0x8_32;
                if ((v19 & 7) != 4 && (v19 & 0x10) == 0) {
                    v12 = 0;
                    goto continue_b14;
                }
            continue_b11:
                v20 = v17 + 1;
                v16 = v16 + 8;
                v17 = v20;
            } while (v17 < v15);
        continue_b14:
            v13 = v13 + 5248;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    AK__TempAlloc__DumpTempAllocsToFile();
    local_d8 = 1;
    v21 = 0;
    do {
        if (v21 != 1) {
            v22 = 0;
        } else if (*(uint32_u *)&g_142501fe0 != 0) {
            v22 = 0;
        } else if (v8 == 0) {
            v22 = v21;
        } else {
            v22 = 0;
        }
        if (*(uint32_u *)&g_1423c1728 != 0 && (v21 == 0 || v21 == 3)) goto continue_b37;
        v23 = (uint32_t)sub_140a8b160(a1, v21);
        a1->f0x140_32 = v23;
        *(ptr_u *)local_d0 = &local_98;
        local_98 = 0;
        *(uint64_u *)local_90 = 0;
        local_78 = 0;
        *(uint64_u *)local_70 = 0;
        local_68 = 0;
        local_58 = 0;
        local_50 = 0;
        if (v23 != 0) {
            sub_140a96070(a1, v21, &local_98);
        }
        *(uint32_u *)&g_1425069b8 = a1->f0x140_32;
        if ((uint32_t)sub_140a7fb90(a1, v21, &local_d4, &local_d8, v22, &local_98) != 0) {
            *(uint64_u *)local_c0 = a1->f0x28_32 & 4;
            *(uint64_u *)&local_c0[8] = 0;
            v24 = *(uint128_u *)local_c0;
            if ((uint64_t)(v24 | v_shuffle8x16(v24, v24, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                v25 = sub_140a63d20(a1, v21, 1, local_d8);
                v26 = (uint32_t)v25 | local_d8;
                *(uint64_u *)local_b0 = 0;
                *(uint64_u *)&local_b0[8] = a1->f0x30_32 & 0x8000;
                v27 = *(uint128_u *)local_b0;
                if ((uint64_t)(v27 | v_shuffle8x16(v27, v27, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
                    v28 = v26;
                    v29 = v26;
                } else if ((uint32_t)sub_140a69120((void *)a1 + 8) == 0 || a1->f0x120_32 != 0) {
                    v28 = v26;
                    v29 = v26;
                } else {
                    v28 = v26 | (uint32_t)sub_140a64310(a1, v21);
                    v29 = v28;
                }
                local_d8 = v29 | (uint32_t)sub_140a63d20(a1, v21, 0, v28);
            }
            sub_140a7ffd0(a1, v21, v12, &local_d8, v22);
        }
        local_50 = 0;
        *(uint32_u *)local_90 = 0;
        if (*(uint32_u *)&local_90[4] != 0) {
            *(uint32_u *)&local_90[4] = 0;
        }
        local_68 = 0;
        *(uint32_u *)local_70 = 0;
        if (*(uint32_u *)&local_70[4] != 0) {
            *(uint32_u *)&local_70[4] = 0;
            sub_140a7e1e0(local_88, 0);
        }
    continue_b37:
        v30 = v21 + 1;
        v21 = v30;
    } while (v21 < 4);
    sub_140a807b0(a1, v12);
    return;
}
