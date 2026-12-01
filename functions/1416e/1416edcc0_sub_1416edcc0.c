/* sub_1416edcc0 @ 0x1416edcc0
 * 509 bytes, 27 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416edce8 sub_1416e8fe0
 *   0x1416edd08 (indirect)
 *   0x1416edd3d sub_1416fd130
 *   0x1416edd50 sub_1416e8fe0
 *   0x1416edd82 sub_1416e3470
 *   0x1416eddde (indirect)
 *   0x1416ede58 sub_1416dda00
 *   0x1416ede69 sub_1416efe80
 *   0x1416ede7e sub_1416e8520
 *   0x1416ede86 sub_1416f59c0
 *   0x1416ede8e sub_1416f5a60
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061f18 "No URL set!"
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: i32@rax sub_1416edcc0(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416edcc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1708];
    uint32_t f0x6ac_32;
    uint32_t f0x6b0_32;
    uint8_t _pad_0x6b4[4];
    uint32_t f0x6b8_32;
    uint8_t _pad_0x6bc[12];
    uint64_t f0x6c8_64;
    uint8_t _pad_0x6d0[8];
    uint64_t f0x6d8_64;
    uint8_t _pad_0x6e0[200];
    uint64_t f0x7a8_64;
    uint8_t _pad_0x7b0[592];
    uint32_t f0xa00_32;
    uint8_t _pad_0xa04[340];
    uint64_t f0xb58_64;
    uint8_t _pad_0xb60[304];
    uint64_t f0xc90_64;
    uint8_t _pad_0xc98[472];
    uint64_t f0xe70_64; /* struct s_1416fd130_0 * */
    uint8_t _pad_0xe78[54];
    uint8_t f0xeae_8;
    uint8_t _pad_0xeaf[17];
    uint64_t f0xec0_64;
    uint8_t _pad_0xec8[8];
    uint64_t f0xed0_64;
    uint64_t f0xed8_64;
    uint8_t f0xee0_8;
    uint8_t _pad_0xee1[679];
    uint32_t f0x1188_32;
    uint32_t f0x118c_32;
    uint8_t _pad_0x1190[8];
    uint32_t f0x1198_32;
    uint32_t f0x119c_32;
    uint8_t _pad_0x11a0[704];
    uint32_t f0x1460_32;
    uint8_t _pad_0x1464[36];
    uint64_t f0x1488_64;
    uint8_t _pad_0x1490[133];
    uint8_t f0x1515_8;
    uint8_t _pad_0x1516[1];
    uint8_t f0x1517_8;
    uint8_t f0x1518_8;
    uint8_t f0x1519_8;
    uint8_t _pad_0x151a[1];
    uint8_t f0x151b_8;
    uint8_t _pad_0x151c[76];
    uint64_t f0x1568_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edcc0_0) == 5488, "");

struct s_1416fd130_0; /* likely: accessed elsewhere (types.h) */

// 0x1416edcc0 sub_1416edcc0 (509 bytes)
// likely: the result (heuristic)
int32_t sub_1416edcc0(struct s_1416edcc0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    struct s_1416fd130_0 *v2;
    uint32_t v6, v9, v10;

    v1 = a1->f0xec0_64;
    if (v1 == 0 && a1->f0xe70_64 == v1) {
        sub_1416e8fe0(a1, "No URL set!") /* likely */;
        return 3;
    }
    if (a1->f0xee0_8 != 0) {
        ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
        a1->f0xec0_64 = 0;
        a1->f0xee0_8 = 0;
    }
    if (a1->f0xec0_64 == 0) {
        v2 = (struct s_1416fd130_0 *)a1->f0xe70_64;
        if (v2 != NULL) {
            if ((uint32_t)sub_1416fd130(v2, 0, (void *)a1 + 3216, 0) != 0) {
                sub_1416e8fe0(a1, "No URL set!") /* likely */;
                return 3;
            }
        }
    }
    v3 = a1->f0xb58_64;
    a1->f0xec0_64 = a1->f0xc90_64;
    v4 = sub_1416e3470(a1, v3);
    if ((uint32_t)v4 != 0) {
        return v4;
    }
    v5 = a1->f0x1568_64;
    a1->f0x151b_8 = a1->f0xeae_8;
    a1->f0x1188_32 = a1->f0x6ac_32;
    a1->f0x1198_32 = a1->f0x6b0_32;
    a1->f0x6b8_32 = 0;
    a1->f0x1515_8 = 0;
    a1->f0x1517_8 = 0;
    a1->f0x1460_32 = 0;
    a1->f0x1519_8 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v5) /* likely */;
    a1->f0x1568_64 = 0;
    v6 = a1->f0xa00_32;
    if (v6 != 5) {
        if (v6 == 1 || v6 == 6) {
            a1->f0x1488_64 = 0;
        } else {
            v7 = a1->f0x6c8_64;
            v8 = a1->f0x6d8_64;
            a1->f0x1488_64 = v8;
            if (v7 != 0 && v8 == -1) {
                do {
                    v8 = v8 + 1;
                } while (*(uint8_t *)(v7 + v8) != 0);
                a1->f0x1488_64 = v8;
            }
        }
    } else {
        a1->f0x1488_64 = a1->f0x7a8_64;
    }
    if (a1->f0xed0_64 != 0) {
        sub_1416dda00(a1);
    }
    if (a1->f0xed8_64 == 0) {
        v9 = v4;
    } else {
        v10 = (uint32_t)sub_1416efe80(a1);
        if (v10 != 0) {
            v9 = v10;
            return (uint64_t)v9;
        }
        v9 = v10;
    }
    a1->f0x1518_8 = 1;
    sub_1416e8520(a1);
    sub_1416f59c0(a1);
    sub_1416f5a60(a1);
    a1->f0x118c_32 = a1->f0x118c_32 & a1->f0x1188_32;
    a1->f0x119c_32 = a1->f0x119c_32 & a1->f0x1198_32;
    return (uint64_t)v9;
}
