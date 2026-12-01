/* sub_140d0eb30 @ 0x140d0eb30
 * 374 bytes, 17 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0eb7a (indirect)
 *   0x140d0eba5 (indirect)
 *   0x140d0ebf8 sub_1402d86e0
 *   0x140d0ec59 sub_1402d86e0
 *   0x140d0ec7f sub_1408fe890
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140d0eb30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d0eb30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0eb30_1) == 48, "");

struct s_140d0eb30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[920];
    uint64_t f0x398_64; /* struct s_140d0eb30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0eb30_0) == 928, "");

struct s_140d0eb30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[180];
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[20];
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0eb30_32) == 292, "");

struct s_140d0eb30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0eb30_33) == 28, "");

struct s_140d0eb30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[700];
    union { uint32_t f0x2bc_32; float f0x2bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0eb30_34) == 704, "");

struct s_140d0eb30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d0eb30_35) == 56, "");

// 0x140d0eb30 sub_140d0eb30 (374 bytes)
// likely: that there is no result (heuristic)
void sub_140d0eb30(struct s_140d0eb30_0 *a1, struct s_140d0eb30_1 *a2, void *a3)
{
    void *v1, *v3, *v4, *v6;
    uint8_t v2;
    struct s_140d0eb30_32 *v5;
    int32_t v7;
    struct s_140d0eb30_34 *v8;
    struct s_140d0eb30_35 *v9;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_0) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140d0eb30_32 *)a1->f0x398_64;
    if (v5 == NULL) {
        *(uint32_u *)a3 = 0;
    } else {
        v5->f0x108_32 = shadow_0;
        v6 = (void *)v5 + 40;
        local_58 = (uint64_t)v6;
        local_50 = 0;
        local_4c = 1;
        local_48 = (uint64_t)v5 + 56;
        local_40 = 0xffffffff;
        local_3c = 0;
        local_38 = 0;
        if (v5->f0x50_32 == 0) {
            v7 = 0;
        } else {
            sub_1402d86e0(&local_50);
            v7 = local_3c;
        }
        local_30 = (uint64_t)v6;
        local_28 = (uint64_t)v6;
        *(uint64_u *)local_20 = 0;
        for (;;) {
            if (v7 < 0) break;
            if (v7 >= *(int32_u *)(local_48 + 24)) break;
            v8 = *(ptr_u *)(*(uint64_u *)local_58 + (int64_t)v7 * 24 + 8);
            if (v8 != NULL) {
                v8->f0x2bc_f32 = v5->f0x120_f32 * v5->f0x108_f32;
            }
            local_40 = local_40 & ~local_4c;
            sub_1402d86e0(&local_50);
            v7 = local_3c;
        }
        if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
            v9 = (struct s_140d0eb30_35 *)local_28;
            sub_1408fe890(v9, v9->f0x8_32 - v9->f0x34_32, 1);
        }
        *(uint32_u *)a3 = 1;
    }
    return;
}
