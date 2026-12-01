/* sub_140f40ef0 @ 0x140f40ef0
 * 553 bytes, 36 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f40f0e sub_140f3f880
 *   0x140f40f3f (indirect)
 *   0x140f40f58 (indirect)
 *   0x140f40f7f (indirect)
 *   0x140f40f98 (indirect)
 *   0x140f40fbf (indirect)
 *   0x140f40fd8 (indirect)
 *   0x140f40fff (indirect)
 *   0x140f41018 (indirect)
 *   0x140f4103f (indirect)
 *   0x140f41058 (indirect)
 *   0x140f41075 (indirect)
 *   0x140f4108d sub_14037bae0
 *   0x140f410cf (indirect)
 *   0x140f410e8 (indirect)
 * tail calls:
 *   sub_140f41120
 * structure: 15 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f40ef0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f40ef0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40ef0_1) == 44, "");

struct s_140f40ef0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f40ef0_0) == 84, "");

// 0x140f40ef0 sub_140f40ef0 (553 bytes)
// likely: that there is no result (heuristic)
void sub_140f40ef0(struct s_140f40ef0_0 *a1, struct s_140f40ef0_1 *a2)
{
    void *v1, *v4, *v7, *v10, *v13;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v19, v22, v23, v24;
    uint8_t v16, v18;
    uint64_t v20, v21;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140f3f880(a1, a2);
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 11;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 12, 4) /* likely */;
    } else {
        v4 = (void *)a2 + 15;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 16, 4) /* likely */;
    } else {
        v7 = (void *)a2 + 19;
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 20, 4) /* likely */;
    } else {
        v10 = (void *)a2 + 23;
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 24, 4) /* likely */;
    } else {
        v13 = (void *)a2 + 27;
        v14 = 3;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    shadow_0 = a2->f0x28_8;
    VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
    v16 = shadow_0;
    v17 = a2->f0x28_32;
    if (v17 >= v16) {
        v18 = v16;
    } else {
        sub_14037bae0((void *)a2 + 32, v16 - (uint32_t)v17);
        v18 = shadow_0;
    }
    if (v18 == 0) {
        sub_140f41120(a1, a2); return;
    }
    v19 = 0;
    do {
        v20 = a2->f0x20_64 + ((int64_t)v19 << 2);
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, v20, 4) /* likely */;
        } else {
            v21 = v20 + 3;
            v22 = 3;
            do {
                VCALL(a1, 1)(a1, v21, 1) /* likely */;
                v23 = v22 - 1;
                v21 = v21 - 1;
                v22 = v23;
            } while (v22 > -1);
        }
        v24 = v19 + 1;
        v19 = v24;
    } while (v19 < shadow_0);
    sub_140f41120(a1, a2); return;
}
