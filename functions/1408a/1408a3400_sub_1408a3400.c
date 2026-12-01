/* sub_1408a3400 @ 0x1408a3400
 * 225 bytes, 13 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a344a (indirect)
 *   0x1408a3475 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_1408a3400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a3400_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3400_1) == 48, "");

struct s_1408a3400_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3400_0) == 124, "");

struct s_1408a3400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408a3400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3400_32) == 88, "");

struct s_1408a3400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1408a3400_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a3400_33) == 136, "");

// 0x1408a3400 sub_1408a3400 (225 bytes)
// likely: the result (heuristic)
uint64_t sub_1408a3400(struct s_1408a3400_0 *a1, struct s_1408a3400_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v7, *v8, *v9;
    uint64_t v2, v6;
    uint8_t v3;
    int32_t v10, v11;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        v5 = (void *)((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = (void *)shadow_1;
    if (v7 == NULL) {
        *(uint64_u *)a3 = 0;
        return (uint64_t)v5;
    }
    if ((int32_t)a1->f0x78_32 < 1) {
        *(uint64_u *)a3 = 0;
        return (uint64_t)v5;
    }
    v8 = (void *)a1->f0x70_64;
    v9 = v8;
    v10 = 0;
    do {
        v5 = *(ptr_u *)v9;
        if (v5 == NULL) goto continue_b9;
        v5 = *(ptr_u *)(v5 + 80);
        if (v5 == NULL) goto continue_b9;
        do {
            if (v5 == v7) {
                v5 = (void *)(uint64_t)v10;
                *(uint64_u *)a3 = *(uint64_u *)(v8 + ((uint64_t)v5 << 3));
                return (uint64_t)v5;
            }
            v5 = *(ptr_u *)(v5 + 128);
        } while (v5 != NULL);
    continue_b9:
        v11 = v10 + 1;
        v9 = v9 + 8;
        v10 = v11;
    } while (v10 < (int32_t)a1->f0x78_32);
    *(uint64_u *)a3 = 0;
    return (uint64_t)v5;
}
