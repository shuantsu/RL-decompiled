/* sub_140a573f0 @ 0x140a573f0
 * 1047 bytes, 35 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8ba0
 * calls:
 *   0x140a57482 (indirect)
 *   0x140a574bf class_141b90da8::class_141b90da8 (79)
 *   0x140a574d6 (indirect)
 *   0x140a574e6 sub_140501ff0
 *   0x140a574f5 (indirect)
 *   0x140a57505 sub_140501ff0
 *   0x140a57545 sub_140a21750
 *   0x140a5755e sub_1405778a0
 *   0x140a57574 sub_1405778a0
 *   0x140a575a9 (indirect)
 *   0x140a575c8 (indirect)
 *   0x140a575dd (indirect)
 *   0x140a57605 (indirect)
 *   0x140a5761c (indirect)
 *   0x140a5764a sub_1409c0450
 *   0x140a57669 sub_140a677e0
 *   0x140a57676 sub_140a20360
 *   0x140a5768f (indirect)
 *   0x140a576b6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140a576dc (indirect)
 *   0x140a576f8 sub_1409c0fc0
 *   0x140a5771c sub_1409c0720
 *   0x140a577af (indirect)
 *   0x140a577bd class_141b90da8::vf0
 *   0x140a577dd __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x1422f3b50 g_1422f3b50 arg
 *   0x1422f3c50 g_1422f3c50 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i32@rax sub_140a573f0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38 (unused), i64 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a19cc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140a573f0_2 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140a573f0_2) == 296, "");

struct s_140a573f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a573f0_32 * */
    uint8_t _pad_0x18[1276];
    uint32_t f0x514_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a573f0_0) == 1304, "");

struct s_1404a1fc0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a573f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a573f0_32) == 60, "");

struct s_140501ff0_0; /* likely: accessed elsewhere (types.h) */

struct s_140501ff0_2; /* likely: accessed elsewhere (types.h) */

struct s_140a573f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[63];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a573f0_33) == 104, "");

struct s_140a573f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[55];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a573f0_34) == 96, "");

struct s_140a573f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a573f0_35) == 288, "");

struct s_140a677e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140a573f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a573f0_36) == 288, "");

struct s_1409c0720_1; /* likely: accessed elsewhere (types.h) */

// 0x140a573f0 sub_140a573f0 (1047 bytes)
// likely: the result (heuristic)
int32_t sub_140a573f0(struct s_140a573f0_0 *a1, uint64_t a2, struct s_140a573f0_2 *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_1404a1fc0_2 *v1;
    uint128_t v2;
    void *v3, *v5, *v11, *v13, *v14, *v16, *v17, *v23, *v26, *v34;
    struct s_140501ff0_0 *v4;
    uint32_t v6, v7, v19, v20, v24, v30, v31, v32, v33;
    struct s_140a573f0_33 *v8;
    uint64_t v9, v12, v21, v22;
    struct s_140a573f0_34 *v10;
    struct s_140a573f0_35 *v15;
    struct s_140a573f0_32 *v18;
    struct s_140a573f0_36 *v25;
    struct s_1409c0720_1 *v27;
    uint8_t v28, v29;
    int32_t v35;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_118;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_e8;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[16];
    uint32_t local_b0;
    uint32_t local_a8;

    v1 = (struct s_1404a1fc0_2 *)a6;
    local_148 = a8;
    local_158 = 0;
    *(uint64_u *)local_c0 = 0;
    *(uint64_u *)&local_c0[8] = *(uint32_u *)(a1->f0x10_64 + 40) & 0x8000;
    v2 = *(uint128_u *)local_c0;
    v3 = (void *)a3->f0x120_64;
    v4 = (struct s_140501ff0_0 *)VCALL(v3, 0)(v3, 0) /* likely */;
    v5 = (void *)a3->f0x118_64;
    v6 = (uint64_t)(v2 | v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0;
    class_141b90da8__ctor_79((struct class_141b90da8 *)&local_138, v5, a3->f0x120_64, v4, v6, v6, 0, 0, 0);
    local_138 = (uint64_t)&g_141b90da8;
    local_108 = sub_140501ff0(v4, &g_1422f3b50, VCALL(v5, 10)(v5) /* likely */);
    local_100 = sub_140501ff0(v4, &g_1422f3c50, VCALL(v5, 10)(v5) /* likely */);
    if ((a3->f0xe8_8 & 1) == 0 || a3->f0x100_64 == 0) {
        v7 = 0;
    } else {
        v7 = a3->f0x108_16;
    }
    local_150 = 0;
    sub_140a21750(&local_138, &local_150, &local_a8);
    if (v7 != 0) {
        local_a8 = v7;
    }
    v8 = (struct s_140a573f0_33 *)local_100;
    if ((v8->f0x20_8 & 1) == 0) {
        sub_1405778a0(v8);
    }
    v9 = v8->f0x60_64;
    v10 = (struct s_140a573f0_34 *)local_108;
    if ((v10->f0x20_8 & 1) == 0) {
        sub_1405778a0(v10);
    }
    v11 = *(ptr_u *)&g_1424f43b0;
    VCALL(v11, 22)(v11, local_c0, local_150, &local_a8, v10->f0x58_64, v9, 0) /* likely */;
    local_158 = 3;
    v12 = local_150;
    if (v12 != 0) {
        v13 = *(ptr_u *)&g_1424f43b0;
        VCALL(v13, 237)(v13, v12) /* likely */;
    }
    v14 = *(ptr_u *)&g_1424f43b0;
    VCALL(v14, 96)(v14, *(uint64_u *)local_c0) /* likely */;
    v15 = (struct s_140a573f0_35 *)local_108;
    v16 = (void *)local_128;
    v17 = (void *)v15->f0x118_64;
    if (v17 != NULL) {
        VCALL(v17, 3)(v17, v15, local_130, a1) /* likely */;
    }
    v18 = (struct s_140a573f0_32 *)a1->f0x10_64;
    v19 = v18->f0x38_32;
    v20 = v18->f0x30_32;
    v21 = VCALL(v16, 0)(v16) /* likely */;
    local_e8 = (uint64_t)v16;
    local_e0 = v21;
    local_d8 = v20;
    local_d4 = v19;
    local_d0 = (uint64_t)a1;
    local_c8 = 1;
    sub_1409c0450((void *)v15 + 320, v15, &local_e8);
    sub_140a677e0(local_100, local_130, local_128, a1, local_148);
    sub_140a20360(&local_138);
    v22 = *(uint64_u *)local_c0;
    if (v22 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 230)(v23, v22) /* likely */;
    }
    if ((int32_t)a3->f0xd0_32 < 1) {
        return 1;
    }
    v24 = 0;
    do {
        AK__TempAlloc__DumpTempAllocsToFile();
        v25 = (struct s_140a573f0_36 *)local_108;
        v26 = (void *)v25->f0x118_64;
        if (v26 != NULL) {
            VCALL(v26, 4)(v26, v25, a3, v24, a1) /* likely */;
        }
        sub_1409c0fc0((void *)v25 + 320, v25, v1, a3, v24, a1);
        v27 = (struct s_1409c0720_1 *)local_100;
        sub_1409c0720((void *)v27 + 288, v27, v1, a3, v24, a1, a4);
        v28 = local_118;
        v29 = a3->f0xe8_32;
        if ((v29 & 0x10) != 0) {
            *(uint32_u *)local_c0 = 1;
        } else {
            *(uint32_u *)local_c0 = 2;
            if ((v28 & 2) != 0) {
                *(uint32_u *)local_c0 = 1;
            }
        }
        if ((v28 & 1) == 0) {
            if (a1->f0x514_32 == 0) {
                if (a4 == 0) goto L_140a5775b;
            } else if (a4 != 0) goto L_140a5775b;
            if ((v29 & 2) == 0) {
                v30 = 2;
                *(uint32_u *)&local_c0[4] = v30;
                goto continue_140a57777;
            }
            v31 = 1;
            *(uint32_u *)&local_c0[4] = v31;
            goto continue_140a57777;
        L_140a5775b:
            if ((v29 & 2) == 0) {
                v32 = 1;
                *(uint32_u *)&local_c0[4] = v32;
            } else {
                v33 = 2;
                *(uint32_u *)&local_c0[4] = v33;
            }
        } else {
            *(uint32_u *)&local_c0[4] = 0;
        }
    continue_140a57777:
        *(uint32_u *)&local_c0[8] = a3->f0xe0_32;
        *(uint32_u *)&local_c0[12] = a3->f0xe4_32;
        local_b0 = 1;
        v34 = *(ptr_u *)&g_1424f43b0;
        VCALL(v34, 92)(v34, local_c0) /* likely */;
        class_141b90da8__vf0((struct class_141b90da8 *)&local_138, a3, v24);
        v35 = v24 + 1;
        v24 = v35;
    } while ((int32_t)v24 < (int32_t)a3->f0xd0_32);
    return 1;
}
