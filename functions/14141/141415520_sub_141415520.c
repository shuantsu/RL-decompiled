/* sub_141415520 @ 0x141415520
 * 762 bytes, 46 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14141555e sub_1413b3ef0
 *   0x1414155a6 sub_14137f310
 *   0x1414155c3 sub_14137f310
 *   0x1414155dc sub_14137f310
 *   0x1414155f5 sub_14137f310
 *   0x14141560e sub_14137f310
 *   0x14141561d sub_14137f310
 *   0x141415649 sub_1413b3f00
 *   0x14141569d sub_1413b3f00
 *   0x1414156d3 sub_1413b45f0
 *   0x1414156ea sub_14137f310
 *   0x1414156f9 sub_14137f310
 *   0x141415715 sub_1413b41e0
 *   0x141415724 sub_14137f310
 *   0x141415739 sub_14137f310
 *   0x141415750 (indirect)
 *   0x14141575d class_142015520::class_142015520
 *   0x14141576f sub_14147b870
 *   0x141415780 sub_14135f680
 *   0x14141578e sub_14135f700
 *   0x14141579f sub_14135f700
 *   0x1414157bc sub_1413b3ef0
 *   0x1414157f6 sub_14137f310
 * structure: 21 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141415520(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141415520_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141415520_33 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_141415520_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415520_1) == 1056, "");

struct s_141415520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct class_3925 * */
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[2];
    uint32_t f0x50_32;
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415520_0) == 85, "");

struct s_141415520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415520_32) == 104, "");

struct s_141415520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141415520_33) == 64, "");

struct class_142015520; /* likely: a class, its layout is in types.h */

// 0x141415520 sub_141415520 (762 bytes)
// likely: the result (heuristic)
int8_t sub_141415520(struct s_141415520_0 *a1, struct s_141415520_1 *a2, uint32_t a3)
{
    struct s_141415520_32 *v1, *v6, *v7, *v12;
    int32_t v2, v8, v13, v22;
    uint32_t v3, v5, v9, v11, v14, v23, v25;
    uint8_t v4, v24, v26;
    void *v10, *v15, *v18;
    uint16_t v16;
    uint64_t v17;
    struct class_142015520 *v19;
    struct class_142015520 *v20, *v21;

    v1 = (struct s_141415520_32 *)a2->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a2 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 0) {
        sub_1413b3ef0(v1);
    }
    v3 = v1->f0x4c_32;
    v4 = *(uint8_t *)(v3 + v1->f0x60_64);
    v5 = v3 + 1;
    v1->f0x4c_32 = v5;
    if (v4 != 0) {
        v6 = (struct s_141415520_32 *)a2->f0x418_64;
        if (v6 == NULL) {
            v6 = (void *)a2 + 80;
        }
        sub_14137f310();
        a1->f0x54_8 = 0;
        if ((v4 & 8) != 0) {
            a1->f0x54_8 = 1;
            sub_14137f310();
        }
        if ((v4 & 4) != 0) {
            a1->f0x54_8 = a1->f0x54_8 | 2;
            sub_14137f310();
        }
        if ((v4 & 2) != 0) {
            a1->f0x54_8 = a1->f0x54_8 | 4;
            sub_14137f310();
        }
        if ((v4 & 1) != 0) {
            a1->f0x54_8 = a1->f0x54_8 | 8;
            sub_14137f310();
        }
        sub_14137f310();
        v7 = (struct s_141415520_32 *)a2->f0x418_64;
        if (v7 == NULL) {
            v7 = (void *)a2 + 80;
        }
        v8 = v7->f0x50_32 - v7->f0x4c_32;
        v7->f0x29_8 = 0;
        if (v8 <= 1) {
            sub_1413b3f00(v7, 2);
        }
        v9 = v7->f0x4c_32;
        v10 = (void *)v7->f0x60_64;
        v11 = ((uint32_t)*(uint8_t *)(v10 + (v9 + 1)) << 8) | *(uint8_t *)(v10 + v9);
        v7->f0x4c_32 = v9 + 2;
        a1->f0x48_32 = v11;
        v12 = (struct s_141415520_32 *)a2->f0x418_64;
        if (v12 == NULL) {
            v12 = (void *)a2 + 80;
        }
        v13 = v12->f0x50_32 - v12->f0x4c_32;
        v12->f0x29_8 = 0;
        if (v13 <= 1) {
            sub_1413b3f00(v12, 2);
        }
        v14 = v12->f0x4c_32;
        v15 = (void *)v12->f0x60_64;
        v16 = ((uint16_t)*(uint8_t *)(v15 + (v14 + 1)) << 8) | *(uint8_t *)(v15 + v14);
        v12->f0x4c_32 = v14 + 2;
        a1->f0x4c_16 = v16;
        sub_1413b45f0(v6, a1, /*out rax*/ &v17);
        sub_14137f310();
        sub_14137f310();
        if (a3 == 34) {
            sub_1413b41e0(v6, (void *)a1 + 32, /*out rax*/ &v17);
            sub_14137f310();
        }
        if ((v4 & 0x10) != 0) {
            sub_14137f310();
            v18 = *(ptr_u *)(a2->f0x38_64 + 56);
            v19 = (struct class_142015520 *)VCALL(v18, 10)(v18, 48, 0) /* likely */;
            if (v19 == NULL) {
                v20 = NULL;
            } else {
                v20 = (struct class_142015520 *)class_142015520__ctor(v19, 0);
            }
            v17 = sub_14147b870(v6, v20);
            if ((uint32_t)v17 != 0) {
                if (v20 != NULL) {
                    sub_14135f680(v20, /*out rax*/ &v17);
                }
                v21 = (struct class_142015520 *)a1->f0x40_64;
                if (v21 != NULL) {
                    sub_14135f700(v21, /*out rax*/ &v17);
                }
                a1->f0x40_64 = (uint64_t)v20;
            }
            if (v20 != NULL) {
                sub_14135f700(v20, /*out rax*/ &v17);
            }
        }
        if ((v4 & 0x20) == 0) {
            a1->f0x50_32 = 0;
        } else {
            v22 = v6->f0x50_32 - v6->f0x4c_32;
            v6->f0x29_8 = 0;
            if (v22 <= 0) {
                sub_1413b3ef0(v6);
            }
            v23 = v6->f0x4c_32;
            v24 = *(uint8_t *)(v23 + v6->f0x60_64);
            v6->f0x4c_32 = v23 + 1;
            v25 = (uint64_t)v24 - 1;
            a1->f0x50_32 = (uint8_t)v25 > 13 ? 1 : (uint32_t)v24;
            sub_14137f310();
            v17 = v25;
        }
        v26 = 1;
    } else {
        v26 = 0;
    }
    return v26;
}
