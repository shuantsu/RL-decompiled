/* sub_140e70800 @ 0x140e70800
 * 524 bytes, 30 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e70830 sub_140c22740
 *   0x140e70859 sub_1402d2f70
 *   0x140e70874 sub_1402d7bd0
 *   0x140e70892 sub_140324c10
 *   0x140e708df sub_140324820
 *   0x140e708f0 sub_1403e1d80
 *   0x140e7091e sub_140324c10
 *   0x140e70958 sub_140324c10
 *   0x140e70972 memcpy (import)
 *   0x140e709ac sub_140324c10
 *   0x140e709c2 memcpy (import)
 *   0x140e709da sub_140324820
 *   0x140e709ec sub_140324820
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140e70800(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e70800_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e70800_1) == 16, "");

struct s_140e70800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint64_t f0x68_64;
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e70800_0) == 116, "");

struct s_140e70800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e70800_32) == 12, "");

// 0x140e70800 sub_140e70800 (524 bytes)
// likely: that there is no result (heuristic)
void sub_140e70800(struct s_140e70800_0 *a1, struct s_140e70800_1 *a2)
{
    struct s_140e70800_32 *v1;
    int32_t v2, v4, v5, v11, v12, v14, v16, v17;
    uint32_t v3, v10;
    void *v6, *v8;
    uint64_t v7, v9, v13, v15, v18, v19, v20;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140e70800_32 *)sub_140c22740(&local_38, a1->f0x60_64 + 112);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 3;
    sub_1402d2f70(&local_58, v1, v3);
    v4 = local_50 + v3;
    local_50 = v4;
    v5 = local_4c;
    if (v4 <= v5) {
        v6 = (void *)local_58;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_4c = v7;
        v6 = (void *)local_58;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_58 = (uint64_t)v6;
        }
    }
    v8 = v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1);
    *(uint32_u *)v8 = 0xa000d;
    *(uint16_u *)(v8 + 4) = 0;
    local_28 = local_58;
    local_20 = local_50;
    local_1c = local_4c;
    local_30 = 0;
    v9 = local_38;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
        local_38 = 0;
    }
    sub_1403e1d80(&local_28, &local_48);
    v10 = *(uint32_u *)local_40;
    v11 = a1->f0x70_32 + v10;
    a2->f0x8_32 = 0;
    if (v11 <= (int32_t)a2->f0xc_32) {
        v12 = v10;
    } else {
        a2->f0xc_32 = v11;
        v13 = a2->f0x0_64;
        if (v13 != 0 || v11 >= 1) {
            a2->f0x0_64 = sub_140324c10(v13, (uint32_t)v11, 8) /* likely */;
            v12 = *(uint32_u *)local_40;
        } else {
            v12 = v10;
        }
    }
    if ((void *)a2 != &local_48) {
        if (v12 >= 1) {
            v14 = a2->f0x8_32 + v12;
            if (v14 > (int32_t)a2->f0xc_32) {
                a2->f0xc_32 = v14;
                v15 = a2->f0x0_64;
                if (v15 != 0 || v14 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v15, (uint32_t)v14, 8) /* likely */;
                    v12 = *(uint32_u *)local_40;
                }
            }
            memcpy((int32_t)a2->f0x8_32 + a2->f0x0_64, local_48, (int64_t)v12) /* likely */;
            a2->f0x8_32 = a2->f0x8_32 + *(uint32_u *)local_40;
        }
    }
    if ((void *)a2 != &a1->f0x68_64) {
        v16 = a1->f0x70_32;
        if (v16 >= 1) {
            v17 = a2->f0x8_32 + v16;
            if (v17 > (int32_t)a2->f0xc_32) {
                a2->f0xc_32 = v17;
                v18 = a2->f0x0_64;
                if (v18 != 0 || v17 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v18, (uint32_t)v17, 8) /* likely */;
                }
            }
            memcpy((int32_t)a2->f0x8_32 + a2->f0x0_64, a1->f0x68_64, (int64_t)(int32_t)a1->f0x70_32) /* likely */;
            a2->f0x8_32 = a2->f0x8_32 + a1->f0x70_32;
        }
    }
    *(uint64_u *)local_40 = 0;
    v19 = local_48;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_48 = 0;
    }
    v20 = local_28;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
