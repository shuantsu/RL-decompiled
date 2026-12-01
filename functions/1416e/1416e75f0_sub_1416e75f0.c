/* sub_1416e75f0 @ 0x1416e75f0
 * 1108 bytes, 69 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e75fe sub_1416e8270
 *   0x1416e760f sub_1416fcff0
 *   0x1416e7616 sub_1416fcfb0
 *   0x1416e764e sub_1416fcb50
 *   0x1416e7666 (indirect)
 *   0x1416e7681 sub_1416f6900
 *   0x1416e76da sub_1416fd710
 *   0x1416e772a sub_1416fd130
 *   0x1416e7751 (indirect)
 *   0x1416e7780 sub_1416fd130
 *   0x1416e77ed sub_1416e6870
 *   0x1416e7810 sub_1416fd130
 *   0x1416e7820 (indirect)
 *   0x1416e785c sub_1416fd130
 *   0x1416e786c (indirect)
 *   0x1416e78a0 sub_1416fd130
 *   0x1416e78b0 (indirect)
 *   0x1416e78d3 sub_1416e5080
 *   0x1416e78f3 sub_1416fd130
 *   0x1416e790a sub_1416ec160
 *   0x1416e7924 sub_1416fd130
 *   0x1416e792f sub_1416e5080
 *   0x1416e794d sub_1416fd130
 *   0x1416e7964 sub_1416ec160
 *   0x1416e7984 strtoul (import)
 *   0x1416e798c sub_1416eb690
 *   0x1416e79b1 sub_1416fd130
 *   0x1416e79eb sub_1416e8340
 *   0x1416e79fe (indirect)
 * tail calls:
 *   sub_1416e5080
 * structure: 36 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142060b20 "%s://%s"
 *   0x142060b28 "file"
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416e75f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416d7a20_0 (likely: the first parameter of 96 functions, structs.tsv)
 */
struct s_1416e75f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[4];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[168];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
    uint8_t _pad_0x188[112];
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
    uint64_t f0x208_64;
    uint8_t _pad_0x210[484];
    uint8_t f0x3f4_8;
    uint8_t _pad_0x3f5[1];
    uint8_t f0x3f6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e75f0_1) == 1015, "");

struct s_1416e75f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3072];
    uint64_t f0xc00_64;
    uint8_t _pad_0xc08[456];
    uint32_t f0xdd0_32;
    uint8_t _pad_0xdd4[156];
    uint64_t f0xe70_64; /* struct s_1416fcff0_0 * */
    uint8_t _pad_0xe78[59];
    uint8_t f0xeb3_8;
    uint8_t _pad_0xeb4[6];
    uint8_t f0xeba_8;
    uint8_t _pad_0xebb[5];
    uint64_t f0xec0_64; /* pointer */
    uint8_t _pad_0xec8[24];
    uint8_t f0xee0_8;
    uint8_t _pad_0xee1[1495];
    uint64_t f0x14b8_64; /* struct s_1416fcff0_16 * */
    uint64_t f0x14c0_64; /* pointer */
    uint64_t f0x14c8_64; /* pointer */
    uint64_t f0x14d0_64;
    uint64_t f0x14d8_64;
    uint64_t f0x14e0_64;
    uint64_t f0x14e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e75f0_0) == 5360, "");

struct s_1416fcff0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416fcff0_16; /* likely: accessed elsewhere (types.h) */

// 0x1416e75f0 sub_1416e75f0 (1108 bytes)
// likely: the result (heuristic)
int32_t sub_1416e75f0(struct s_1416e75f0_0 *a1, struct s_1416e75f0_1 *a2)
{
    struct s_1416fcff0_0 *v1;
    struct s_1416fcff0_16 *v2;
    uint8_t v3;
    uint64_t v4, v6, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19;
    uint32_t v5, v7, v15, v20;
    void *v16;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1416e8270(a1);
    v1 = (struct s_1416fcff0_0 *)a1->f0xe70_64;
    if (v1 == NULL) {
        v2 = (struct s_1416fcff0_16 *)sub_1416fcfb0();
    } else {
        v2 = (struct s_1416fcff0_16 *)sub_1416fcff0(v1);
    }
    a1->f0x14b8_64 = (uint64_t)v2;
    if (v2 == NULL) {
        return 27;
    }
    if (a1->f0xc00_64 != 0) {
        v3 = (uint8_t)sub_1416fcb50(a1->f0xec0_64, 0, 40);
        if (v3 == 0) {
            if (a1->f0xee0_8 != v3) {
                ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0xec0_64) /* likely */;
            }
            v4 = sub_1416f6900("%s://%s", a1->f0xc00_64, a1->f0xec0_64) /* likely */;
            if (v4 == 0) {
                return 27;
            }
            a1->f0xec0_64 = v4;
            a1->f0xee0_8 = 1;
        }
    }
    if (a1->f0xe70_64 == 0) {
        v5 = (uint32_t)sub_1416fd710(v2, 0, a1->f0xec0_64, (a1->f0xeb3_8 != 0 ? (uint32_t)536 : 520) | ((uint32_t)-(int32_t)(a1->f0xeba_8 != 0) & 0x20));
        if (v5 != 0) {
            if (v5 == 5) {
                return 1;
            }
            if (v5 == 7) {
                return 27;
            }
            if (v5 == 8) {
                return 67;
            }
            return 3;
        }
        v6 = sub_1416fd130(v2, 0, &shadow_0, 0);
        if ((uint32_t)v6 != 0) {
            return sub_1416e5080((uint32_t)v6);
        }
        if (a1->f0xee0_8 != 0) {
            ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0xec0_64) /* likely */;
        }
        a1->f0xec0_64 = shadow_0;
        a1->f0xee0_8 = 1;
    }
    v7 = (uint32_t)sub_1416fd130(v2, 1, (void *)a1 + 5312, 0);
    if (v7 != 0) {
        if (v7 == 5) {
            return 1;
        }
        if (v7 == 7) {
            return 27;
        }
        if (v7 == 8) {
            return 67;
        }
        return 3;
    }
    v8 = sub_1416e6870(a1, a2, a1->f0x14c0_64);
    if ((uint32_t)v8 != 0) {
        return v8;
    }
    v9 = sub_1416fd130(v2, (uint32_t)(v8 + 2), (void *)a1 + 5336, (uint16_t)(v8 + 64));
    if ((uint32_t)v9 != 0) {
        if ((uint32_t)v9 != 11) {
            v8 = sub_1416e5080((uint32_t)v9);
            return v8;
        }
    } else {
        v10 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0x14d8_64) /* likely */;
        a2->f0x1f8_64 = v10;
        if (v10 == 0) {
            return 27;
        }
        a2->f0x3f4_8 = 1;
    }
    v9 = sub_1416fd130(v2, 3, (void *)a1 + 5344, 64);
    if ((uint32_t)v9 != 0) {
        if ((uint32_t)v9 != 12) {
            v8 = sub_1416e5080((uint32_t)v9);
            return v8;
        }
    } else {
        v11 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0x14e0_64) /* likely */;
        a2->f0x200_64 = v11;
        if (v11 == 0) {
            return 27;
        }
        a2->f0x3f4_8 = 1;
    }
    v9 = sub_1416fd130(v2, 4, (void *)a1 + 5352, 64);
    if ((uint32_t)v9 != 0) {
        if ((uint32_t)v9 != 13) {
            v8 = sub_1416e5080((uint32_t)v9);
            return v8;
        }
    } else {
        v12 = ((fn_t)*(uint64_u *)&g_1423a8768)(a1->f0x14e8_64) /* likely */;
        a2->f0x208_64 = v12;
        if (v12 == 0) {
            return 27;
        }
    }
    if ((uint32_t)sub_1416fd130(v2, 5, (void *)a1 + 5320, 0) != 0) {
        if ((uint32_t)sub_1416ec160("file", a1->f0x14c0_64) == 0) {
            return 27;
        }
    }
    v13 = sub_1416fd130(v2, 7, (void *)a1 + 5360, 0);
    if ((uint32_t)v13 != 0) {
        v8 = sub_1416e5080((uint32_t)v13);
        return v8;
    }
    if ((uint32_t)sub_1416fd130(v2, 6, (void *)a1 + 5328, 1) == 0) {
        v14 = strtoul(a1->f0x14d0_64, 0, 10) /* likely */;
        v15 = (uint16_t)sub_1416eb690((uint16_t)v14);
        a2->f0x184_32 = v15;
        a2->f0x180_32 = v15;
    } else if ((uint32_t)sub_1416ec160("file", a1->f0x14c0_64) == 0) {
        return 27;
    }
    sub_1416fd130(v2, 8, (void *)a1 + 5368, 0);
    v16 = (void *)a1->f0x14c8_64;
    if (v16 != NULL && *(uint8_t *)v16 == 91) {
        v16 = v16 + 1;
        a2->f0x3f6_8 = 1;
        v17 = 0xffffffffffffffff;
        for (;;) {
            v18 = v17 + 1;
            if (*(uint8_t *)(v16 + v17 + 1) != 0) {
                v17 = v18;
            } else {
                break;
            }
        }
        *(uint8_t *)(v16 + v18 - 1) = 0;
        sub_1416e8340(v2, a2);
    }
    v19 = ((fn_t)*(uint64_u *)&g_1423a8768)(v16 != NULL ? (uint64_t)v16 : (uint64_t)&g_141f45ceb) /* likely */;
    a2->f0xc0_64 = v19;
    if (v19 == 0) {
        return 27;
    }
    a2->f0xd0_64 = v19;
    v20 = a1->f0xdd0_32;
    if (v20 != 0) {
        a2->f0xb8_32 = v20;
    }
    return 0;
}
