/* sub_1416c7e20 @ 0x1416c7e20
 * 417 bytes, 18 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c7ea5 memcpy (import)
 *   0x1416c7f0b (indirect)
 *   0x1416c7f55 (indirect)
 *   0x1416c7f83 memcpy (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1416c7e20(i64 a0@rcx)  [parameters likely, at least these (an indirect call or a call without a summary may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c7ca0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416c7e20_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1416c7e20_32 * */
            uint64_t f0x8_64; /* struct s_1416c7e20_32 * */
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64; /* struct s_1416c7e20_33 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64; /* pointer */
            uint8_t _pad1_0x18[8];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7e20_0) == 48, "");

struct s_1416c7e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7e20_32) == 12, "");

struct s_1416c7e20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c7e20_33) == 16, "");

// 0x1416c7e20 sub_1416c7e20 (417 bytes)
// likely: the result (heuristic)
int8_t sub_1416c7e20(struct s_1416c7e20_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    struct s_1416c7e20_32 *v1, *v3, *v10, *v14, *v15;
    uint64_t v2, v5, v6, v7, v8, v9, v12, v20, v21, v22;
    void *v4, *v11, *v16, *v17;
    int32_t v13, v18, v19;

    v1 = (struct s_1416c7e20_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = a1->f0x20_64;
        if (v2 == 0) {
            a1->f0x0_64 = (uint64_t)v1;
            a1->f0x8_64 = v1->f0x0_64;
            v1->f0x0_64 = 0;
            v3 = (struct s_1416c7e20_32 *)a1->f0x0_64;
            v4 = (void *)v3 + 12;
            a1->f0x20_64 = (uint64_t)v4;
            v5 = (int32_t)v3->f0x8_32 + (uint64_t)v4;
            a1->f0x18_64 = (uint64_t)v4;
            a1->f0x10_64 = v5;
            return 1;
        }
        if ((int64_t)(a1->f0x10_64 - v2) < (int32_t)v1->f0x8_32) {
            v6 = v1->f0x0_64;
            v1->f0x0_64 = a1->f0x0_64;
            v7 = a1->f0x8_64;
            v8 = a1->f0x10_64;
            a1->f0x8_64 = v6;
            v9 = a1->f0x20_64;
            a1->f0x0_64 = v7;
            memcpy(v7 + 12, v9, v8 - v9) /* likely */;
            v10 = (struct s_1416c7e20_32 *)a1->f0x0_64;
            a1->f0x18_64 = a1->f0x18_64 + ((uint64_t)v10 - a1->f0x20_64 + 12);
            v11 = (void *)v10 + 12;
            a1->f0x20_64 = (uint64_t)v11;
            a1->f0x10_64 = (int32_t)v10->f0x8_32 + (uint64_t)v11;
            return 1;
        }
    }
    v12 = a1->f0x0_64;
    if (v12 != 0) {
        if (a1->f0x20_64 == v12 + 12) {
            v13 = (a1->f0x10_32 - a1->f0x20_32) << 1;
            v14 = (struct s_1416c7e20_32 *)((fn_t)*(uint64_u *)(a1->f0x28_64 + 8))(v12, (int64_t)v13 + 12, v1) /* likely */;
            if (v14 == NULL) {
                return 0;
            }
            a1->f0x0_64 = (uint64_t)v14;
            v14->f0x8_32 = v13;
            v15 = (struct s_1416c7e20_32 *)a1->f0x0_64;
            a1->f0x18_64 = a1->f0x18_64 + ((uint64_t)v15 - a1->f0x20_64 + 12);
            v16 = (void *)v15 + 12;
            a1->f0x20_64 = (uint64_t)v16;
            v17 = v16 + v13;
            a1->f0x10_64 = (uint64_t)v17;
            return 1;
        }
    }
    v18 = a1->f0x10_32 - a1->f0x20_32;
    if (v18 < 1024) {
        v19 = 1024;
    } else {
        v19 = v18 << 1;
    }
    v20 = (int64_t)v19 + 12;
    v14 = (struct s_1416c7e20_32 *)((fn_t)*(uint64_u *)a1->f0x28_64)(v20, rdx, v1) /* likely */;
    if (v14 == NULL) {
        return 0;
    }
    v14->f0x8_32 = v19;
    v14->f0x0_64 = a1->f0x0_64;
    v21 = a1->f0x18_64;
    v22 = a1->f0x20_64;
    a1->f0x0_64 = (uint64_t)v14;
    if (v21 != v22) {
        memcpy((void *)v14 + 12, v22, v21 - v22) /* likely */;
    }
    a1->f0x18_64 = a1->f0x18_64 + ((uint64_t)v14 - a1->f0x20_64 + 12);
    a1->f0x20_64 = (uint64_t)v14 + 12;
    v17 = (void *)v14 + v20;
    a1->f0x10_64 = (uint64_t)v17;
    return 1;
}
