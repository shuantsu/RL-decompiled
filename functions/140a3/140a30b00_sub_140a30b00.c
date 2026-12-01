/* sub_140a30b00 @ 0x140a30b00
 * 566 bytes, 18 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a30b3a sub_1402d7bd0
 *   0x140a30b62 sub_140324c10
 *   0x140a30ba9 sub_1402d7bd0
 *   0x140a30bd1 sub_140324c10
 *   0x140a30c16 sub_140324c10
 *   0x140a30c3e sub_1403a6150
 *   0x140a30c73 sub_14032f7f0
 *   0x140a30c86 sub_140324820
 *   0x140a30cab sub_140324c10
 *   0x140a30cd3 sub_1403a6150
 *   0x140a30d08 sub_14032f7f0
 *   0x140a30d1b sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141b94698 u"PER_FRAGMENT"
 *   0x141c02948 u"MSAA_ENABLED"
 * interface:
 *   signature: void sub_140a30b00(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a30b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a30b00_1) == 192, "");

// 0x140a30b00 sub_140a30b00 (566 bytes)
// likely: that there is no result (heuristic)
void sub_140a30b00(uint32_t a1, struct s_140a30b00_1 *a2)
{
    int32_t v1, v2, v3, v7, v8, v9;
    uint64_t v4, v5, v6, v10, v11, v12, v14, v15, v16, v17;
    void *v13;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = a2->f0xb8_32;
    v2 = v1 + 1;
    a2->f0xb8_32 = v2;
    v3 = a2->f0xbc_32;
    if (v2 > v3) {
        v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 4);
        a2->f0xbc_32 = v4;
        v5 = a2->f0xb0_64;
        if (v5 != 0 || (int32_t)v4 >= 1) {
            a2->f0xb0_64 = sub_140324c10(v5, (uint32_t)(v4 << 2), 8) /* likely */;
        }
    }
    v6 = a2->f0xb0_64 + ((int64_t)v1 << 2);
    if (v6 != 0) {
        *(uint32_u *)v6 = 0;
    }
    if (a1 == 2) {
        v7 = a2->f0xb8_32;
        v8 = v7 + 1;
        a2->f0xb8_32 = v8;
        v9 = a2->f0xbc_32;
        if (v8 > v9) {
            v10 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 4);
            a2->f0xbc_32 = v10;
            v11 = a2->f0xb0_64;
            if (v11 != 0 || (int32_t)v10 >= 1) {
                a2->f0xb0_64 = sub_140324c10(v11, (uint32_t)(v10 << 2), 8) /* likely */;
            }
        }
        v12 = a2->f0xb0_64 + ((int64_t)v7 << 2);
        if (v12 != 0) {
            *(uint32_u *)v12 = 3;
        }
    }
    v13 = (void *)a2 + 96;
    local_58 = 0;
    *(uint32_u *)local_50 = 2;
    *(uint32_u *)&local_50[4] = 2;
    v14 = sub_140324c10(0, 4, 8) /* likely */;
    local_58 = v14;
    *(uint32_u *)v14 = 49;
    sub_1403a6150(&shadow_1, u"MSAA_ENABLED", 1);
    local_48 = shadow_1;
    local_40 = v14;
    local_58 = 0;
    *(uint32_u *)local_38 = 2;
    *(uint32_u *)&local_38[4] = 2;
    *(uint64_u *)local_50 = 0;
    sub_14032f7f0(v13, shadow_0, &local_48, 0);
    *(uint64_u *)local_38 = 0;
    v15 = local_40;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
    }
    local_58 = 0;
    *(uint32_u *)local_50 = 2;
    *(uint32_u *)&local_50[4] = 2;
    v16 = sub_140324c10(0, 4, 8) /* likely */;
    local_58 = v16;
    *(uint32_u *)v16 = 49;
    sub_1403a6150(&shadow_1, u"PER_FRAGMENT", 1);
    local_48 = shadow_1;
    local_40 = v16;
    local_58 = 0;
    *(uint32_u *)local_38 = 2;
    *(uint32_u *)&local_38[4] = 2;
    *(uint64_u *)local_50 = 0;
    sub_14032f7f0(v13, shadow_0, &local_48, 0);
    *(uint64_u *)local_38 = 0;
    v17 = local_40;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
    }
    return;
}
