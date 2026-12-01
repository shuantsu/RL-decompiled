/* sub_1408e7060 @ 0x1408e7060
 * 224 bytes, 7 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e70a2 (indirect)
 *   0x1408e70cd (indirect)
 *   0x1408e70ea sub_140906ef0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408e7060(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408e7060_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7060_1) == 48, "");

struct s_1408e7060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408e7060_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7060_0) == 648, "");

struct s_1408e7060_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e7060_32) == 208, "");

// 0x1408e7060 sub_1408e7060 (224 bytes)
// likely: that there is no result (heuristic)
void sub_1408e7060(struct s_1408e7060_0 *a1, struct s_1408e7060_1 *a2, void *a3)
{
    void *v1, *v4, *v5, *v10;
    uint64_t v2, v6, v7;
    uint8_t v3;
    struct s_1408e7060_32 *v8;
    int32_t v9;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v3 << 3)))(v2, a2, &shadow_2) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_2;
    shadow_1 = 0;
    if (v7 != 0) {
        v8 = (struct s_1408e7060_32 *)a1->f0x280_64;
        if (v8 != NULL) {
            v9 = (uint32_t)sub_140906ef0(v8, v7);
            if (v9 >= 1) {
                v10 = *(ptr_u *)(a1->f0x280_64 + 200);
                *(uint64_u *)a3 = *(uint64_u *)(v10 + (int64_t)*(int32_u *)(v10 + (int64_t)v9 * 80 + 64) * 80);
                return;
            }
        }
    }
    *(uint64_u *)a3 = shadow_1;
    return;
}
