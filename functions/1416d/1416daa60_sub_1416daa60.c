/* sub_1416daa60 @ 0x1416daa60
 * 702 bytes, 44 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416daaa8 sub_1416dec80
 *   0x1416daab4 (indirect)
 *   0x1416daacb (indirect)
 *   0x1416dab09 (indirect)
 *   0x1416dab16 sub_1416f58b0
 *   0x1416dab30 sub_1416dbf40
 *   0x1416dab4c sub_1416ef4a0
 *   0x1416dab80 sub_1416f0700
 *   0x1416dab8c sub_1416efdd0
 *   0x1416dab98 (indirect)
 *   0x1416dabd0 (indirect)
 *   0x1416daca0 sub_1416f69d0
 *   0x1416daca8 sub_1416e20c0
 *   0x1416dacc7 sub_1416e9160
 *   0x1416dace1 sub_1416e4660
 *   0x1416dacf2 sub_1416e4710
 *   0x1416dad0c __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142020cec "%s\n"
 *   0x14205fb48 "Connection #%ld to host %s left intact"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416daa60(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416daa60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1416daa60_32 * */
    uint8_t _pad_0x18[184];
    uint64_t f0xd0_64; /* struct s_1416dbf40_0 * */
    uint8_t _pad_0xd8[232];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[3283];
    uint8_t f0xea3_8;
    uint8_t _pad_0xea4[492];
    uint64_t f0x1090_64; /* struct s_1416daa60_32 * */
    uint8_t _pad_0x1098[24];
    uint64_t f0x10b0_64;
    uint8_t _pad_0x10b8[36];
    uint32_t f0x10dc_32;
    uint8_t _pad_0x10e0[1087];
    uint8_t f0x151f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416daa60_0) == 5408, "");

struct s_1416daa60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_1416f0700_1 * */
    uint8_t _pad_0x70[104];
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[40];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[24];
    uint64_t f0x128_64;
    uint8_t _pad_0x130[48];
    uint64_t f0x160_64;
    uint8_t _pad_0x168[644];
    uint8_t f0x3ec_8;
    uint8_t _pad_0x3ed[2];
    uint8_t f0x3ef_8;
    uint8_t _pad_0x3f0[2];
    uint8_t f0x3f2_8;
    uint8_t f0x3f3_8;
    uint8_t _pad_0x3f4[60];
    uint64_t f0x430_64; /* pointer */
    uint8_t _pad_0x438[256];
    uint64_t f0x538_64;
    uint8_t _pad_0x540[24];
    uint32_t f0x558_32;
    uint32_t f0x55c_32;
    uint8_t _pad_0x560[240];
    uint32_t f0x650_32;
    uint32_t f0x654_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416daa60_32) == 1624, "");

struct s_1416dbf40_0; /* likely: accessed elsewhere (types.h) */

struct s_1416f0700_1; /* likely: accessed elsewhere (types.h) */

// 0x1416daa60 sub_1416daa60 (702 bytes)
// likely: the result (heuristic)
int32_t sub_1416daa60(struct s_1416daa60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    struct s_1416daa60_32 *v2, *v7;
    uint64_t v3, v4, v6, v11, v12;
    uint32_t v5, v9, v10, v13;
    struct s_1416f0700_1 *v8;
    uint8_t local_138[256];

    v1 = a3;
    v2 = (struct s_1416daa60_32 *)a1->f0x10_64;
    if (a1->f0x151f_8 == 0) {
        sub_1416dec80(v2);
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x1c8_64) /* likely */;
        v3 = a1->f0x1c0_64;
        a1->f0x1c8_64 = 0;
        ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
        a1->f0x1c0_64 = 0;
        if (a2 <= 42 && ((uint64_t)0x40004800000 >> ((uint64_t)a2 & 0x3f)) & 1) {
            v1 = 1;
        }
        v4 = *(uint64_u *)(v2->f0x430_64 + 24);
        if (v4 == 0) {
            v5 = a2;
        } else {
            v5 = (uint32_t)((fn_t)v4)(v2, a2, v1) /* likely */;
        }
        if (v5 != 42) {
            v6 = sub_1416f58b0(v2);
            if (v5 == 0) {
                v5 = (uint32_t)v6 != 0 ? 42 : v5;
            }
        }
        sub_1416dbf40(a1->f0xd0_64);
        v7 = (struct s_1416daa60_32 *)a1->f0x10_64;
        if (v7 != NULL) {
            sub_1416ef4a0((void *)v7 + 1312, (void *)a1 + 48, 0) /* likely */;
        }
        a1->f0x10_64 = 0;
        if (v2->f0x538_64 == 0) {
            a1->f0x151f_8 = 1;
            v8 = (struct s_1416f0700_1 *)v2->f0x68_64;
            if (v8 != NULL) {
                sub_1416f0700(a1, v8);
                v2->f0x68_64 = 0;
            }
            sub_1416efdd0(a1);
            ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x10b0_64) /* likely */;
            a1->f0x10b0_64 = 0;
            if (a1->f0x10dc_32 != 0) {
                v9 = 0;
                do {
                    ((fn_t)*(uint64_u *)&g_1423a8758)(*(uint64_u *)((void *)a1 + ((uint64_t)v9 + 180) * 24)) /* likely */;
                    v10 = v9 + 1;
                    v9 = v10;
                } while (v9 < a1->f0x10dc_32);
            }
            a1->f0x10dc_32 = 0;
            if (a1->f0xea3_8 != 0) {
                if (v2->f0x558_32 != 2 && v2->f0x55c_32 != 2) {
                    if (v2->f0x650_32 != 1 && v2->f0x654_32 != 1) goto L_1416dacd7;
                }
            }
            if (v2->f0x3ec_8 == 0 && (v1 == 0 || (*(uint32_u *)(v2->f0x430_64 + 128) & 0x200) != 0)) {
                if (v2->f0x3f3_8 == 0) {
                    if (v2->f0x3f2_8 == 0) {
                        if (v2->f0x3ef_8 == 0) {
                            v11 = v2->f0xd8_64;
                        } else {
                            v11 = v2->f0x108_64;
                        }
                    } else {
                        v11 = v2->f0x160_64;
                    }
                } else {
                    v11 = v2->f0x128_64;
                }
                sub_1416f69d0(local_138, 256, "Connection #%ld to host %s left intact", v2->f0x60_32, v11) /* likely */;
                if ((uint8_t)sub_1416e20c0(v2) == 0) {
                    a1->f0x1090_64 = 0;
                    sub_1416e4710(a1) /* likely */;
                    return v5;
                }
                a1->f0x1090_64 = (uint64_t)v2;
                sub_1416e9160(a1, "%s\n", local_138) /* likely */;
                sub_1416e4710(a1) /* likely */;
                return v5;
            }
        L_1416dacd7:
            v12 = sub_1416e4660(a1, v2, v1);
            if (v5 != 0) {
                sub_1416e4710(a1) /* likely */;
                return v5;
            }
            v5 = (uint32_t)v12 != 0 ? (uint32_t)v12 : v5;
            sub_1416e4710(a1) /* likely */;
            return v5;
        }
        v13 = 0;
    } else {
        v13 = 0;
    }
    return v13;
}
