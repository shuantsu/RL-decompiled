/* sub_14082f720 @ 0x14082f720
 * 469 bytes, 32 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082f759 sub_1404b0be0
 *   0x14082f7ce sub_14030ce40
 *   0x14082f830 sub_1408246a0
 * tail calls:
 *   sub_1402daf70
 * structure: 14 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14082f720(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14082f720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64; /* struct s_14082f720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082f720_0) == 272, "");

struct s_14082f720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[824];
    uint32_t f0x338_32;
    uint8_t _pad_0x33c[40];
    uint32_t f0x364_32;
    uint8_t _pad_0x368[8];
    uint64_t f0x370_64;
    uint32_t f0x378_32;
    uint8_t _pad_0x37c[12];
    uint32_t f0x388_32;
    uint8_t _pad_0x38c[40];
    uint32_t f0x3b4_32;
    uint8_t _pad_0x3b8[8];
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082f720_32) == 972, "");

// 0x14082f720 sub_14082f720 (469 bytes)
// likely: that there is no result (heuristic)
void sub_14082f720(struct s_14082f720_0 *a1)
{
    struct s_14082f720_32 *v1;
    void *v2, *v14;
    uint32_t v3, v6, v15, v16;
    int32_t v4, v5, v7, v8, v9, v10, v12, v13, v17, v18, v19, v20, v22, v23;
    uint64_t v11, v21;

    v1 = (struct s_14082f720_32 *)a1->f0x108_64;
    v2 = (void *)v1 + 816;
    v3 = v1->f0x338_32 - v1->f0x364_32;
    sub_1404b0be0(v2, v3);
    if (v3 < 4) {
        v4 = 1;
        v5 = 1;
    } else {
        v6 = v3 >> 1;
        v4 = (uint32_t)1 << ((uint8_t)((32 - clz32(v6 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v6 + 8)) << 26)) >> 31)) & 0x1f);
        v5 = 1;
    }
    if ((int32_t)v3 >= 1) {
        v7 = v1->f0x378_32;
        if (v7 != 0) {
            if (v7 >= v4 && v7 <= v4) goto L_14082f7d5;
        }
        v1->f0x378_32 = v4;
        sub_14030ce40(v2);
        goto L_b12;
    }
L_14082f7d5:
    v8 = v1->f0x378_32;
    if (v8 != 0) {
        if (v8 >= 1) {
            v9 = v8;
            v10 = 0;
            do {
                v11 = v1->f0x370_64;
                v12 = v10 + 1;
                *(uint32_u *)(((v11 == 0 ? (uint64_t)v1 + 872 : 0) | v11) + ((((int64_t)v9 - 1) & v10) << 2)) = 0xffffffff;
                v13 = v1->f0x378_32;
                v9 = v13;
                v10 = v12;
            } while (v10 < v9);
        }
    }
L_b12:
    v14 = (void *)v1 + 896;
    v15 = v1->f0x388_32 - v1->f0x3b4_32;
    sub_1408246a0(v14, v15);
    if (v15 >= 4) {
        v16 = v15 >> 1;
        v5 = v5 << ((uint8_t)((32 - clz32(v16 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v16 + 8)) << 26)) >> 31)) & 0x1f);
    }
    if ((int32_t)v15 >= 1) {
        v17 = v1->f0x3c8_32;
        if (v17 == 0) {
            v1->f0x3c8_32 = v5;
            sub_1402daf70(v14); return;
        }
        if (v17 < v5 || v17 > v5) {
            v1->f0x3c8_32 = v5;
            sub_1402daf70(v14); return;
        }
    }
    v18 = v1->f0x3c8_32;
    if (v18 != 0) {
        if (v18 >= 1) {
            v19 = v18;
            v20 = 0;
            do {
                v21 = v1->f0x3c0_64;
                v22 = v20 + 1;
                *(uint32_u *)(((v21 == 0 ? (uint64_t)v1 + 952 : 0) | v21) + ((((int64_t)v19 - 1) & v20) << 2)) = 0xffffffff;
                v23 = v1->f0x3c8_32;
                v19 = v23;
                v20 = v22;
            } while (v20 < v19);
        }
    }
    return;
}
