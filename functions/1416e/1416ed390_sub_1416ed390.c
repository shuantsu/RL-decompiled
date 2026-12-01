/* sub_1416ed390 @ 0x1416ed390
 * 357 bytes, 22 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ed3d2 sub_1416e2f70
 *   0x1416ed42e memset (import)
 *   0x1416ed444 sub_1416e9c60
 *   0x1416ed4a5 sub_1416ed290
 *   0x1416ed4c7 (indirect)
 *   0x1416ed4e5 __security_check_cookie
 * structure: 10 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416ed390(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ed390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416ed390_32 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[100];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[20];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint16_t f0x18c_16;
    uint8_t _pad_0x18e[606];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[2];
    uint8_t f0x3ef_8;
    uint8_t f0x3f0_8;
    uint8_t _pad_0x3f1[1];
    uint8_t f0x3f2_8;
    uint8_t _pad_0x3f3[8];
    uint8_t f0x3fb_8;
    uint8_t _pad_0x3fc[116];
    uint64_t f0x470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed390_0) == 1144, "");

struct s_1416ed390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed390_32) == 488, "");

// 0x1416ed390 sub_1416ed390 (357 bytes)
// likely: the result (heuristic)
int32_t sub_1416ed390(struct s_1416ed390_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_248[544];

    v1 = a2;
    if (a1->f0x16c_32 == 2) {
        v2 = v1 + (uint64_t)a1 + 1000;
        if (*(uint8_t *)v2 == 0) {
            v3 = sub_1416e2f70(a1, (uint32_t)a2, (void *)a1 + 1000 + v1);
            if ((uint32_t)v3 != 0) {
                a1->f0x3ec_8 = 1;
                return v3;
            }
        }
        if (*(uint8_t *)v2 == 0) {
            return 0;
        }
    }
    if (a1->f0x3fb_8 == 0 || a1->f0x3f2_8 == 0) {
        return 0;
    }
    v4 = a1->f0x0_64 + 480;
    v5 = *(uint64_u *)v4;
    memset(local_248, 0, 536) /* likely */;
    *(ptr_u *)v4 = local_248;
    sub_1416e9c60(a1, 0);
    if (a1->f0x3ef_8 == 0) {
        if (a2 == 1) {
            v6 = a1->f0xe8_64;
            v7 = a1->f0x18c_16;
            goto L_b17;
        }
        v6 = a1->f0xd0_64;
    } else {
        v6 = a1->f0x100_64;
    }
    if (a2 != 1) {
        if (a1->f0x3f0_8 == 0) {
            v7 = a1->f0x184_32;
        } else {
            v7 = a1->f0x188_32;
        }
    } else {
        v7 = a1->f0x18c_16;
    }
L_b17:
    v3 = sub_1416ed290(a1, (uint32_t)a2, v6, v7);
    *(uint64_u *)(a1->f0x0_64 + 480) = v5;
    if ((uint32_t)v3 != 0) {
        return v3;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x470_64) /* likely */;
    a1->f0x470_64 = 0;
    return 0;
}
