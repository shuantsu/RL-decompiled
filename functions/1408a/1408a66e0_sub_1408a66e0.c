/* sub_1408a66e0 @ 0x1408a66e0
 * 349 bytes, 10 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a6724 (indirect)
 *   0x1408a675a (indirect)
 *   0x1408a678e (indirect)
 *   0x1408a67b9 (indirect)
 *   0x1408a67ed sub_1406c0e40
 *   0x1408a6814 sub_1405d54c0
 *   0x1408a6827 (indirect)
 *   0x1408a6830 sub_1405d54c0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408a66e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140434480_1 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1408a66e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1408a66e0_32 * */
    uint8_t _pad_0x98[104];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a66e0_0) == 280, "");

struct s_1408a66e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a66e0_1) == 48, "");

struct s_1408a66e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1408a66e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a66e0_32) == 88, "");

struct s_1408a66e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a66e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a66e0_33) == 136, "");

// 0x1408a66e0 sub_1408a66e0 (349 bytes)
// likely: that there is no result (heuristic)
void sub_1408a66e0(struct s_1408a66e0_0 *a1, struct s_1408a66e0_1 *a2)
{
    uint64_t v1, v2, v4, v7, v8, v10, v13, v16;
    void *v3, *v6, *v9, *v11, *v12;
    uint32_t v5, v15;
    struct s_1408a66e0_32 *v14;
    struct s_1408a66e0_33 *v17;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = a1->f0x100_64;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v2 = a2->f0x20_64;
    shadow_1 = v1;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(v2, a2, &shadow_1) /* likely */;
    v5 = a1->f0x108_32;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_0 = v5;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v8 = a1->f0x110_64;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    shadow_3 = v8;
    v9 = (void *)a2->f0x28_64;
    v10 = *(uint8_t *)v9;
    a2->f0x28_64 = (uint64_t)v9 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v10 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
    }
    v14 = (struct s_1408a66e0_32 *)a1->f0x90_64;
    v15 = shadow_0;
    a1->f0x100_64 = shadow_1;
    a1->f0x110_64 = shadow_3;
    a1->f0x108_32 = v15;
    if (v14 == NULL) {
        sub_1405d54c0(a1);
        return;
    }
    v16 = sub_1406c0e40();
    if (v16 != 0) {
        v17 = (struct s_1408a66e0_33 *)v14->f0x50_64;
        if (v17 == NULL) {
            sub_1405d54c0(a1);
            return;
        }
        while ((uint64_t)v17 != v16) {
            v17 = (struct s_1408a66e0_33 *)v17->f0x80_64;
            if (v17 == NULL) {
                sub_1405d54c0(a1);
                return;
            }
        }
    }
    VCALL(v14, 211)(v14) /* likely */;
    sub_1405d54c0(a1);
    return;
}
