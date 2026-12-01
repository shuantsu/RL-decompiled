/* sub_1413f0750 @ 0x1413f0750
 * 298 bytes, 18 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f0784 sub_1413f0470
 *   0x1413f07ac (indirect)
 *   0x1413f07c0 (indirect)
 *   0x1413f07cf sub_1413efe20
 *   0x1413f0823 sub_1413f0c70
 *   0x1413f0836 (indirect)
 *   0x1413f0844 sub_1413effa0
 *   0x1413f0865 sub_1413ef370
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f0750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f0750_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0750_1) == 16, "");

struct s_1413f0750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413f0750_32 * */
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0750_0) == 56, "");

struct s_1413f0750_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0750_32) == 16, "");

struct s_1413effa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f0750 sub_1413f0750 (298 bytes)
// likely: the result (heuristic)
void *sub_1413f0750(struct s_1413f0750_0 *a1, struct s_1413f0750_1 *a2)
{
    bool v1;
    uint64_t v2, v3, v8, v12;
    uint32_t v4;
    void *v5, *v6, *v9, *v10, *v13;
    int64_t v7;
    struct s_1413f0750_32 *v11;
    struct s_1413effa0_0 *v14;
    struct s_1413effa0_0 *v15;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    if (a1->f0x18_64 != 0) {
        v1 = a2 == NULL;
        if (!v1) {
            a2->f0x0_32 = a2->f0x0_32 + 1;
        }
        v2 = sub_1413f0470(&shadow_0, a2);
        v3 = v2 & *(uint64_u *)(a1->f0x18_64 + 8);
        if (!v1) {
            v4 = a2->f0x0_32;
            a2->f0x0_32 = v4 - 1;
            if (v4 == 1) {
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, a2->f0x8_64) /* likely */;
                a2->f0x8_64 = 0;
                v6 = *(ptr_u *)&g_14251f348;
                VCALL(v6, 12)(v6, a2) /* likely */;
            }
        }
        v7 = sub_1413efe20((void *)a1 + 24, &shadow_1, v3);
        if (v7 >= 0) {
            v8 = a1->f0x18_64 + v7 * 24;
            v9 = (void *)(v8 + 32);
            if (v8 != -32) {
                v10 = *(ptr_u *)v9;
                *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
                return *(ptr_u *)v9;
            }
        }
    }
    v11 = (struct s_1413f0750_32 *)a1->f0x18_64;
    if (v11 != NULL) {
        v12 = v11->f0x0_64;
    } else {
        v12 = 0;
    }
    if (v12 >= a1->f0x24_32) {
        sub_1413f0c70(a1, 0);
    }
    v13 = (void *)a1->f0x30_64;
    v14 = (struct s_1413effa0_0 *)VCALL(v13, 10)(v13, 32, 0) /* likely */;
    if (v14 == NULL) {
        shadow_0 = 0;
        v15 = NULL;
    } else {
        v15 = (struct s_1413effa0_0 *)sub_1413effa0(v14, a2);
        shadow_0 = (uint64_t)v15;
    }
    sub_1413ef370((void *)a1 + 24, (void *)a1 + 24, &shadow_0);
    return (void *)v15;
}
