/* sub_1409ae6a0 @ 0x1409ae6a0
 * 359 bytes, 21 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409ae705 sub_1402d86e0
 *   0x1409ae735 sub_140567460
 *   0x1409ae799 sub_1402d86e0
 *   0x1409ae7c6 sub_140567460
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 * interface:
 *   signature: void sub_1409ae6a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409ae6a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae6a0_0) == 116, "");

struct s_1409ae6a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae6a0_32) == 28, "");

struct s_140567460_0; /* likely: accessed elsewhere (types.h) */

struct s_1409ae6a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae6a0_33) == 84, "");

struct s_1409ae6a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ae6a0_34) == 28, "");

// 0x1409ae6a0 sub_1409ae6a0 (359 bytes)
// likely: that there is no result (heuristic)
void sub_1409ae6a0(struct s_1409ae6a0_0 *a1)
{
    int32_t v1, v4, v7, v9;
    struct s_140567460_0 *v2;
    uint64_t v3;
    void *v5;
    struct s_1409ae6a0_33 *v6;
    struct s_140567460_0 *v8;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;

    if (*(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    local_48 = (uint64_t)a1 + 16;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 32;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a1->f0x38_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v1 = local_2c;
    }
    for (;;) {
        if (v1 < 0) break;
        if (v1 >= *(int32_u *)(local_38 + 24)) break;
        v2 = *(ptr_u *)(*(uint64_u *)local_48 + (int64_t)v1 * 24 + 8);
        if (v2 != NULL) {
            sub_140567460(v2);
        }
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v1 = local_2c;
    }
    a1->f0x60_32 = a1->f0x60_32 + 1;
    if ((int32_t)a1->f0x70_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)a1->f0x68_64;
        local_40 = 0;
        local_3c = 1;
        local_30 = 0xffffffff;
        v6 = *(ptr_u *)(v5 + v3);
        local_48 = (uint64_t)v6;
        local_2c = 0;
        local_28 = 0;
        local_38 = (uint64_t)v6 + 16;
        if (v6->f0x28_32 == 0) {
            v7 = 0;
        L_b12:
            if (v7 < 0) goto continue_b17;
            if (v7 >= *(int32_u *)(local_38 + 24)) goto continue_b17;
            v8 = *(ptr_u *)(*(uint64_u *)local_48 + (int64_t)v7 * 24 + 8);
            if (v8 != NULL) {
                sub_140567460(v8);
            }
            local_30 = local_30 & ~local_3c;
        }
        sub_1402d86e0(&local_40);
        v7 = local_2c;
        goto L_b12;
    continue_b17:
        v6->f0x50_32 = v6->f0x50_32 + 1;
        v9 = v4 + 1;
        v3 = v3 + 8;
        v4 = v9;
    } while (v4 < (int32_t)a1->f0x70_32);
    return;
}
