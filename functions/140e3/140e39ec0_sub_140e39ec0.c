/* sub_140e39ec0 @ 0x140e39ec0
 * 447 bytes, 25 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e39fa6 sub_140324c10
 *   0x140e39fc7 memcpy (import)
 *   0x140e3a00e sub_140324c10
 *   0x140e3a02d memcpy (import)
 *   0x140e3a049 sub_140324820
 *   0x140e3a05c sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140e39ec0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e0c120_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140e39ec0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e39ec0_1) == 16, "");

struct s_140e39ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e39ec0_32 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e39ec0_0) == 56, "");

struct s_140e39ec0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e39ec0_32 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e39ec0_32) == 36, "");

// 0x140e39ec0 sub_140e39ec0 (447 bytes)
// likely: the result (heuristic)
struct s_140e39ec0_1 *sub_140e39ec0(struct s_140e39ec0_0 *a1, struct s_140e39ec0_1 *a2, uint32_t a3)
{
    uint64_t v1, v7, v8, v9, v10, v12;
    struct s_140e39ec0_32 *v2, *v3, *v5;
    void *v4;
    uint32_t v6, v14, v16;
    int32_t v11, v13;
    uint8_t v15;
    uint32_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];

    local_48 = 0;
    v1 = a1->f0x18_64 + (((((((((((uint64_t)(uint8_t)a3 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ (uint8_t)(a3 >> 8)) * 0x100000001b3) ^ (uint8_t)(a3 >> 16)) * 0x100000001b3) ^ (uint8_t)(a3 >> 24)) * 0x100000001b3) & a1->f0x30_64) << 4);
    v2 = *(ptr_u *)(v1 + 8);
    v3 = (struct s_140e39ec0_32 *)a1->f0x8_64;
    if (v2 == v3) {
        v2 = NULL;
    } else {
        v4 = *(ptr_u *)v1;
        if (a3 != v2->f0x10_32) {
            while (v2 != v4) {
                v2 = (struct s_140e39ec0_32 *)v2->f0x8_64;
                if (a3 == v2->f0x10_32) goto L_b7;
            }
            v2 = NULL;
        }
    }
L_b7:
    v5 = v2 == NULL ? v3 : v2;
    local_40 = 0;
    if (v5 == v3) {
        *(uint64_u *)local_38 = 0;
        v6 = 2;
        v7 = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = v5->f0x20_32;
        *(uint32_u *)local_38 = v11;
        *(uint32_u *)&local_38[4] = v11;
        if (v11 < 1) {
            v8 = 0;
            v10 = 0;
            v9 = 0;
        } else {
            v8 = sub_140324c10(0, (uint32_t)(v11 << 1), 8) /* likely */;
            local_40 = v8;
            v10 = v8;
            v9 = v8;
        }
        if (v11 != 0) {
            memcpy(v8, v5->f0x18_64, (int64_t)v11 << 1) /* likely */;
        }
        v6 = 1;
        v7 = v11;
    }
    local_48 = v6;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v7;
    a2->f0xc_32 = v7;
    if ((int32_t)v7 < 1) {
        v12 = 0;
    } else {
        v12 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        a2->f0x0_64 = v12;
    }
    v13 = a2->f0x8_32;
    if (v13 != 0) {
        memcpy(v12, v8, (int64_t)v13 << 1) /* likely */;
    }
    v14 = v6 | 4;
    if (((uint8_t)v14 & 2) == 0) {
        v15 = v14;
    } else {
        v16 = v14 & 0xfffffffd;
        local_48 = v16;
        if (v9 == 0) {
            v15 = v16;
        } else {
            sub_140324820(v9) /* likely */;
            v15 = v16;
        }
    }
    if ((v15 & 1) != 0 && v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a2;
}
