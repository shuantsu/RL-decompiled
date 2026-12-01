/* sub_140f70fd0 @ 0x140f70fd0
 * 321 bytes, 30 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f70ff4 sub_140f4c5c0
 *   0x140f7109c sub_14094c290
 * structure: 17 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140f70fd0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f70fd0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f70fd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_140f70fd0_32 * */
    uint8_t _pad_0x60[344];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[40];
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint8_t _pad_0x1ec[4];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70fd0_0) == 504, "");

struct s_140f70fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f70fd0_33 * */
    uint8_t _pad_0x58[352];
    uint8_t f0x1b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70fd0_32) == 441, "");

struct s_140f70fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f70fd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70fd0_33) == 136, "");

struct s_140f70fd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70fd0_34) == 1900, "");

struct s_140f70fd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140f70fd0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70fd0_35) == 128, "");

struct s_140f70fd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f70fd0_36) == 648, "");

struct s_14094c290_0; /* likely: accessed elsewhere (types.h) */

// 0x140f70fd0 sub_140f70fd0 (321 bytes)
// likely: the result (heuristic)
int32_t sub_140f70fd0(struct s_140f70fd0_0 *a1, int32_t a2)
{
    struct s_140f70fd0_32 *v1, *v2;
    uint64_t v3;
    struct s_140f70fd0_33 *v4;
    uint32_t v5, v12, v14, v15, v18, v19;
    struct s_140f70fd0_34 *v6;
    void *v7;
    int32_t v8, v11, v16, v17, v20;
    struct s_140f70fd0_35 *v9;
    struct s_140f70fd0_36 *v10;
    struct s_14094c290_0 *v13;

    v1 = (struct s_140f70fd0_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = sub_140f4c5c0();
        if (v3 == 0) {
            v2 = (struct s_140f70fd0_32 *)a1->f0x58_64;
        } else {
            v4 = (struct s_140f70fd0_33 *)v1->f0x50_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                while ((uint64_t)v4 != v3) {
                    v4 = (struct s_140f70fd0_33 *)v4->f0x80_64;
                    if (v4 == NULL) {
                        v2 = NULL;
                        goto L_b6;
                    }
                }
                v2 = (struct s_140f70fd0_32 *)a1->f0x58_64;
            }
        }
    }
L_b6:
    if ((v2->f0x1b8_8 & 1) == 0) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)&g_1424fb810;
        if ((int32_t)v6->f0x768_32 < 1) {
            v5 = 0;
        } else {
            v7 = (void *)v6->f0x760_64;
            v8 = 0;
            do {
                v9 = *(ptr_u *)v7;
                if (v9 == NULL) goto continue_140f7105a;
                v10 = (struct s_140f70fd0_36 *)v9->f0x78_64;
                if (v10 != NULL && v10->f0x280_64 != 0) {
                    v5 = 1;
                    goto L_b16;
                }
            continue_140f7105a:
                v11 = v8 + 1;
                v7 = v7 + 8;
                v8 = v11;
            } while (v8 < (int32_t)v6->f0x768_32);
            v5 = 0;
        }
    }
L_b16:
    v12 = a1->f0x1b8_32;
    if (v5 != (v12 & 1)) {
        a1->f0x1b8_32 = (v12 & 0xfffffffe) | v5;
    }
    v13 = *(ptr_u *)&g_1424ffc98;
    if (v13 != NULL) {
        v14 = (uint32_t)sub_14094c290(v13);
        v15 = v14 - 1;
        if (v14 == 1 || v14 == 2) {
            return v15;
        }
    }
    v16 = a1->f0x1e8_32;
    if (a2 < 1) {
        v15 = v16;
    } else {
        v17 = v16 - a1->f0x1e4_32 + 1;
        v15 = a2 >= v17 ? a2 : v17;
    }
    a1->f0x1f0_32 = v15;
    v18 = a1->f0x1b8_32;
    if (((uint8_t)v18 & 0x20) == 0) {
        return v15;
    }
    v19 = v18 & 0xffffffdf;
    a1->f0x1b8_32 = v19;
    if ((int32_t)v15 >= v16) {
        return v15;
    }
    v20 = a1->f0x1f4_32;
    if ((v20 == -1 || (int32_t)v15 < v20) && ((uint8_t)v19 & 4) == 0) {
        a1->f0x1f4_32 = v15;
    }
    return v15;
}
