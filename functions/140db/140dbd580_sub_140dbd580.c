/* sub_140dbd580 @ 0x140dbd580
 * 468 bytes, 20 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dbd6f9 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140dbd580(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac190_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dbd580_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbd580_1) == 12, "");

struct s_140dbd580_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dbd580_0) == 76, "");

// 0x140dbd580 sub_140dbd580 (468 bytes)
// likely: the result (heuristic)
int32_t sub_140dbd580(struct s_140dbd580_0 *a1, struct s_140dbd580_1 *a2)
{
    int32_t v1, v13, v18, v22, v25;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v15, v21, v24, v26, v29;
    uint64_t v10, v12, v17, v19, v20, v30, v31;
    void *v11, *v14, *v16, *v23, *v27, *v28;

    v1 = a1->f0x48_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a2->f0x0_32;
    v3 = (v2 << 8) ^ (0x9e3779b9 - v2);
    v4 = -(v3 + v2) ^ (v3 >> 13);
    v5 = (v2 - v4 - v3) ^ (v4 >> 12);
    v6 = (v3 - v5 - v4) ^ (v5 << 16);
    v7 = (v4 - v5 - v6) ^ (v6 >> 5);
    v8 = (v5 - v7 - v6) ^ (v7 >> 3);
    v9 = (v8 << 10) ^ (v6 - v8 - v7);
    v10 = a1->f0x40_64;
    v11 = (void *)((v10 == 0 ? (uint64_t)a1 + 56 : 0) | v10);
    v12 = (int64_t)v1 - 1;
    v13 = v7 - v9 - v8;
    v14 = v11 + (((v13 ^ ((uint64_t)v9 >> 15)) & v12) << 2);
    v15 = *(uint32_u *)v14;
    if (v15 == -1) {
        return 0;
    }
    v16 = (void *)a1->f0x0_64;
    v17 = a2->f0x0_64;
    v18 = v15;
    for (;;) {
        v19 = (int64_t)v18 * 48;
        v20 = v19 + (uint64_t)v16;
        if (*(uint64_u *)v20 == v17 && *(uint32_u *)(v20 + 8) == a2->f0x8_32) break;
        v14 = v16 + 40 + v19;
        v21 = *(uint32_u *)v14;
        if (v21 == -1) {
            return 0;
        }
        v18 = v21;
    }
    v22 = *(uint32_u *)v14;
    v23 = v11 + ((*(int32_u *)(v20 + 44) & v12) << 2);
    v24 = *(uint32_u *)v23;
    v25 = v24;
    while (v25 != -1) {
        if (v25 == v22) {
            *(uint32_u *)v23 = *(uint32_u *)(v20 + 40);
            break;
        }
        v23 = v16 + ((int64_t)v25 * 48 + 40);
        v26 = *(uint32_u *)v23;
        v25 = v26;
    }
    v27 = (void *)a1->f0x0_64;
    v28 = *(ptr_u *)(v27 + v19 + 16);
    if (v28 != NULL) {
        VCALL(v28, 2)(v28, v16, v11, (uint32_t)v13) /* likely */;
        v27 = (void *)a1->f0x0_64;
    }
    if ((int32_t)a1->f0x34_32 < 1) {
        v29 = 0xffffffff;
    } else {
        v29 = a1->f0x30_32;
    }
    *(uint32_u *)(v27 + v19) = v29;
    a1->f0x30_32 = v22;
    a1->f0x34_32 = a1->f0x34_32 + 1;
    v30 = a1->f0x20_64;
    v31 = ((v30 == 0 ? (uint64_t)a1 + 16 : 0) | v30) + ((int64_t)(v22 / 32) << 2);
    *(uint32_u *)v31 = *(uint32_u *)v31 & ~shl32(1, (uint8_t)((uint32_t)v22 & 0x1f));
    return 1;
}
