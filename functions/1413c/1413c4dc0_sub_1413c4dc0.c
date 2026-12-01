/* sub_1413c4dc0 @ 0x1413c4dc0
 * 486 bytes, 29 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c4e03 sub_1413c4a30
 *   0x1413c4e2d (indirect)
 *   0x1413c4e4f memcpy (import)
 *   0x1413c4e68 memcpy (import)
 *   0x1413c4e82 sub_141375120
 *   0x1413c4eb4 sub_1413c4360
 *   0x1413c4ef0 (indirect)
 *   0x1413c4f06 sub_1413c49c0
 *   0x1413c4f56 sub_1413c4220
 *   0x1413c4f80 (indirect)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c4dc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c4930_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413c4dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413c4dc0_32 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* struct s_1413c4dc0_33 * */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4dc0_0) == 56, "");

struct s_1413c4dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4dc0_32) == 16, "");

struct s_1413c4dc0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c4dc0_33) == 36, "");

// 0x1413c4dc0 sub_1413c4dc0 (486 bytes)
// likely: the result (heuristic)
void *sub_1413c4dc0(struct s_1413c4dc0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v6;
    bool v3, v12;
    void *v4, *v5, *v11, *v13;
    struct s_1413c4dc0_32 *v7;
    uint32_t v8;
    int64_t v9;
    struct s_1413c4dc0_33 *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = a5;
    v2 = a3 + v1;
    v3 = v2 > 15;
    if (v3) {
        v4 = (void *)a1->f0x18_64;
        v5 = (void *)VCALL(v4, 10)(v4, v2 + 1, 0) /* likely */;
    } else {
        if (a1->f0x30_64 == 0) {
            sub_1413c4a30(a1);
        }
        v5 = (void *)a1->f0x30_64;
        if (v5 != NULL) {
            a1->f0x30_64 = *(uint64_u *)v5;
        }
    }
    if (v5 == NULL) {
        return (void *)a1 + 64;
    }
    if (a2 != 0 && a3 != 0) {
        memcpy(v5) /* likely */;
    }
    if (a4 != NULL && v1 != 0) {
        memcpy(v5 + a3, a4, v1) /* likely */;
    }
    *(uint8_t *)(v5 + v2) = 0;
    local_38 = (uint64_t)v5;
    v6 = sub_141375120(v5, v2, 5381);
    v7 = (struct s_1413c4dc0_32 *)a1->f0x10_64;
    v8 = (uint32_t)v6 & 0xffffff;
    local_28 = v2;
    local_30 = v8;
    if (v7 != NULL) {
        v9 = sub_1413c4360((void *)a1 + 16, &local_38, v7->f0x8_64 & v8);
        if (v9 >= 0) {
            v10 = *(ptr_u *)(a1->f0x10_64 + (v9 << 4) + 24);
            if (v3) {
                v11 = *(ptr_u *)&g_14251f348;
                VCALL(v11, 12)(v11, v5) /* likely */;
                return (void *)v10;
            }
            *(uint64_u *)v5 = a1->f0x30_64;
            a1->f0x30_64 = (uint64_t)v5;
            return (void *)v10;
        }
    }
    if (a1->f0x20_64 == 0) {
        sub_1413c49c0(a1);
    }
    v10 = (struct s_1413c4dc0_33 *)a1->f0x20_64;
    v12 = v10 == NULL;
    if (!v12) {
        a1->f0x20_64 = v10->f0x10_64;
    }
    a5 = (uint64_t)v10;
    if (!v12) {
        v10->f0x18_32 = 0;
        v10->f0x20_32 = v2;
        v10->f0x0_64 = (uint64_t)v5;
        v10->f0x1c_32 = v8;
        v10->f0x10_64 = 0;
        sub_1413c4220((void *)a1 + 16, (void *)a1 + 16, &a5, v10->f0x1c_32);
        return (void *)v10;
    }
    if (v3) {
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, v5) /* likely */;
    } else {
        *(uint64_u *)v5 = a1->f0x30_64;
        a1->f0x30_64 = (uint64_t)v5;
    }
    return (void *)a1 + 64;
}
