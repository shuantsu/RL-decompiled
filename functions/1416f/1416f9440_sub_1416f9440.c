/* sub_1416f9440 @ 0x1416f9440
 * 782 bytes, 29 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f94c2 sub_1416e9160
 *   0x1416f9521 (indirect)
 *   0x1416f9534 sub_1416ff800
 *   0x1416f9546 sub_1416e8fe0
 *   0x1416f954e sub_141705b00
 *   0x1416f95d6 (indirect)
 *   0x1416f95df (indirect)
 *   0x1416f9612 sub_1416e9610
 *   0x1416f9625 (indirect)
 *   0x1416f963c sub_141700110
 *   0x1416f9653 sub_1416e9160
 *   0x1416f9674 (indirect)
 *   0x1416f967f (indirect)
 *   0x1416f9699 sub_1416e3620
 *   0x1416f96b5 (indirect)
 *   0x1416f96bb (indirect)
 *   0x1416f96c4 sub_1416e3650
 *   0x1416f96dd (indirect)
 *   0x1416f9710 (indirect)
 *   0x1416f9737 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142064698 "schannel: shutting down SSL/TLS connection with %s port %hu\n"
 *   0x1420646d8 "schannel: ApplyControlToken failure: %s"
 *   0x142064700 "schannel: failed to send close msg: %s (bytes written: %zd)\n"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: i32@rax sub_1416f9440(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416da050_0 (likely: the first parameter of 21 functions, structs.tsv)
 */
struct s_1416f9440_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[128];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[12];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[20];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[216];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_0) == 616, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416f9440_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_32) == 16, "");

struct s_1416f9440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_33) == 88, "");

struct s_1416f9440_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_34) == 96, "");

struct s_1416f9440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_35) == 56, "");

struct s_1416f9440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_36) == 136, "");

struct s_1416f9440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_37) == 16, "");

struct s_1416f9440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_38) == 80, "");

struct s_1416f9440_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_39) == 16, "");

struct s_1416f9440_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_40) == 16, "");

struct s_1416f9440_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_41) == 28, "");

struct s_1416f9440_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_42) == 40, "");

struct s_1416f9440_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_43) == 80, "");

struct s_1416f9440_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_44) == 80, "");

struct s_1416f9440_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_45) == 48, "");

struct s_1416f9440_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_46) == 64, "");

struct s_1416f9440_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_47) == 89, "");

struct s_1416f9440_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_48) == 88, "");

struct s_1416f9440_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_49) == 88, "");

struct s_1416f9440_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_50) == 56, "");

struct s_1416f9440_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f9440_51) == 72, "");

// 0x1416f9440 sub_1416f9440 (782 bytes)
// likely: the result (heuristic)
int32_t sub_1416f9440(struct s_1416f9440_0 *a1, int32_t a2)
{
    struct s_1416e8fe0_0 *v1;
    uint64_t v2, v3, v4, v6, v9, v11, v12, v13, v14, v15, v18, v19;
    struct s_1416f9440_32 *v5;
    struct s_1416f9440_33 *v7;
    uint32_t v8, v17;
    struct s_1416f9440_34 *v10;
    struct s_1416f9440_41 *v16;
    uint32_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint64_t local_e0;
    uint32_t local_d8;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[128];

    v1 = (struct s_1416e8fe0_0 *)a1->f0x0_64;
    v2 = a2;
    if (a1->f0x16c_32 != 2 || *(uint32_u *)((void *)a1 + (a1->f0x260_64 != -1 ? (uint32_t)808 : 784)) == 2) {
        v3 = a1->f0xd0_64;
    } else {
        v3 = a1->f0x158_64;
    }
    sub_1416e9160(v1, "schannel: shutting down SSL/TLS connection with %s port %hu\n", v3, a1->f0x184_32) /* likely */;
    v4 = (uint64_t)a1 + ((v2 + ((v2 + 46) << 1)) << 3) + 8;
    v5 = *(ptr_u *)v4;
    if (v5->f0x0_64 != 0) {
        v6 = v5->f0x8_64;
        if (v6 != 0) {
            local_118 = 1;
            local_f0 = (uint64_t)&local_118;
            local_f8 = 4;
            local_e0 = (uint64_t)&local_f8;
            v7 = *(ptr_u *)&g_142536af0;
            local_f4 = 2;
            local_e8 = 0;
            local_e4 = 1;
            v8 = (uint32_t)((fn_t)v7->f0x50_64)(v6, &local_e8) /* likely */;
            if (v8 != 0) {
                sub_1416e8fe0(v1, "schannel: ApplyControlToken failure: %s", sub_1416ff800(v8, local_c8, 128)) /* likely */;
            }
            v9 = sub_141705b00(v3);
            if (v9 == 0) {
                return v9 + 27;
            }
            v10 = *(ptr_u *)v4;
            local_d0 = (uint64_t)local_110;
            *(uint64_u *)local_110 = 0;
            local_108 = 0;
            local_d8 = 0;
            local_d4 = 1;
            v11 = v10->f0x8_64;
            v12 = ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 48))(v10->f0x0_64, v11, v9, v10->f0x5c_32, 0, 0, 0, 0, v11, &local_d8, (void *)v10 + 96, v11 + 16) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v9) /* likely */;
            if ((uint32_t)v12 == 0 || (uint32_t)v12 == 0x90317) {
                v13 = sub_1416e9610(a1, *(uint64_u *)((void *)a1 + (v2 << 3) + 600), local_108, *(uint32_u *)local_110, &local_100);
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 128))(local_108) /* likely */;
                if ((uint32_t)v13 != 0 || *(uint32_u *)local_110 != local_100) {
                    v14 = sub_141700110((uint32_t)v13);
                    sub_1416e9160(v1, "schannel: failed to send close msg: %s (bytes written: %zd)\n", v14, local_100) /* likely */;
                }
            }
        }
    }
    v15 = *(uint64_u *)(*(uint64_u *)v4 + 8);
    if (v15 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(v15) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)(*(uint64_u *)v4 + 8)) /* likely */;
        *(uint64_u *)(*(uint64_u *)v4 + 8) = 0;
    }
    if (*(uint64_u *)*(uint64_u *)v4 != 0) {
        sub_1416e3620(a1);
        v16 = *(ptr_u *)*(uint64_u *)v4;
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(v16) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v16) /* likely */;
        }
        sub_1416e3650(a1);
        *(uint64_u *)*(uint64_u *)v4 = 0;
    }
    v18 = *(uint64_u *)(*(uint64_u *)v4 + 72);
    if (v18 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v18) /* likely */;
        *(uint64_u *)(*(uint64_u *)v4 + 72) = 0;
        *(uint64_u *)(*(uint64_u *)v4 + 40) = 0;
        *(uint64_u *)(*(uint64_u *)v4 + 56) = 0;
        *(uint8_t *)(*(uint64_u *)v4 + 88) = 0;
    }
    v19 = *(uint64_u *)(*(uint64_u *)v4 + 80);
    if (v19 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v19) /* likely */;
        *(uint64_u *)(*(uint64_u *)v4 + 80) = 0;
        *(uint64_u *)(*(uint64_u *)v4 + 48) = 0;
        *(uint64_u *)(*(uint64_u *)v4 + 64) = 0;
    }
    return 0;
}
