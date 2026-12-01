/* sub_140a56430 @ 0x140a56430
 * 995 bytes, 35 blocks, 243 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8b70
 * calls:
 *   0x140a5648d (indirect)
 *   0x140a564c8 class_141b90da8::class_141b90da8 (79)
 *   0x140a564df (indirect)
 *   0x140a564ef sub_140501ff0
 *   0x140a564fe (indirect)
 *   0x140a5650e sub_140501ff0
 *   0x140a5654c sub_140a21750
 *   0x140a56565 sub_1405778a0
 *   0x140a5657b sub_1405778a0
 *   0x140a565b5 (indirect)
 *   0x140a565d4 (indirect)
 *   0x140a565ea (indirect)
 *   0x140a56612 (indirect)
 *   0x140a56629 (indirect)
 *   0x140a56657 sub_1409c0450
 *   0x140a56676 sub_140a65590
 *   0x140a56683 sub_140a20360
 *   0x140a5669d (indirect)
 *   0x140a566c6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a566ec (indirect)
 *   0x140a56708 sub_1409c0fc0
 *   0x140a5672c sub_1409c0720
 *   0x140a567bc (indirect)
 *   0x140a567ca class_141b90da8::vf0
 *   0x140a567e9 __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422f4d90 g_1422f4d90 arg
 *   0x1422f5190 g_1422f5190 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a56430(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a56430_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[208];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[12];
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[23];
            uint64_t f0x100_64;
            uint16_t f0x108_16;
            uint8_t _pad_0x10a[14];
            uint64_t f0x118_64; /* pointer */
            uint64_t f0x120_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[232];
            uint32_t f0xe8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56430_1) == 296, "");

struct s_140a56430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a56430_35 * */
    uint8_t _pad_0x18[1276];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56430_0) == 1304, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140501ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a56430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56430_32) == 104, "");

struct s_140a56430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56430_33) == 96, "");

struct s_140a56430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56430_34) == 288, "");

struct s_140a56430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56430_35) == 60, "");

struct s_140a65590_0; /* likely: accessed elsewhere (types.h) */

struct s_140a56430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a56430_36) == 288, "");

struct s_1409c0720_1; /* likely: accessed elsewhere (types.h) */

// 0x140a56430 sub_140a56430 (995 bytes)
// likely: the result (heuristic)
int32_t sub_140a56430(struct s_140a56430_0 *a1, struct s_140a56430_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1404a1fc0_2 *v1;
    uint64_t v2, v8, v11, v20, v21;
    void *v3, *v5, *v10, *v12, *v13, *v15, *v16, *v22, *v25, *v33;
    struct s_140501ff0_0 *v4;
    uint32_t v6, v18, v19, v23, v29, v30, v31, v32;
    struct s_140a56430_32 *v7;
    struct s_140a56430_33 *v9;
    struct s_140a56430_34 *v14;
    struct s_140a56430_35 *v17;
    struct s_140a56430_36 *v24;
    struct s_1409c0720_1 *v26;
    uint8_t v27, v28;
    int32_t v34;
    uint32_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_f8;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_a8;

    v1 = (struct s_1404a1fc0_2 *)a5;
    v2 = a7;
    local_138 = 0;
    v3 = (void *)a2->f0x120_64;
    v4 = (struct s_140501ff0_0 *)VCALL(v3, 0)(v3) /* likely */;
    v5 = (void *)a2->f0x118_64;
    class_141b90da8__ctor_79((struct class_141b90da8 *)&local_118, v5, a2->f0x120_64, v4, 0, 0, 0, 0, 0);
    local_118 = (uint64_t)&g_141b90da8;
    local_e8 = sub_140501ff0(v4, &g_1422f5190, VCALL(v5, 10)(v5) /* likely */);
    local_e0 = sub_140501ff0(v4, &g_1422f4d90, VCALL(v5, 10)(v5) /* likely */);
    if ((a2->f0xe8_8 & 1) == 0 || a2->f0x100_64 == 0) {
        v6 = 0;
    } else {
        v6 = a2->f0x108_16;
    }
    local_130 = 0;
    sub_140a21750(&local_118, &local_130, &local_a8);
    if (v6 != 0) {
        local_a8 = v6;
    }
    v7 = (struct s_140a56430_32 *)local_e0;
    if ((v7->f0x20_8 & 1) == 0) {
        sub_1405778a0(v7);
    }
    v8 = v7->f0x60_64;
    v9 = (struct s_140a56430_33 *)local_e8;
    if ((v9->f0x20_8 & 1) == 0) {
        sub_1405778a0(v9);
    }
    v10 = *(ptr_u *)&g_1424f43b0;
    VCALL(v10, 22)(v10, &local_128, local_130, &local_a8, v9->f0x58_64, v8, 0) /* likely */;
    local_138 = 3;
    v11 = local_130;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 237)(v12, v11) /* likely */;
    }
    v13 = *(ptr_u *)&g_1424f43b0;
    VCALL(v13, 96)(v13, local_128) /* likely */;
    v14 = (struct s_140a56430_34 *)local_e8;
    v15 = (void *)local_108;
    v16 = (void *)v14->f0x118_64;
    if (v16 != NULL) {
        VCALL(v16, 3)(v16, v14, local_110, a1) /* likely */;
    }
    v17 = (struct s_140a56430_35 *)a1->f0x10_64;
    v18 = v17->f0x38_32;
    v19 = v17->f0x30_32;
    v20 = VCALL(v15, 0)(v15) /* likely */;
    *(ptr_u *)local_d8 = v15;
    *(uint64_u *)local_d0 = v20;
    local_c8 = v19;
    local_c4 = v18;
    local_c0 = (uint64_t)a1;
    local_b8 = 1;
    sub_1409c0450((void *)v14 + 320, v14, local_d8);
    sub_140a65590(local_e0, local_110, local_108, a1, v2, a3);
    sub_140a20360(&local_118);
    v21 = local_128;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 230)(v22, v21) /* likely */;
    }
    if ((int32_t)a2->f0xd0_32 < 1) {
        return 1;
    }
    v23 = 0;
    do {
        AK__TempAlloc__DumpTempAllocsToFile();
        v24 = (struct s_140a56430_36 *)local_e8;
        v25 = (void *)v24->f0x118_64;
        if (v25 != NULL) {
            VCALL(v25, 4)(v25, v24, a2, v23, a1) /* likely */;
        }
        sub_1409c0fc0((void *)v24 + 320, v24, v1, a2, v23, a1);
        v26 = (struct s_1409c0720_1 *)local_e0;
        sub_1409c0720((void *)v26 + 280, v26, v1, a2, v23, a1, a3);
        v27 = local_f8;
        v28 = a2->f0xe8_32;
        if ((v28 & 0x10) != 0) {
            *(uint32_u *)local_d8 = 1;
        } else {
            *(uint32_u *)local_d8 = 2;
            if ((v27 & 2) != 0) {
                *(uint32_u *)local_d8 = 1;
            }
        }
        if ((v27 & 1) == 0) {
            if (a1->f0x514_32 == 0) {
                if (a3 == 0) goto L_140a5676a;
            } else if (a3 != 0) goto L_140a5676a;
            if ((v28 & 2) == 0) {
                v29 = 2;
                *(uint32_u *)&local_d8[4] = v29;
                goto continue_140a56786;
            }
            v30 = 1;
            *(uint32_u *)&local_d8[4] = v30;
            goto continue_140a56786;
        L_140a5676a:
            if ((v28 & 2) == 0) {
                v31 = 1;
                *(uint32_u *)&local_d8[4] = v31;
            } else {
                v32 = 2;
                *(uint32_u *)&local_d8[4] = v32;
            }
        } else {
            *(uint32_u *)&local_d8[4] = 0;
        }
    continue_140a56786:
        *(uint32_u *)local_d0 = a2->f0xe0_32;
        *(uint32_u *)&local_d0[4] = a2->f0xe4_32;
        local_c8 = 1;
        v33 = *(ptr_u *)&g_1424f43b0;
        VCALL(v33, 92)(v33, local_d8) /* likely */;
        class_141b90da8__vf0((struct class_141b90da8 *)&local_118, a2, v23);
        v34 = v23 + 1;
        v23 = v34;
    } while ((int32_t)v23 < (int32_t)a2->f0xd0_32);
    return 1;
}
