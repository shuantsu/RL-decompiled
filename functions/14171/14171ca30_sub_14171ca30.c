/* sub_14171ca30 @ 0x14171ca30
 * 755 bytes, 49 blocks, 188 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171ca47 sub_141715110
 *   0x14171cc77 sub_141716d90
 *   0x14171cc86 sub_141716d90
 *   0x14171cc9a sub_141716be0
 *   0x14171cca1 sub_141716dc0
 *   0x14171ccb3 sub_141716dc0
 *   0x14171ccfc memset (import)
 *   0x14171cd1d sub_141711240
 * structure: 24 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d878 "Row has too many bytes to allocate in memory"
 * globals:
 *   0x14206d7a4 g_14206d7a4 read|addr|indexed 1
 *   0x14206d7ac g_14206d7ac read|addr|indexed 1
 * interface:
 *   signature: void sub_14171ca30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171ca30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[336];
            uint8_t f0x150_8;
            uint8_t f0x151_8;
            uint8_t _pad_0x152[6];
            uint32_t f0x158_32;
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[11];
            uint32_t f0x168_32;
            uint8_t _pad_0x16c[132];
            uint32_t f0x1f0_32;
            uint32_t f0x1f4_32;
            uint32_t f0x1f8_32;
            uint8_t _pad_0x1fc[4];
            uint64_t f0x200_64;
            uint32_t f0x208_32;
            uint8_t _pad_0x20c[12];
            uint64_t f0x218_64;
            uint64_t f0x220_64;
            uint8_t _pad_0x228[64];
            uint16_t f0x268_16;
            uint8_t _pad_0x26a[2];
            uint8_t f0x26c_8;
            uint8_t f0x26d_8;
            uint8_t _pad_0x26e[1];
            uint8_t f0x26f_8;
            uint8_t f0x270_8;
            uint8_t _pad_0x271[1];
            uint8_t f0x272_8;
            uint8_t _pad_0x273[3];
            uint8_t f0x276_8;
            uint8_t f0x277_8;
            uint8_t _pad_0x278[464];
            uint64_t f0x448_64;
            uint8_t _pad_0x450[80];
            uint64_t f0x4a0_64;
            uint8_t _pad_0x4a8[16];
            uint64_t f0x4b8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[348];
            uint32_t f0x15c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171ca30_0) == 1216, "");

// 0x14171ca30 sub_14171ca30 (755 bytes)
// likely: that there is no result (heuristic)
void sub_14171ca30(struct s_14171ca30_0 *a1)
{
    uint32_t v1, v2, v4, v5, v8, v14, v15, v17, v18;
    uint64_t v3, v6, v10, v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t v7, v9, v12, v16, v19;
    bool v11;
    int32_t v13, v20;

    a1->f0x168_32 = 0;
    sub_141715110(a1);
    v1 = a1->f0x1f4_32;
    if (a1->f0x26c_8 == 0) {
        v2 = a1->f0x1f0_32;
        a1->f0x208_32 = v2;
        a1->f0x1f8_32 = v1;
        v3 = v2;
    } else {
        if ((a1->f0x15c_8 & 2) != 0) {
            v4 = v1;
        } else {
            v4 = (v1 + 7) >> 3;
        }
        v5 = a1->f0x1f0_32;
        a1->f0x1f8_32 = v4;
        v6 = a1->f0x26d_8;
        v7 = *(uint8_t *)(g_14206d7ac + v6);
        a1->f0x208_32 = ((uint32_t)((uint64_t)v7 - 1) + (v5 - *(uint8_t *)(g_14206d7a4 + v6))) / v7;
        v3 = v5;
    }
    v8 = a1->f0x15c_32;
    v9 = a1->f0x272_8;
    if (((uint8_t)v8 & 4) == 0) {
        v10 = v9;
    } else {
        v10 = a1->f0x270_8 < 8 ? 8 : (uint32_t)v9;
    }
    v11 = (v8 & 0x1000) == 0;
    if (!v11) {
        v12 = a1->f0x26f_8;
        if (v12 != 3) {
            if (v12 != 0) {
                if (v12 == 2 && a1->f0x268_16 != 0) {
                    v10 = (uint32_t)((int32_t)(v10 << 2) / 3);
                }
            } else {
                v13 = (int32_t)v10 < 8 ? 8 : (uint32_t)v10;
                if (a1->f0x268_16 == 0) {
                    v10 = (uint32_t)v13;
                } else {
                    v10 = (uint32_t)(v13 << 1);
                }
            }
        } else {
            v10 = a1->f0x268_16 != 0 ? (uint32_t)32 : 24;
        }
    }
    if ((v8 >> 9) & 1) {
        if (v11) {
            a1->f0x15c_32 = v8 & 0xfffffdff;
        } else if (a1->f0x270_8 <= 15) {
            v10 = (uint32_t)v10 << 1;
        }
    }
    v14 = a1->f0x15c_32;
    v15 = v14 & 0x8000;
    if (v15 != 0) {
        v16 = a1->f0x26f_8;
        if (v16 != 0) {
            if ((uint8_t)(v16 - 2) <= 1) {
                v17 = (int32_t)v10 < 33 ? (uint32_t)32 : 64;
                v10 = v17;
            }
        } else {
            v18 = (int32_t)v10 < 9 ? (uint32_t)16 : 32;
            v10 = v18;
        }
    }
    if ((v14 >> 14) & 1) {
        if (a1->f0x268_16 == 0 || !((v14 >> 12) & 1)) {
            if (v15 != 0) {
                v10 = (int32_t)v10 < 17 ? (uint32_t)32 : 64;
            } else {
                v19 = a1->f0x26f_8;
                if (v19 == 4) {
                    v10 = (int32_t)v10 < 17 ? (uint32_t)32 : 64;
                } else if ((int32_t)v10 > 8) {
                    v10 = v19 == 6 ? (uint32_t)64 : 48;
                } else {
                    v10 = v19 == 6 ? (uint32_t)32 : 24;
                }
            }
        } else {
            v10 = (int32_t)v10 < 17 ? (uint32_t)32 : 64;
        }
    }
    if ((v14 >> 20) & 1) {
        v20 = a1->f0x151_8 * (uint32_t)a1->f0x150_8;
        v10 = v20 > (int32_t)v10 ? (uint32_t)v20 : (uint32_t)v10;
    }
    a1->f0x276_8 = v10;
    a1->f0x277_8 = 0;
    v21 = (uint64_t)(uint32_t)(v3 + 7) & 0xfffffff8;
    v22 = (int32_t)v10;
    if ((int32_t)v10 < 8) {
        v23 = (v22 * v21 + 7) >> 3;
    } else {
        v23 = (v22 >> 3) * v21;
    }
    v24 = v23 + 49 + ((int32_t)(v10 + 7) >> 3);
    if (v24 > a1->f0x4a0_64) {
        sub_141716d90(a1, a1->f0x448_64);
        sub_141716d90(a1, a1->f0x4b8_64);
        if (a1->f0x26c_8 == 0) {
            v25 = sub_141716dc0(a1, v24);
        } else {
            v25 = sub_141716be0(a1, v24);
        }
        a1->f0x448_64 = v25;
        v26 = sub_141716dc0(a1, v24);
        v27 = a1->f0x448_64 + 31;
        a1->f0x4b8_64 = v26;
        a1->f0x220_64 = v27;
        a1->f0x218_64 = v26 + 31;
        a1->f0x4a0_64 = v24;
    }
    v28 = a1->f0x200_64;
    if (v28 > 0xfffffffffffffffe) {
        sub_141711240(a1, "Row has too many bytes to allocate in memory") /* likely */;
        __trap("bp");
    }
    memset(a1->f0x218_64, 0, v28 + 1) /* likely */;
    a1->f0x158_32 = a1->f0x158_32 | 0x40;
    return;
}
