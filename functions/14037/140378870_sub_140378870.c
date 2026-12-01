/* sub_140378870 @ 0x140378870
 * 681 bytes, 46 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403788cf (indirect)
 *   0x1403788ea (indirect)
 *   0x14037891f (indirect)
 *   0x140378938 (indirect)
 *   0x14037895f (indirect)
 *   0x14037897d (indirect)
 *   0x1403789af (indirect)
 *   0x1403789df (indirect)
 *   0x1403789f5 (indirect)
 *   0x140378a2f (indirect)
 *   0x140378a4d (indirect)
 *   0x140378a6f (indirect)
 *   0x140378a88 (indirect)
 *   0x140378aaf (indirect)
 *   0x140378ac8 (indirect)
 *   0x140378af0 (indirect)
 * structure: 19 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140378870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140378870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[52];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140378870_0) == 84, "");

struct s_140378870_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140378870_1) == 40, "");

// 0x140378870 sub_140378870 (681 bytes)
// likely: the result (heuristic)
struct s_140378870_0 *sub_140378870(struct s_140378870_0 *a1, struct s_140378870_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v8, *v11, *v12, *v18, *v24, *v25;
    int32_t v3, v4, v6, v7, v9, v10, v13, v14, v16, v17, v19, v20, v22, v23, v26, v27;
    uint64_t v15, v21;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x50_32;
    if ((int32_t)a1->f0x10_32 > 21) {
        if (v1 == 0) {
            VCALL(a1, 1)(a1, a2, 8) /* likely */;
        } else {
            v2 = (void *)a2 + 7;
            v3 = 7;
            do {
                VCALL(a1, 1)(a1, v2, 1) /* likely */;
                v4 = v3 - 1;
                v2 = v2 - 1;
                v3 = v4;
            } while (v3 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v5 = (void *)a2 + 11;
            v6 = 3;
            do {
                VCALL(a1, 1)(a1, v5, 1) /* likely */;
                v7 = v6 - 1;
                v5 = v5 - 1;
                v6 = v7;
            } while (v6 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 16, 8) /* likely */;
        } else {
            v8 = (void *)a2 + 23;
            v9 = 7;
            do {
                VCALL(a1, 1)(a1, v8, 1) /* likely */;
                v10 = v9 - 1;
                v8 = v8 - 1;
                v9 = v10;
            } while (v9 > -1);
        }
        if (a1->f0x50_32 == 0) {
            v11 = (void *)a2 + 24;
            VCALL(a1, 1)(a1, v11, 4) /* likely */;
        } else {
            v12 = (void *)a2 + 27;
            v13 = 3;
            do {
                VCALL(a1, 1)(a1, v12, 1) /* likely */;
                v14 = v13 - 1;
                v12 = v12 - 1;
                v13 = v14;
            } while (v13 > -1);
        }
    } else {
        *(uint32_u *)shadow_0 = 0;
        if (v1 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v15 = (uint64_t)&shadow_0[3];
            v16 = 3;
            do {
                VCALL(a1, 1)(a1, v15, 1) /* likely */;
                v17 = v16 - 1;
                v15 = v15 - 1;
                v16 = v17;
            } while (v16 > -1);
        }
        a2->f0x0_64 = *(int32_u *)shadow_0;
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
        } else {
            v18 = (void *)a2 + 11;
            v19 = 3;
            do {
                VCALL(a1, 1)(a1, v18, 1) /* likely */;
                v20 = v19 - 1;
                v18 = v18 - 1;
                v19 = v20;
            } while (v19 > -1);
        }
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, shadow_0, 4) /* likely */;
        } else {
            v21 = (uint64_t)&shadow_0[3];
            v22 = 3;
            do {
                VCALL(a1, 1)(a1, v21, 1) /* likely */;
                v23 = v22 - 1;
                v21 = v21 - 1;
                v22 = v23;
            } while (v22 > -1);
        }
        a2->f0x10_64 = *(int32_u *)shadow_0;
        if (a1->f0x50_32 == 0) {
            v24 = (void *)a2 + 24;
            VCALL(a1, 1)(a1, v24, 4) /* likely */;
        } else {
            v25 = (void *)a2 + 27;
            v26 = 3;
            do {
                VCALL(a1, 1)(a1, v25, 1) /* likely */;
                v27 = v26 - 1;
                v25 = v25 - 1;
                v26 = v27;
            } while (v26 > -1);
        }
    }
    if ((int32_t)a1->f0x10_32 >= 33) {
        VCALL(a1, 1)(a1, (void *)a2 + 28, 12) /* likely */;
        return a1;
    }
    if (a1->f0x18_32 != 0) {
        a2->f0x1c_64 = 0;
        a2->f0x24_32 = 0;
    }
    return a1;
}
