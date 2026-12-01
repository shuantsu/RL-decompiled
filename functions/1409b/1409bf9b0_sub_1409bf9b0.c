/* sub_1409bf9b0 @ 0x1409bf9b0
 * 481 bytes, 31 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409bf9e4 sub_1403a6150
 *   0x1409bf9f2 sub_140370630
 *   0x1409bfa0b sub_14096d970
 *   0x1409bfa2a (indirect)
 *   0x1409bfa52 sub_1402d7bd0
 *   0x1409bfa74 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: void sub_1409bf9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct class_141cf3fe8; /* likely: a class, its layout is in types.h; fields used here: f0x38_32 */

struct s_1409bf9b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64; /* pointer */
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bf9b0_0) == 96, "");

struct s_1409bf9b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bf9b0_32) == 8, "");

struct s_1409bf9b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409bf9b0_33) == 16, "");

// 0x1409bf9b0 sub_1409bf9b0 (481 bytes)
// likely: that there is no result (heuristic)
void sub_1409bf9b0(struct s_1409bf9b0_0 *a1, struct class_141cf3fe8 *a2)
{
    struct s_1409bf9b0_32 *v1;
    uint64_t v2, v3, v10, v11, v13, v14, v15, v20, v21, v27, v30, v31;
    void *v4, *v16, *v18, *v24;
    uint32_t v5, v12, v17, v22, v25, v28, v29;
    struct s_1409bf9b0_33 *v6;
    int32_t v7, v8, v9, v19, v23, v26;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a2->f0x38_32 == -1) {
        v1 = (struct s_1409bf9b0_32 *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
    } else {
        v1 = (void *)a2 + 72;
    }
    v2 = v1->f0x0_64;
    v3 = sub_140370630(a1, v2);
    if (v3 == 0) {
        return;
    }
    v4 = (void *)sub_14096d970(a1);
    if (v4 != NULL) {
        v5 = *(uint32_u *)v3;
        v6 = (struct s_1409bf9b0_33 *)VCALL(v4, 80)(v4, (uint16_t)v5) /* likely */;
        if (v6 != NULL) {
            v6->f0x8_64 = 0;
            v7 = a1->f0x5c_32;
            v8 = a1->f0x58_32;
            v9 = v8 + 1;
            a1->f0x58_32 = v9;
            if (v9 > v7) {
                v10 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v7, 4);
                a1->f0x5c_32 = v10;
                v11 = a1->f0x50_64;
                if (v11 != 0 || (int32_t)v10 >= 1) {
                    a1->f0x50_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
                }
            }
            *(uint32_u *)(a1->f0x50_64 + ((int64_t)v8 << 2)) = v5;
        }
    }
    v12 = a1->f0x48_32;
    if (v12 == 0) {
        return;
    }
    v13 = a1->f0x40_64;
    v14 = (int32_t)(v12 - 1);
    v15 = (v13 == 0 ? (uint64_t)a1 + 56 : 0) | v13;
    v16 = (void *)(v15 + (((int32_t)v2 & v14) << 2));
    v17 = *(uint32_u *)v16;
    if (v17 == -1) {
        return;
    }
    v18 = (void *)a1->f0x0_64;
    v19 = v17;
    for (;;) {
        v20 = (int64_t)v19 * 20;
        v21 = v20 + (uint64_t)v18;
        if (*(uint64_u *)v21 == v2) break;
        v16 = v18 + 12 + v20;
        v22 = *(uint32_u *)v16;
        if (v22 == -1) {
            return;
        }
        v19 = v22;
    }
    v23 = *(uint32_u *)v16;
    v24 = (void *)(v15 + ((*(int32_u *)(v21 + 16) & v14) << 2));
    v25 = *(uint32_u *)v24;
    v26 = v25;
    while (v26 != -1) {
        if (v26 == v23) {
            *(uint32_u *)v24 = *(uint32_u *)(v21 + 12);
            break;
        }
        v27 = v26;
        v24 = v18 + (((v27 << 2) + 3 + v27) << 2);
        v28 = *(uint32_u *)v24;
        v26 = v28;
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v29 = 0xffffffff;
    } else {
        v29 = a1->f0x30_32;
    }
    *(uint32_u *)(v20 + a1->f0x0_64) = v29;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    a1->f0x30_32 = v23;
    v30 = a1->f0x20_64;
    v31 = ((v30 == 0 ? (uint64_t)a1 + 16 : 0) | v30) + ((int64_t)(v23 / 32) << 2);
    *(uint32_u *)v31 = *(uint32_u *)v31 & ~((uint32_t)1 << ((uint8_t)v23 & 0x1f));
    return;
}
