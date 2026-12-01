/* sub_14101e660 @ 0x14101e660
 * 421 bytes, 12 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14101e6a7 sub_140faf130
 *   0x14101e6d5 sub_140fa4050
 *   0x14101e746 sub_141016830
 *   0x14101e79d sub_14101cba0
 *   0x14101e7d4 sub_14101c1f0
 *   0x14101e7f7 sub_14101ebc0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: void sub_14101e660(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14101e660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14101e660_1 * */
    uint8_t _pad_0x28[56];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint8_t f0x68_8;
    uint8_t f0x69_8;
    uint8_t _pad_0x6a[6];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e660_0) == 116, "");

struct s_14101e660_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14101e660_1) == 48, "");

// 0x14101e660 sub_14101e660 (421 bytes)
// likely: that there is no result (heuristic)
void sub_14101e660(struct s_14101e660_0 *a1, struct s_14101e660_1 *a2)
{
    struct s_14101e660_1 *v1;
    uint64_t v2, v8;
    void *v3;
    uint32_t v4, v6;
    uint128_t v5;
    uint8_t v7, v9, v10, v11, v12, v13;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint8_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (struct s_14101e660_1 *)a1->f0x20_64;
    if (a2 == v1) {
        return;
    }
    a1->f0x20_64 = (uint64_t)a2;
    if (v1 == NULL) {
        v2 = a2->f0x28_64;
        v3 = *(ptr_u *)&g_pGameSyncMgr;
        *(uint32_u *)shadow_0 = 0;
        sub_140faf130(v3, v2, shadow_0);
        shadow_3 = *(uint32_u *)shadow_0;
        shadow_2 = 0;
        if (a2->f0x8_64 == 0) {
            v4 = 0;
        } else {
            v5 = shadow_3;
            shadow_1 = a2->f0x18_32;
            sub_140fa4050((void *)a2 + 8, v5, &shadow_1, &shadow_2);
            a2->f0x18_32 = shadow_1;
            v4 = shadow_2;
        }
        v6 = a1->f0x70_32;
        a1->f0x70_32 = v4;
        if (v4 != v6 && a1->f0x60_32 != 0) {
            v7 = a1->f0x68_8;
            v8 = a1->f0x8_64;
            a1->f0x69_8 = a1->f0x69_8 + 1;
            local_58 = 0;
            local_50 = 0;
            v9 = (uint64_t)v7 + 4;
            local_48 = 0;
            local_40 = 255;
            local_38 = 255;
            local_30 = 0;
            a1->f0x68_8 = ((v9 ^ v7) & 3) ^ v9;
            local_70 = (uint64_t)&local_58;
            local_78 = v8;
            local_68 = v6;
            local_64 = v4;
            sub_141016830((void *)a1 + 88, &local_78);
            v10 = a1->f0x68_8;
            a1->f0x68_8 = (((v10 >> 2) - 1) << 2) | (v10 & 3);
        }
    }
    *(ptr_u *)shadow_0 = a1;
    local_78 = (uint64_t)a1 + 40;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 255;
    local_38 = 255;
    local_30 = 0;
    local_70 = (uint64_t)shadow_0;
    sub_14101cba0((void *)a1 + 64, &local_78, &local_58, &local_58);
    if (a1->f0x60_32 != 0) {
        v11 = a1->f0x68_8;
        a1->f0x69_8 = a1->f0x69_8 + 1;
        local_78 = (uint64_t)v1;
        local_70 = (uint64_t)a1;
        v12 = v11 + 4;
        a1->f0x68_8 = ((v12 ^ v11) & 3) ^ v12;
        sub_14101c1f0((void *)a1 + 88, &local_78);
        v13 = a1->f0x68_8;
        a1->f0x68_8 = (((v13 >> 2) - 1) << 2) | (v13 & 3);
    }
    if (v1 != NULL) {
        sub_14101ebc0(v1);
    }
    return;
}
