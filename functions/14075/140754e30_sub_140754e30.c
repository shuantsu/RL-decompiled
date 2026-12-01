/* sub_140754e30 @ 0x140754e30
 * 971 bytes, 40 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140754e41 sub_14031d2a0
 *   0x140754e97 sub_140396550
 *   0x140754ebd sub_1403c8880
 *   0x140754f54 memmove (import)
 *   0x140754f74 sub_1402d7bd0
 *   0x140754fab sub_140324c10
 *   0x140755049 (indirect)
 *   0x14075506d memmove (import)
 *   0x140755081 sub_1402d7bd0
 *   0x1407550a7 sub_140324c10
 *   0x14075512c memmove (import)
 *   0x140755149 sub_1402d7bd0
 *   0x140755179 sub_140324c10
 * structure: 21 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c922f0 u"GC mark, count: %d, scheduled: %5.2f, time since last: %5.2f"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d88 g_1423b0d88 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140754e30(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_140754e30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[120];
            uint64_t f0x78_64; /* pointer */
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint8_t _pad_0x88[448];
            uint64_t f0x248_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[588];
            uint32_t f0x24c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754e30_0) == 592, "");

struct s_140754e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1872];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754e30_32) == 1876, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140754e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[380];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[464];
    uint64_t f0x3c8_64; /* pointer */
    uint32_t f0x3d0_32;
    uint32_t f0x3d4_32;
    uint8_t _pad_0x3d8[240];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140754e30_33) == 1228, "");

// 0x140754e30 sub_140754e30 (971 bytes)
// likely: that there is no result (heuristic)
void sub_140754e30(struct s_140754e30_0 *a1)
{
    int32_t v1, v6, v8, v9, v12, v14, v18, v19, v21, v25, v28, v30, v33;
    uint64_t v2, v3, v15, v16, v17, v20, v22, v26, v27, v31, v32;
    void *v4, *v13, *v23, *v24;
    struct s_140754e30_33 *v5;
    uint32_t v7, v11, v29;
    int64_t v10;

    if ((uint32_t)sub_14031d2a0() != 0) {
        return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 778, u"GC mark, count: %d, scheduled: %5.2f, time since last: %5.2f", *(uint32_u *)&g_1424f1f68, (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1872)), (uint64_t)v_fconvert32to64x2((uint64_t)a1->f0x24c_32)) /* likely */;
    sub_1403c8880(*(uint32_u *)&g_1423b8e00 != 0 ? (uint64_t)0x408000000000000 : 0x400000000000000, 0);
    if ((int32_t)a1->f0x80_32 < 1) {
        a1->f0x248_64 = 0;
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x78_64;
        v5 = *(ptr_u *)(v4 + v2);
        if (v5 != NULL) {
            if (v5->f0x4c8_32 != 0) goto continue_b35;
            v6 = v5->f0x1f4_32;
            v7 = v5->f0x68_32;
            v8 = v6 < 3 ? 2 : v6;
            v9 = v7 - 1;
            if (v9 >= v8) {
                v10 = v9;
                v11 = v9;
                v12 = v7;
                do {
                    if (*(uint64_u *)(v5->f0x60_64 + (v10 << 3)) != 0) goto continue_b22;
                    v13 = *(ptr_u *)&g_1423b0d88;
                    if (v13 != NULL) {
                        VCALL(v13, 2)(v13, v5->f0x70_64, (void *)v5 + 96, v11, 1, 0xffffffff, 8, sub_14073af40, AK__TempAlloc__DumpTempAllocsToFile) /* likely */;
                    }
                    v14 = ~v11 + v5->f0x68_32;
                    if (v14 != 0) {
                        v15 = v5->f0x60_64;
                        memmove(v15 + ((int64_t)(int32_t)v11 << 3), v15 + ((int64_t)v12 << 3), (int64_t)v14 << 3, v15) /* likely */;
                    }
                    v5->f0x68_32 = v5->f0x68_32 - 1;
                    v16 = sub_1402d7bd0(v5->f0x68_32, v5->f0x6c_32, 8);
                    if ((uint32_t)v16 == v5->f0x6c_32) goto continue_b22;
                    v5->f0x6c_32 = v16;
                    v17 = v5->f0x60_64;
                    if (v17 != 0 || (int32_t)v16 >= 1) {
                        v5->f0x60_64 = sub_140324c10(v17, (uint32_t)(v16 << 3), 8) /* likely */;
                    }
                continue_b22:
                    v10 = v10 - 1;
                    v11 = v11 - 1;
                    v12 = v12 - 1;
                } while (v10 >= v8);
                v2 = v3;
            }
            v18 = v5->f0x3d0_32;
            v19 = v18 - 1;
            if (v19 < 0) goto continue_b35;
            v20 = (int64_t)v19 << 3;
            v21 = v19;
            v22 = (int64_t)v18 << 3;
            do {
                v23 = (void *)v5->f0x3c8_64;
                v24 = v23 + v20;
                if (*(uint64_u *)v24 != 0) goto continue_b33;
                v25 = ~v21 + v5->f0x3d0_32;
                if (v25 != 0) {
                    memmove(v24, v23 + v22, (int64_t)v25 << 3, v23) /* likely */;
                }
                v5->f0x3d0_32 = v5->f0x3d0_32 - 1;
                v26 = sub_1402d7bd0(v5->f0x3d0_32, v5->f0x3d4_32, 8);
                if ((uint32_t)v26 == v5->f0x3d4_32) goto continue_b33;
                v5->f0x3d4_32 = v26;
                v27 = v5->f0x3c8_64;
                if (v27 != 0 || (int32_t)v26 >= 1) {
                    v5->f0x3c8_64 = sub_140324c10(v27, (uint32_t)(v26 << 3), 8) /* likely */;
                }
            continue_b33:
                v28 = v21 - 1;
                v20 = v20 - 8;
                v21 = v28;
                v22 = v22 - 8;
            } while (v21 > -1);
            v29 = v1;
        } else {
            v3 = v2 - 8;
            v29 = v1 - 1;
            v30 = a1->f0x80_32 + ~v1;
            if (v30 != 0) {
                memmove(v4 + ((int64_t)v1 << 3), v4 + ((int64_t)(v1 + 1) << 3), (int64_t)v30 << 3, v4) /* likely */;
            }
            a1->f0x80_32 = a1->f0x80_32 - 1;
            v31 = sub_1402d7bd0(a1->f0x80_32, a1->f0x84_32, 8);
            if ((uint32_t)v31 != a1->f0x84_32) {
                a1->f0x84_32 = v31;
                v32 = a1->f0x78_64;
                if (v32 != 0 || (int32_t)v31 >= 1) {
                    a1->f0x78_64 = sub_140324c10(v32, (uint32_t)(v31 << 3), 8) /* likely */;
                }
            }
        }
        v2 = v3;
        v1 = v29;
    continue_b35:
        v2 = v2 + 8;
        v33 = v1 + 1;
        v1 = v33;
        v3 = v2;
    } while (v1 < (int32_t)a1->f0x80_32);
    a1->f0x248_64 = 0;
    return;
}
