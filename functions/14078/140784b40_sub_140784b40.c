/* sub_140784b40 @ 0x140784b40
 * 351 bytes, 20 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140784b59 sub_140786820
 *   0x140784ba3 sub_1402d86e0
 *   0x140784c15 sub_1402d7bd0
 *   0x140784c36 sub_140324c10
 *   0x140784c54 sub_1402d86e0
 *   0x140784c81 sub_1407814b0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140784b40(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140784b40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784b40_0) == 16, "");

struct s_140784b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784b40_32) == 52, "");

struct s_140784b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784b40_33) == 28, "");

struct s_140784b40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140784b40_34) == 56, "");

// 0x140784b40 sub_140784b40 (351 bytes)
// likely: that there is no result (heuristic)
void sub_140784b40(struct s_140784b40_0 *a1, uint32_t a2)
{
    struct s_140784b40_32 *v1;
    void *v2;
    int32_t v3, v5, v6, v7;
    uint64_t v4, v8, v9;
    struct s_140784b40_34 *v10;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (struct s_140784b40_32 *)sub_140786820();
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 8;
    local_48 = (uint64_t)v2;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)v1 + 24;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (v1->f0x30_32 == 0) {
        v3 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    local_20 = (uint64_t)v2;
    local_18 = (uint64_t)v2;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v3 < 0) break;
        if (v3 >= *(int32_u *)(local_38 + 24)) break;
        v4 = (int64_t)v3 * 56 + 8 + *(uint64_u *)local_48;
        if (a2 == 0) {
            if (*(uint64_u *)v4 != 0) goto continue_b15;
        } else if (*(uint64_u *)v4 == 0) goto continue_b15;
        v5 = a1->f0x8_32;
        v6 = v5 + 1;
        a1->f0x8_32 = v6;
        v7 = a1->f0xc_32;
        if (v6 > v7) {
            v8 = sub_1402d7bd0((uint32_t)v6, (uint32_t)v7, 8);
            a1->f0xc_32 = v8;
            v9 = a1->f0x0_64;
            if (v9 != 0 || (int32_t)v8 >= 1) {
                a1->f0x0_64 = sub_140324c10(v9, (uint32_t)(v8 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(a1->f0x0_64 + ((int64_t)v5 << 3)) = v4;
    continue_b15:
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v10 = (struct s_140784b40_34 *)local_18;
        sub_1407814b0(v10, v10->f0x8_32 - v10->f0x34_32, 1);
    }
    return;
}
