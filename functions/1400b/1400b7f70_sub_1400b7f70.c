/* sub_1400b7f70 @ 0x1400b7f70
 * 1793 bytes, 43 blocks, 354 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400b8680, unwind sub_1400b8700, unwind sub_1400b8730, unwind sub_1400b8760, unwind sub_1400b87f0, unwind sub_1400b8830, unwind sub_1400b8930, unwind sub_1400b8a20
 * calls:
 *   0x1400b80ea sub_140092130
 *   0x1400b822e sub_140092130
 *   0x1400b8378 sub_140092130
 *   0x1400b83a2 sub_1400fcbd0
 *   0x1400b83e7 sub_1400fd080
 *   0x1400b83f0 sub_1400bf580
 *   0x1400b8415 memcmp (import)
 *   0x1400b8465 sub_1417096b8
 *   0x1400b848a class_141fff7e0::vf1
 *   0x1400b8493 sub_1400fccc0
 *   0x1400b84b8 sub_1400c49b0
 *   0x1400b84ca sub_140092130
 *   0x1400b84f5 memcpy (import)
 *   0x1400b85b4 free (import)
 *   0x1400b860f sub_1417096b8
 *   0x1400b862c sub_1400fe630
 *   0x1400b864a class_141ffeeb0::class_141ffeeb0 (7)
 *   0x1400b865a _CxxThrowException (import)
 *   0x1400b8661 _invalid_parameter_noinfo_noreturn (import)
 *   0x1400b8669 _invalid_parameter_noinfo_noreturn (import)
 * structure: 20 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141fff7e0 g_141fff7e0 stored
 *   0x142000338 g_142000338 stored
 *   0x142202438 g_142202438 arg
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
 * interface:
 *   signature: i64@rax sub_1400b7f70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400b7f70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1400b7f70_0 * */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b7f70_0) == 80, "");

struct s_1400b7f70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b7f70_32) == 128, "");

struct s_1400b7f70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b7f70_33) == 164, "");

struct s_1400b7f70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b7f70_34) == 112, "");

struct s_1400b7f70_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400b7f70_16) == 112, "");

// 0x1400b7f70 sub_1400b7f70 (1793 bytes)
// likely: the result (heuristic)
struct s_1400b7f70_16 *sub_1400b7f70(struct s_1400b7f70_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v6, v7, v11, v13, v15, v16, v19, v21, v22, v23, v24, v27, v28;
    struct s_1400b7f70_32 *v3;
    struct s_1400b7f70_33 *v5;
    void *v8, *v10, *v12, *v17, *v18, *v20, *v25, *v29, *v30;
    uint8_t v9;
    struct s_1400b7f70_34 *v14;
    struct s_1400b7f70_16 *v26;
    uint128_t local_e8;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint64_t local_90;
    uint64_t local_68;
    uint8_t local_60[16];
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    a1->f0x10_64 = (uint64_t)a1;
    *(uint64_u *)a1 = 0x141fff970;
    *(uint64_u *)((void *)a1 + 8) = 0x142000340;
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
    a1->f0x18_64 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)((void *)a1 + 40) = 0x1fffffffffffffff;
    *(uint64_u *)((void *)a1 + 48) = 2;
    v1 = sub_140092130(16) /* likely */;
    a1->f0x38_64 = v1;
    a1->f0x40_32 = 0;
    *(uint128_u *)v1 = 0;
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
    a1->f0x48_64 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)((void *)a1 + 88) = 0x1fffffffffffffff;
    *(uint64_u *)((void *)a1 + 96) = 2;
    local_48 = (uint64_t)a1;
    v2 = sub_140092130(16) /* likely */;
    v3 = (struct s_1400b7f70_32 *)local_48;
    v3->f0x68_64 = v2;
    v3->f0x70_32 = 0;
    *(uint128_u *)v2 = 0;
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
    v3->f0x78_64 = (uint64_t)&g_141fff7e0;
    *(uint64_u *)((void *)v3 + 136) = 0x1fffffffffffffff;
    *(uint64_u *)((void *)v3 + 144) = 2;
    v4 = sub_140092130(16) /* likely */;
    v5 = (struct s_1400b7f70_33 *)local_48;
    v5->f0x98_64 = v4;
    v5->f0xa0_32 = 0;
    *(uint128_u *)v4 = 0;
    sub_1400fcbd0(&local_e8, a2, 48);
    local_e8 = u128(0x142000320, 0x1420001b0);
    local_68 = (uint64_t)&g_142000338;
    *(uint128_u *)local_60 = 0;
    local_50 = 0;
    sub_1400fd080(&local_68, &local_e8);
    sub_1400bf580(&local_a8);
    v6 = *(uint64_u *)local_60;
    v7 = *(uint64_u *)&local_60[8] - v6;
    v8 = *(ptr_u *)local_a0;
    if (v7 != *(uint64_u *)&local_a0[8] - (uint64_t)v8) {
        v9 = 1;
    } else {
        v9 = (uint32_t)memcmp(v6, v8, v7) /* likely */ != 0;
    }
    local_a8 = (uint64_t)&g_142000338;
    v10 = (void *)local_48;
    if (v8 != NULL) {
        v11 = local_90 - (uint64_t)v8;
        if (v11 >= 4096) {
            v12 = v8 - 8;
            v13 = *(uint64_u *)v12;
            if ((uint64_t)v12 - v13 > 31) {
                _invalid_parameter_noinfo_noreturn(v13, v11) /* likely */;
                __trap("ud");
            }
        }
        sub_14038f780();
        *(uint128_u *)local_a0 = 0;
        local_90 = 0;
    }
    if (v9 != 0) {
        class_141ffeeb0__ctor_7((struct class_141ffeeb0 *)&local_a8);
        _CxxThrowException(&local_a8, &g_142202438) /* likely */;
        __trap("ud");
    }
    class_141fff7e0__vf1((struct class_141fff7e0 *)((uint64_t)v10 + 24), &local_e8);
    sub_1400fccc0(&local_e8);
    v14 = (struct s_1400b7f70_34 *)local_48;
    v15 = v14->f0x30_64;
    v16 = v14->f0x60_64;
    v17 = (void *)v14->f0x68_64;
    if (v16 != v15) {
        sub_1400c49b0(v15);
        if (v15 == 0) {
            if (v16 == 0) {
                v18 = NULL;
                goto L_b32;
            }
            v18 = NULL;
        } else {
            v18 = (void *)sub_140092130(v15 << 3) /* likely */;
            v19 = (v16 > v15 ? v15 : v16) << 3;
            if (v19 != 0 && v17 != NULL && v18 != NULL) {
                memcpy(v18, v17, v19) /* likely */;
            }
            if (v16 == 0) goto L_b32;
        }
        v20 = v17 + (v16 << 3);
        v21 = v16 & 7;
        if (v21 == 0) {
            v22 = v16;
        } else {
            v23 = 0;
            do {
                v20 = v20 - 8;
                *(uint64_u *)v20 = 0;
                v23 = v23 + 1;
            } while (v21 != v23);
            v22 = v16 - v23;
        }
        if (v16 - 1 >= 7) {
            v24 = 0;
            do {
                v25 = v20 + (v24 << 3);
                *(uint64_u *)(v25 - 8) = 0;
                *(uint64_u *)(v25 - 16) = 0;
                *(uint64_u *)(v25 - 24) = 0;
                *(uint64_u *)(v25 - 32) = 0;
                *(uint64_u *)(v25 - 40) = 0;
                *(uint64_u *)(v25 - 48) = 0;
                *(uint64_u *)(v25 - 56) = 0;
                *(uint64_u *)(v25 - 64) = 0;
                v24 = v24 - 8;
            } while (-v22 != v24);
        }
    L_b32:
        free(v17) /* likely */;
        v17 = v18;
    }
    v26 = (struct s_1400b7f70_16 *)local_48;
    v26->f0x68_64 = (uint64_t)v17;
    v26->f0x60_64 = v15;
    v26->f0x58_64 = 0x1fffffffffffffff;
    local_68 = (uint64_t)&g_142000338;
    v27 = *(uint64_u *)local_60;
    if (v27 == 0) {
        sub_1400fe630(&local_e8);
        return v26;
    }
    v28 = local_50 - v27;
    if (v28 >= 4096) {
        v29 = (void *)(v27 - 8);
        v30 = v29 - *(uint64_u *)v29;
        if ((uint64_t)v30 > 31) {
            _invalid_parameter_noinfo_noreturn(v30, v28) /* likely */;
            __trap("ud");
        }
    }
    sub_14038f780();
    *(uint128_u *)local_60 = 0;
    local_50 = 0;
    sub_1400fe630(&local_e8);
    return v26;
}
