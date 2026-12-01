/* sub_14069b790 @ 0x14069b790
 * 282 bytes, 9 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14069b7d4 (indirect)
 *   0x14069b800 (indirect)
 *   0x14069b83b (indirect)
 *   0x14069b84f sub_140552a40
 *   0x14069b864 sub_140324820
 *   0x14069b891 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14069b790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140552a40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14069b790_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b790_2) == 16, "");

struct s_14069b790_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b790_1) == 48, "");

struct s_140552a40_0; /* likely: accessed elsewhere (types.h) */

struct s_14069b790_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14069b790_32) == 16, "");

// 0x14069b790 sub_14069b790 (282 bytes)
// likely: that there is no result (heuristic)
void sub_14069b790(struct s_140552a40_0 *a1, struct s_14069b790_1 *a2, struct s_14069b790_2 *a3)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v4, v8, v10, v11;
    bool v5;
    struct s_14069b790_32 *v9;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = shadow_1 != 0;
    shadow_1 = v5;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 != 65) {
        v8 = v5;
    } else {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0, v5) /* likely */;
        v8 = shadow_1;
    }
    v9 = (struct s_14069b790_32 *)sub_140552a40(a1, &local_28, shadow_2, v8);
    if ((void *)a3 != v9) {
        v10 = a3->f0x0_64;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        a3->f0x0_64 = v9->f0x0_64;
        v9->f0x0_64 = 0;
        a3->f0x8_32 = v9->f0x8_32;
        a3->f0xc_32 = v9->f0xc_32;
        v9->f0x8_64 = 0;
    }
    local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
