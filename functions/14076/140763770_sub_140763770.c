/* sub_140763770 @ 0x140763770
 * 366 bytes, 19 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407637c7 sub_1402d86e0
 *   0x140763802 sub_14054ace0
 *   0x140763816 sub_1402d86e0
 *   0x14076389d sub_14030ce40
 *   0x1407638aa sub_14054ace0
 *   0x1407638b6 sub_14054ace0
 * tail calls:
 *   sub_14054aae0
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140763770(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140763770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[328];
    uint32_t f0x148_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140763770_0) == 332, "");

struct s_140763770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140763770_32) == 28, "");

struct s_140763770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140763770_33) == 76, "");

// 0x140763770 sub_140763770 (366 bytes)
// likely: that there is no result (heuristic)
void sub_140763770(struct s_140763770_0 *a1)
{
    void *v1;
    int32_t v2, v5, v7;
    struct s_140763770_33 *v3;
    uint32_t v4, v6;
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

    v1 = (void *)a1 + 288;
    local_48 = (uint64_t)v1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 304;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a1->f0x148_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    local_20 = (uint64_t)v1;
    local_18 = (uint64_t)v1;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v2 < 0 || v2 >= *(int32_u *)(local_38 + 24)) break;
        sub_14054ace0(*(uint64_u *)(*(uint64_u *)local_48 + (int64_t)v2 * 24 + 8));
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v3 = (struct s_140763770_33 *)local_18;
        v4 = v3->f0x8_32 - v3->f0x34_32;
        if (v4 < 4) {
            v5 = 1;
        } else {
            v6 = v4 >> 1;
            v5 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v4 >= 1) {
            v7 = v3->f0x48_32;
            if (v7 != 0) {
                if (v7 >= v5 && v7 <= v5) goto L_b15;
            }
            v3->f0x48_32 = v5;
            sub_14030ce40(v3);
        }
    }
L_b15:
    sub_14054ace0((void *)a1 + 368);
    sub_14054ace0((void *)a1 + 456);
    sub_14054aae0((void *)a1 + 1256); return;
}
