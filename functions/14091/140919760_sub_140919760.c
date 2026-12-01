/* sub_140919760 @ 0x140919760
 * 582 bytes, 32 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409197a2 sub_1402d7bd0
 *   0x1409197c3 sub_140324c10
 *   0x14091980d sub_1402d7bd0
 *   0x14091982f sub_140324c10
 *   0x140919848 memset (import)
 *   0x140919884 sub_140324c10
 *   0x1409198ac memcpy (import)
 *   0x1409198eb wcslen (import)
 *   0x140919916 sub_140324c10
 *   0x14091992e memcpy (import)
 *   0x140919968 sub_14032f910
 *   0x140919981 sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140919760(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140919570_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140919760_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140919760_1) == 12, "");

struct s_140919760_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140919760_0) == 104, "");

struct s_140919760_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140919760_32) == 64, "");

// 0x140919760 sub_140919760 (582 bytes)
// likely: that there is no result (heuristic)
void sub_140919760(struct s_140919760_0 *a1, struct s_140919760_1 *a2, uint32_t a3, float a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v7, v8, v9, v12, v14;
    uint64_t v5, v10, v11, v13, v15, v18, v19, v20;
    struct s_140919760_32 *v6;
    uint32_t v16;
    void *v17;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t local_38;

    v1 = a1->f0x60_32;
    v2 = v1 + 1;
    a1->f0x60_32 = v2;
    v3 = a1->f0x64_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 64);
        a1->f0x64_32 = v4;
        v5 = a1->f0x58_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x58_64 = sub_140324c10(v5, (uint32_t)(v4 << 6), 8) /* likely */;
        }
    }
    v6 = (struct s_140919760_32 *)(((int64_t)v1 << 6) + a1->f0x58_64);
    if (v6 != NULL) {
        v6->f0x8_64 = 0;
        *(uint64_u *)&v6->f0x10_32 = 0;
        v6->f0x20_64 = 0;
        *(uint64_u *)&v6->f0x28_32 = 0;
    }
    v6->f0x0_32 = 0;
    v7 = v6->f0x10_32;
    v8 = v7 + 256;
    v6->f0x10_32 = v8;
    v9 = v6->f0x14_32;
    if (v8 > v9) {
        v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 4);
        v6->f0x14_32 = v10;
        v11 = v6->f0x8_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            v6->f0x8_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
        }
    }
    memset(v6->f0x8_64 + ((int64_t)v7 << 2), 0, 1024) /* likely */;
    v6->f0x18_32 = 0;
    v6->f0x1c_32 = a3;
    if ((void *)&v6->f0x20_64 != a2) {
        v12 = a2->f0x8_32;
        v6->f0x2c_32 = v12;
        v6->f0x28_32 = v12;
        v13 = v6->f0x20_64;
        if (v13 != 0 || v12 >= 1) {
            v13 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
            v6->f0x20_64 = v13;
        }
        v14 = v6->f0x28_32;
        if (v14 != 0) {
            if (a2->f0x8_32 == 0) {
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v15 = a2->f0x0_64;
            }
            memcpy(v13, v15, (int64_t)v14 << 1) /* likely */;
        }
    }
    v6->f0x30_32 = as_u32(a4);
    v6->f0x34_32 = a5;
    v6->f0x38_64 = 0x3e4ccccd;
    v16 = a1->f0x60_32 - 1;
    if (v6->f0x28_32 == 0) {
        v17 = (void *)&g_141a682c0;
        v18 = 0;
    } else {
        v17 = (void *)v6->f0x20_64;
        if (v17 == NULL) {
            v18 = 0;
        } else if (*(uint16_u *)v17 == 0) {
            v18 = 0;
        } else {
            v18 = (uint32_t)(wcslen(v17) /* likely */ + 1);
        }
    }
    local_58 = 0;
    *(uint32_u *)local_50 = v18;
    *(uint32_u *)&local_50[4] = v18;
    if ((int32_t)v18 < 1) {
        v19 = 0;
    } else {
        v19 = sub_140324c10(0, (uint32_t)(v18 << 1), 8) /* likely */;
    }
    if ((uint32_t)v18 != 0) {
        memcpy(v19, v17, (int64_t)(int32_t)v18 << 1) /* likely */;
    }
    local_48 = v19;
    local_58 = 0;
    *(uint32_u *)local_40 = v18;
    *(uint32_u *)&local_40[4] = v18;
    *(uint64_u *)local_50 = 0;
    local_38 = v16;
    sub_14032f910((void *)a1 + 8, &a5, &local_48, 0);
    *(uint64_u *)local_40 = 0;
    v20 = local_48;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
