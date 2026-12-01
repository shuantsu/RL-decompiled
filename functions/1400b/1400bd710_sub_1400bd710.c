/* sub_1400bd710 @ 0x1400bd710
 * 955 bytes, 25 blocks, 194 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400bdad0, unwind sub_1400bdbb0, unwind sub_1400bdca0, unwind sub_1400bdcd0, unwind sub_1400bdcf0
 * calls:
 *   0x1400bd865 sub_140092130
 *   0x1400bd8b4 (indirect)
 *   0x1400bd8c2 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400bd8d0 class_141fff7e0::class_141fff7e0 (2)
 *   0x1400bd9a1 free (import)
 *   0x1400bda71 free (import)
 *   0x1400bda8d sub_14170a484
 *   0x1400bdaaf sub_140085710
 *   0x1400bdac1 sub_14170a418
 * structure: 14 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x1420004b9 "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]"
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x14251dd00 g_14251dd00 read|write 1
 *   0x14251dd10 g_14251dd10 write 16
 *   0x14251dd20 g_14251dd20 write 8
 *   0x14251dd30 g_14251dd30 write 8
 *   0x14251dd60 g_14251dd60 write 16
 *   0x14251dd70 g_14251dd70 write 8
 *   0x14251dd80 g_14251dd80 write 8
 *   0x14251ddb0 g_14251ddb0 write 16
 *   0x14251ddc0 g_14251ddc0 write 8
 *   0x14251ddd0 g_14251ddd0 write 8
 *   0x14251de00 g_14251de00 write 16
 *   0x14251de10 g_14251de10 write 8
 *   0x14251de20 g_14251de20 write 8
 *   0x14251df18 g_14251df18 write|arg 8
 *   0x14251df20 g_14251df20 write 4
 *   (2 more)
 * interface:
 *   signature: i64@rax sub_1400bd710(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64 */

struct s_1400bd710_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bd710_32) == 96, "");

struct s_1400bd710_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bd710_33) == 100, "");

struct s_14009f190_1; /* likely: accessed elsewhere (types.h) */

// 0x1400bd710 sub_1400bd710 (955 bytes)
// likely: the result (heuristic)
struct class_141fff7e0 *sub_1400bd710(void *a1, struct class_141fff7e0 *a2, uint64_t a3, uint64_t a4)
{
    struct s_1400bd710_32 *gs_base; // = gs_base at entry
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v13, v14, v15, v18, v19, v20, v21;
    void *v5, *v6, *v11, *v16, *v17, *v22;
    struct class_141fff7e0 *v12;
    uint64_t local_70;
    uint8_t local_60[16];
    uint64_t local_50;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    local_40 = a4;
    if (*(uint8_t *)&g_14251dd00 == 0) {
        *(ptr_u *)&g_14251de00 = (void *)sub_1400959f0;
        *(ptr_u *)((void *)&g_14251de00 + 8) = (void *)sub_140095a70;
        *(ptr_u *)&g_14251dd10 = (void *)sub_140094270;
        *(ptr_u *)((void *)&g_14251dd10 + 8) = (void *)sub_140094300;
        *(ptr_u *)&g_14251dd20 = (void *)sub_1400944f0;
        *(ptr_u *)&g_14251ddb0 = (void *)sub_1400954d0;
        *(ptr_u *)((void *)&g_14251ddb0 + 8) = (void *)sub_140095510;
        *(ptr_u *)&g_14251ddc0 = (void *)sub_140095600;
        *(ptr_u *)&g_14251dd60 = (void *)sub_140094d70;
        *(ptr_u *)((void *)&g_14251dd60 + 8) = (void *)sub_140094de0;
        *(ptr_u *)&g_14251dd70 = (void *)sub_140094f60;
        *(ptr_u *)&g_14251de10 = (void *)sub_140095c20;
        *(ptr_u *)&g_14251dd30 = (void *)sub_140096260;
        *(ptr_u *)&g_14251ddd0 = (void *)sub_1400998f0;
        *(ptr_u *)&g_14251dd80 = (void *)sub_1400984e0;
        *(ptr_u *)&g_14251de20 = (void *)sub_14009a9a0;
        *(uint8_t *)&g_14251dd00 = 1;
    }
    local_70 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)local_60 = 0x1fffffffffffffff;
    *(uint64_u *)&local_60[8] = 2;
    v1 = sub_140092130(16) /* likely */;
    local_50 = v1;
    local_48 = 0;
    *(uint128_u *)v1 = 0;
    if (*(int32_u *)&g_14251df28 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_14251df28);
        if (*(uint32_u *)&g_14251df28 == -1) {
            *(ptr_u *)&g_14251df18 = "eInfoTypeUtil::TypeName(void) [t = CryptoPP::Integer]";
            *(uint32_u *)&g_14251df20 = (uint32_t)sub_140085710();
            sub_14170a418(&g_14251df28);
        }
    }
    if ((uint8_t)VCALL(a1, 1)(a1, a3, &g_14251df18, &local_70) /* likely */ == 0) {
        class_141fff7e0__ctor_2(a2, local_40);
    } else {
        class_141fff7e0__ctor_2(a2, &local_70);
    }
    local_70 = (uint64_t)&g_141fff7e0;
    v2 = *(uint64_u *)local_60;
    v3 = *(uint64_u *)&local_60[8];
    v4 = v2 < v3 ? v2 : v3;
    v5 = (void *)local_50;
    if (v4 != 0) {
        v6 = v5 + (v4 << 3);
        v7 = v4 & 7;
        if (v7 == 0) {
            v8 = v4;
        } else {
            v9 = 0;
            do {
                v6 = v6 - 8;
                *(uint64_u *)v6 = 0;
                v9 = v9 + 1;
            } while (v7 != v9);
            v8 = v4 - v9;
        }
        if (v4 - 1 >= 7) {
            v10 = 0;
            do {
                v11 = v6 + (v10 << 3);
                *(uint64_u *)(v11 - 8) = 0;
                *(uint64_u *)(v11 - 16) = 0;
                *(uint64_u *)(v11 - 24) = 0;
                *(uint64_u *)(v11 - 32) = 0;
                *(uint64_u *)(v11 - 40) = 0;
                *(uint64_u *)(v11 - 48) = 0;
                *(uint64_u *)(v11 - 56) = 0;
                *(uint64_u *)(v11 - 64) = 0;
                v10 = v10 - 8;
            } while (-v8 != v10);
        }
    }
    free(v5) /* likely */;
    v12 = (struct class_141fff7e0 *)local_40;
    v12->vt = (void *)&g_141fff7e0;
    v13 = v12->f0x10_64;
    v14 = v12->f0x18_64;
    v15 = v13 < v14 ? v13 : v14;
    v16 = (void *)v12->f0x20_64;
    if (v15 == 0) {
        free(v16) /* likely */;
        return a2;
    }
    v17 = v16 + (v15 << 3);
    v18 = v15 & 7;
    if (v18 == 0) {
        v19 = v15;
    } else {
        v20 = 0;
        do {
            v17 = v17 - 8;
            *(uint64_u *)v17 = 0;
            v20 = v20 + 1;
        } while (v18 != v20);
        v19 = v15 - v20;
    }
    if (v15 - 1 >= 7) {
        v21 = 0;
        do {
            v22 = v17 + (v21 << 3);
            *(uint64_u *)(v22 - 8) = 0;
            *(uint64_u *)(v22 - 16) = 0;
            *(uint64_u *)(v22 - 24) = 0;
            *(uint64_u *)(v22 - 32) = 0;
            *(uint64_u *)(v22 - 40) = 0;
            *(uint64_u *)(v22 - 48) = 0;
            *(uint64_u *)(v22 - 56) = 0;
            *(uint64_u *)(v22 - 64) = 0;
            v21 = v21 - 8;
        } while (-v19 != v21);
    }
    free(v16) /* likely */;
    return a2;
}
