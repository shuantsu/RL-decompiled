/* win32_joiner @ 0x1412b9960
 * name: win32_joiner (string, likely)
 * source (likely, from 4 reporter calls): crypto\dso\dso_win32.c:310-337
 * name from strings (likely, unique): "win32_joiner" in crypto\dso\dso_win32.c:310-337
 * 837 bytes, 51 blocks, 242 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b996b __chkstk
 *   0x1412b997f sub_1411f1920
 *   0x1412b9997 sub_1411f1a40
 *   0x1412b99a7 sub_1411f1b40
 *   0x1412b9a12 sub_1411f1920
 *   0x1412b9a2a sub_1411f1a40
 *   0x1412b9a39 sub_1411f1b40
 *   0x1412b9a63 sub_1411e16d0
 *   0x1412b9a70 sub_1411f1920
 *   0x1412b9a88 sub_1411f1a40
 *   0x1412b9a99 sub_1411f1b40
 *   0x1412b9adb strncpy (import)
 *   0x1412b9b16 strncpy (import)
 *   0x1412b9b95 strncpy (import)
 *   0x1412b9c35 strncpy (import)
 *   0x1412b9c76 strncpy (import)
 * structure: 27 ifs, 0 switches, 4 loops, 6 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141fc2f90 "crypto\\dso\\dso_win32.c"
 *   0x141fc2ff8 "win32_joiner"
 * interface:
 *   signature: i64@rax win32_joiner(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412b9960_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9960_1) == 76, "");

struct s_1412b9960_16 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412b9960_16) == 3, "");

// 0x1412b9960 win32_joiner (837 bytes)
// likely: the result (heuristic)
struct s_1412b9960_16 *win32_joiner(uint64_t a1, struct s_1412b9960_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v13;
    int32_t v7, v10, v12, v14, v24, v25, v35;
    struct s_1412b9960_16 *v8;
    uint64_t v9, v11, v20, v21, v31, v32;
    void *v15, *v17, *v19, *v23, *v26, *v28, *v30, *v34;
    int64_t v16, v18, v27, v29;
    uint8_t v22, v33;

    __chkstk();
    if (a2 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 310, "win32_joiner");
        sub_1411f1b40((uint32_t)((uint64_t)a2 + 37), 0xc0102, 0) /* likely */;
        return NULL;
    }
    if (a2->f0x0_64 == 0) {
        if (a2->f0x10_64 == 0) {
            v1 = 0;
        } else {
            v2 = a2->f0x18_32;
            v1 = v2 + 1;
        }
    } else {
        v1 = a2->f0x8_32 + 2;
        if (a2->f0x20_64 != 0) {
            v1 = v1 + 1;
        } else if (a2->f0x30_64 != 0) {
            v1 = v1 + 1;
        } else if (a2->f0x40_64 != 0) {
            v1 = v1 + 1;
        }
    }
    v3 = v1 + a2->f0x28_32;
    if (a2->f0x20_64 == 0 || (a2->f0x30_64 == 0 && a2->f0x40_64 == 0)) {
        v4 = v3;
    } else {
        v4 = v3 + 1;
    }
    v5 = v4 + a2->f0x38_32;
    if (a2->f0x30_64 == 0 || a2->f0x40_64 == 0) {
        v6 = v5;
    } else {
        v6 = v5 + 1;
    }
    v7 = a2->f0x48_32 + v6;
    if (v7 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 331, "win32_joiner");
        sub_1411f1b40(37, 113, 0) /* likely */;
        return NULL;
    }
    v8 = (struct s_1412b9960_16 *)sub_1411e16d0((int64_t)v7 + 1);
    if (v8 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dso\\dso_win32.c", 337, "win32_joiner");
        sub_1411f1b40((uint32_t)((uint64_t)v8 + 37), 0xc0100, 0) /* likely */;
        return NULL;
    }
    if (a2->f0x0_64 == 0) {
        v9 = a2->f0x10_64;
        if (v9 == 0) {
            v10 = 0;
        } else {
            strncpy(v8, v9, (int64_t)(int32_t)a2->f0x18_32) /* likely */;
            v11 = (int32_t)a2->f0x18_32;
            *(uint8_t *)((void *)v8 + v11) = 58;
            v10 = (uint32_t)v11 + 1;
        }
    } else {
        v8->f0x0_16 = 0x5c5c;
        v8->f0x2_8 = 0;
        strncpy((void *)v8 + 2, a2->f0x0_64, (int64_t)(int32_t)a2->f0x8_32) /* likely */;
        v12 = a2->f0x8_32 + 2;
        if (a2->f0x20_64 != 0 || a2->f0x30_64 != 0 || a2->f0x40_64 != 0) {
            *(uint8_t *)((void *)v8 + v12) = 92;
            v13 = v12;
            v10 = v13 + 1;
        } else {
            v10 = v12;
        }
    }
    v14 = a2->f0x28_32;
    v15 = (void *)a2->f0x20_64;
    if (v14 >= 1) {
        v16 = v14;
        v17 = v15;
        v18 = v14;
        v19 = v15;
        do {
            v20 = (int32_t)v16 - (uint64_t)v15 + (uint64_t)v17;
            if (v20 == 0) {
                v21 = v18 + (uint64_t)v19;
            } else {
                v21 = (uint64_t)v15;
                for (;;) {
                    v22 = *(uint8_t *)v21;
                    if (v22 == 0) break;
                    if (v22 != 47) goto continue_1412b9b6d;
                    if (v21 != 0) goto continue_b37;
                    v21 = v18 + (uint64_t)v19;
                    goto continue_b37;
                continue_1412b9b6d:
                    v21 = v21 + 1;
                    if (v21 - (uint64_t)v15 >= v20) {
                        v21 = v18 + (uint64_t)v19;
                        goto continue_b37;
                    }
                }
                v21 = v18 + (uint64_t)v19;
            }
        continue_b37:
            strncpy((void *)v8 + v10, v15, v21 - (uint64_t)v15, v18) /* likely */;
            v23 = (void *)(v21 + 1);
            v24 = v10 + ((uint32_t)v21 - (uint32_t)(uint64_t)v15);
            v10 = v24 + 1;
            *(uint8_t *)((void *)v8 + v24) = 92;
            v17 = (void *)a2->f0x20_64;
            v16 = (int32_t)a2->f0x28_32;
            v15 = v23;
            v18 = v16;
            v19 = v17;
        } while (v18 > (int64_t)((uint64_t)v15 - (uint64_t)v19));
    }
    v25 = a2->f0x38_32;
    v26 = (void *)a2->f0x30_64;
    if (v25 >= 1) {
        v27 = v25;
        v28 = v26;
        v29 = v25;
        v30 = v26;
        do {
            v31 = (int32_t)v27 - (uint64_t)v26 + (uint64_t)v28;
            if (v31 == 0) {
                v32 = v29 + (uint64_t)v30;
            } else {
                v32 = (uint64_t)v26;
                for (;;) {
                    v33 = *(uint8_t *)v32;
                    if (v33 == 0) break;
                    if (v33 != 47) goto continue_1412b9c0d;
                    if (v32 != 0) goto continue_b46;
                    v32 = v29 + (uint64_t)v30;
                    goto continue_b46;
                continue_1412b9c0d:
                    v32 = v32 + 1;
                    if (v32 - (uint64_t)v26 >= v31) {
                        v32 = v29 + (uint64_t)v30;
                        goto continue_b46;
                    }
                }
                v32 = v29 + (uint64_t)v30;
            }
        continue_b46:
            strncpy((void *)v8 + v10, v26, v32 - (uint64_t)v26, v29) /* likely */;
            v34 = (void *)(v32 + 1);
            v35 = v10 + ((uint32_t)v32 - (uint32_t)(uint64_t)v26);
            v10 = v35 + 1;
            *(uint8_t *)((void *)v8 + v35) = 92;
            v28 = (void *)a2->f0x30_64;
            v27 = (int32_t)a2->f0x38_32;
            v26 = v34;
            v29 = v27;
            v30 = v28;
        } while (v29 > (int64_t)((uint64_t)v26 - (uint64_t)v30));
    }
    strncpy((void *)v8 + v10, a2->f0x40_64, (int64_t)(int32_t)a2->f0x48_32) /* likely */;
    *(uint8_t *)((void *)v8 + (int32_t)(a2->f0x48_32 + v10)) = 0;
    return v8;
}
