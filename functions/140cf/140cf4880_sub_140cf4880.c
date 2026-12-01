/* sub_140cf4880 @ 0x140cf4880
 * 898 bytes, 32 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf4905 sub_140dc2060
 *   0x140cf4911 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf4948 sub_140dc2060
 *   0x140cf4971 sub_140a8b760
 *   0x140cf4987 (indirect)
 *   0x140cf49aa (indirect)
 *   0x140cf49c4 (indirect)
 *   0x140cf4a1d virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x140cf4a28 sub_141378790
 *   0x140cf4a3b (indirect)
 *   0x140cf4a51 (indirect)
 *   0x140cf4a5e (indirect)
 *   0x140cf4a64 sub_141378390
 *   0x140cf4abd sub_141378390
 *   0x140cf4b55 sub_141378390
 *   0x140cf4b60 sub_14135f560
 *   0x140cf4b6f (indirect)
 *   0x140cf4bcc sub_140a8f450
 *   0x140cf4bda sub_140dc2070
 *   0x140cf4be6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140cf4bf4 sub_140dc2070
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141dfc988 u"RenderScaleform"
 *   0x141dfc9a8 u"UI"
 * globals:
 *   0x1422b1444 g_1422b1444 read 4
 *   0x1423c1784 g_1423c1784 read 4
 *   0x1423c1788 g_1423c1788 read 4
 *   0x142505eb0 g_142505eb0 arg
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: void sub_140cf4880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cf44e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cf4880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4880_1) == 24, "");

struct s_140cf4880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[112];
    uint64_t f0x100_64; /* struct s_140cf4880_34 * */
    uint64_t f0x108_64; /* struct s_14028ea40_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4880_0) == 272, "");

struct s_140cf4880_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4880_32) == 172, "");

struct s_140cf4880_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4880_33) == 36, "");

struct s_140cf4880_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* struct s_140cf4880_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4880_34) == 48, "");

struct s_140cf4880_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4880_35) == 172, "");

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf4880_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[448];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[176];
    uint8_t f0x280_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf4880_36) == 641, "");

struct s_14139e650_1; /* likely: accessed elsewhere (types.h) */

// 0x140cf4880 sub_140cf4880 (898 bytes)
// likely: that there is no result (heuristic)
void sub_140cf4880(struct s_140cf4880_0 *a1, struct s_140cf4880_1 *a2)
{
    uint64_t v1, v3, v4, v7, v16, v17, v18, v19, v20, v21, v26, v31, v34;
    struct s_140cf4880_34 *v2, *v5, *v6, *v15, *v29;
    int32_t v8, v30, v32, v33;
    struct s_140cf4880_35 *v9;
    struct s_14028ea40_0 *v10, *v28;
    void *v11, *v12, *v13, *v14;
    uint32_t v22, v23, v24, v25;
    struct s_140cf4880_36 *v27;
    uint32_t local_48;
    uint128_t local_38;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint16_t shadow_2_1; // in the caller's frame: entry sp + 25
    uint8_t shadow_2_3; // in the caller's frame: entry sp + 27

    if (*(uint32_u *)&g_1422b1444 != 0) {
        if (*(uint32_u *)&g_1423c1784 != 0) {
            shadow_2_1 = 0x8080;
            shadow_2 = 128;
            shadow_2_3 = 255;
            sub_140dc2060();
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        if (*(uint32_u *)&g_1423c1788 != 0) {
            shadow_2_1 = 0x8080;
            shadow_2 = 128;
            shadow_2_3 = 255;
            sub_140dc2060();
        }
        v1 = *(uint64_u *)&g_14250b8e8 + 32;
        *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
        if (a2->f0x10_32 == 0) {
            v2 = (struct s_140cf4880_34 *)a1->f0x100_64;
            VCALL(v2, 82)(v2, a1->f0x80_64) /* likely */;
            v3 = a1->f0x80_64;
            v4 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            local_48 = 0;
            sub_140a8b760(&g_142505eb0, 0, 0, 0) /* likely */;
            v5 = (struct s_140cf4880_34 *)a1->f0x100_64;
            VCALL(v5, 82)(v5, a1->f0x88_64) /* likely */;
            v3 = a1->f0x88_64;
            v4 = 0;
        }
        v6 = (struct s_140cf4880_34 *)a1->f0x100_64;
        VCALL(v6, 23)(v6, v3, v4) /* likely */;
        if ((int32_t)a2->f0x8_32 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v7 + a2->f0x0_64);
                if (a2->f0x14_32 != 0) {
                    v10 = (struct s_14028ea40_0 *)a1->f0x108_64;
                    if (v10 != NULL) {
                        v11 = (void *)v9 + 72;
                        v12 = (void *)AK__WriteBytesMem__Bytes(v10);
                        if ((uint8_t)sub_141378790(v11, v12) != 0) goto L_b19;
                    }
                    v13 = (void *)v9->f0xa0_64;
                    VCALL(v13, 2)(v13) /* likely */;
                    goto continue_b23;
                }
                v11 = (void *)v9 + 72;
            L_b19:
                v14 = (void *)v9->f0xa0_64;
                VCALL(v14, 2)(v14) /* likely */;
                v15 = (struct s_140cf4880_34 *)a1->f0x100_64;
                VCALL(v15, 9)(v15) /* likely */;
                v16 = sub_141378390(v11);
                v17 = v16 & 0xfffffffffffff000;
                v18 = *(uint64_u *)(*(uint64_u *)(v17 + 40) + ((uint64_t)(uint32_t)((int64_t)(v16 - v17 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
                if (*(uint32_u *)(v18 + 160) != 0 && *(uint32_u *)(v18 + 164) != 0) {
                    v19 = sub_141378390(v11);
                    v20 = v19 & 0xfffffffffffff000;
                    v21 = *(uint64_u *)(*(uint64_u *)(v20 + 40) + ((uint64_t)(uint32_t)((int64_t)(v19 - v20 - 56) / 56) << 3) + 40) & 0xfffffffffffffffe;
                    v22 = *(uint32_u *)(v21 + 168);
                    v23 = *(uint32_u *)(v21 + 172);
                    v24 = *(uint32_u *)(v21 + 176) + v22;
                    v25 = *(uint32_u *)(v21 + 180) + v23;
                    v26 = a1->f0x100_64 + 40;
                    v27 = *(ptr_u *)v26;
                    v27->f0x1c0_32 = v22;
                    v27->f0x1c4_32 = v23;
                    v27->f0x1c8_32 = v24;
                    v27->f0x1cc_32 = v25;
                    *(uint8_t *)(*(uint64_u *)v26 + 640) = 1;
                }
                v28 = (struct s_14028ea40_0 *)a1->f0x108_64;
                sub_14135f560(v28, sub_141378390(v11));
                v29 = (struct s_140cf4880_34 *)a1->f0x100_64;
                VCALL(v29, 10)(v29) /* likely */;
            continue_b23:
                v9->f0xa8_32 = v9->f0xa8_32 - 1;
                v30 = v8 + 1;
                v7 = v7 + 8;
                v8 = v30;
            } while (v8 < (int32_t)a2->f0x8_32);
        }
        if (a2->f0x10_32 != 0) {
            local_38 = u128(0xffffffffffffffff, 0xffffffffffffffff);
            sub_140a8f450(&g_142505eb0, 1, 0, &local_38);
        }
        if (*(uint32_u *)&g_1423c1788 != 0) {
            sub_140dc2070();
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        if (*(uint32_u *)&g_1423c1784 != 0) {
            sub_140dc2070();
        }
    } else if ((int32_t)a2->f0x8_32 >= 1) {
        v31 = 0;
        v32 = 0;
        do {
            v31 = v31 + 8;
            v33 = v32 + 1;
            v34 = *(uint64_u *)(a2->f0x0_64 + v31 - 8) + 168;
            *(uint32_u *)v34 = *(uint32_u *)v34 - 1;
            v32 = v33;
        } while (v32 < (int32_t)a2->f0x8_32);
        return;
    }
    return;
}
