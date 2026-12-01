/* sub_140383040 @ 0x140383040
 * 525 bytes, 40 blocks, 143 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14038311d sub_1403a6150
 *   0x1403831c2 sub_140385310
 *   0x140383206 sub_1403a6150
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: i32@rax sub_140383040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140339d10_1 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_140383040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140383040_32 * */
    uint8_t _pad_0x68[232];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[8];
    uint64_t f0x160_64; /* pointer */
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383040_0) == 364, "");

struct s_140383040_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383040_32) == 80, "");

struct s_140383040_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383040_33) == 8, "");

struct s_140383040_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140383040_35 * */
    uint8_t _pad_0x58[40];
    uint64_t f0x80_64; /* struct s_140383040_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383040_34) == 136, "");

struct s_140383040_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383040_35) == 489, "");

struct s_140383040_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140383040_36) == 8, "");

// 0x140383040 sub_140383040 (525 bytes)
// likely: the result (heuristic)
int32_t sub_140383040(struct s_140383040_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v15, v17;
    void *v4, *v6, *v10, *v12;
    uint64_t v5, v8, v14, v16, v18;
    int32_t v7, v11, v13, v21;
    struct s_140383040_32 *v9;
    struct s_140383040_34 *v19;
    struct s_140383040_36 *v20;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a5;
    v2 = *(uint32_u *)((void *)a1 + ((uint64_t)(uint8_t)((uint32_t)a2 * 7 + ((uint32_t)a3 * 31 + (uint32_t)a4)) << 2) + 648);
    v3 = v2;
    while (v3 != -1) {
        v4 = (void *)a1->f0x160_64;
        v5 = (int64_t)(int32_t)v3 * 120;
        v6 = v4 + v5;
        if (*(uint64_u *)v6 != a4) goto continue_b21;
        if (*(uint32_u *)(v6 + 8) != v1 && v1 != -1) goto continue_b21;
        v7 = *(uint32_u *)(v6 + 12);
        if (v7 > -1) {
            if (v7 == 0) {
                v8 = 20;
            } else {
                v9 = (struct s_140383040_32 *)a1->f0x60_64;
                if (v9->f0x38_32 == -1) {
                    v8 = *(uint64_u *)sub_1403a6150(shadow_0, u"<uninitialized>", 1);
                } else {
                    v8 = v9->f0x48_64;
                }
            }
        } else {
            v10 = (void *)a1->f0x150_64;
            v11 = *(uint32_u *)(v10 + (int64_t)~v7 * 56 + 8);
            if (v11 > -1) {
                v8 = *(uint64_u *)(v4 + (int64_t)v11 * 120 - 120);
            } else {
                v8 = *(uint64_u *)(v10 + (int64_t)~v11 * 56);
            }
        }
        if (v8 != a3) goto continue_b21;
        v12 = (void *)a1->f0x160_64;
        v13 = *(uint32_u *)(v12 + v5 + 12);
        if (v13 > -1) {
            if (v13 == 0) {
                v14 = 677;
            } else {
                v14 = *(uint64_u *)(v12 + (int64_t)v13 * 120 - 120);
            }
        } else {
            v14 = *(uint64_u *)((int64_t)~v13 * 56 + a1->f0x150_64);
        }
        if (v14 == a2) {
            return v3;
        }
    continue_b21:
        v15 = *(uint32_u *)(a1->f0x160_64 + v5 + 72);
        v3 = v15;
    }
    if ((int32_t)a1->f0x168_32 < 1) {
        return 0xffffffff;
    }
    v16 = 0;
    v17 = 0;
    do {
        v18 = v16 + a1->f0x160_64;
        if (*(uint64_u *)v18 != a4 || (v1 != -1 && *(uint32_u *)(v18 + 8) != v1)) goto continue_b36;
        v19 = (struct s_140383040_34 *)sub_140385310(a1, *(uint32_u *)(v18 + 12)) /* likely */;
        if (v19 == NULL || (*(uint8_t *)(v19->f0x50_64 + 488) & 0x20) == 0) goto continue_b36;
        do {
            if (v19->f0x38_32 == -1) {
                v20 = (struct s_140383040_36 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
            } else {
                v20 = (void *)v19 + 72;
            }
            if (v20->f0x0_64 == a2) {
                return v17;
            }
            v19 = (struct s_140383040_34 *)v19->f0x80_64;
        } while (v19 != NULL);
    continue_b36:
        v21 = v17 + 1;
        v16 = v16 + 120;
        v17 = v21;
    } while ((int32_t)v17 < (int32_t)a1->f0x168_32);
    return 0xffffffff;
}
