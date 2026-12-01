/* sub_14074a8c0 @ 0x14074a8c0
 * 742 bytes, 39 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14074a8c9 sub_14074b6b0
 *   0x14074a8eb sub_14074c330
 *   0x14074a8f3 sub_140745fe0
 *   0x14074a9e2 sub_140324960
 *   0x14074aa1d sub_14074b200
 *   0x14074aa89 memset (import)
 *   0x14074ab4a sub_140747da0
 *   0x14074ab57 sub_140747da0
 *   0x14074ab79 sub_14074c540
 *   0x14074ab84 sub_14074c540
 *   0x14074ab92 sub_14074c540
 *   0x14074aba0 sub_14074c540
 * structure: 19 ifs, 0 switches, 4 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14074a8c0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140733f70_0 (likely: the first parameter of 35 functions, structs.tsv)
 */
struct s_14074a8c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_14074a8c0_32 * */
    uint8_t _pad_0x108[196];
    uint32_t f0x1cc_32;
    uint8_t _pad_0x1d0[96];
    uint32_t f0x230_32;
    uint8_t _pad_0x234[48];
    uint32_t f0x264_32;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[220];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[20];
    uint64_t f0x360_64; /* pointer */
    uint32_t f0x368_32;
    uint8_t _pad_0x36c[8584];
    uint32_t f0x24f4_32;
    uint8_t f0x24f8_8;
    uint8_t f0x24f9_8;
    uint8_t f0x24fa_8;
    uint8_t f0x24fb_8;
    uint32_t f0x24fc_32;
    uint32_t f0x2500_32;
    uint32_t f0x2504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074a8c0_0) == 9480, "");

struct s_14074a8c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14074a8c0_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074a8c0_32) == 24, "");

// 0x14074a8c0 sub_14074a8c0 (742 bytes)
// likely: the result (heuristic)
int32_t sub_14074a8c0(struct s_14074a8c0_0 *a1)
{
    uint64_t v1, v11, v12;
    int32_t v2, v5, v6, v14, v15, v17, v18;
    uint32_t v3, v8, v19;
    void *v4, *v7, *v9, *v16, *v20;
    struct s_14074a8c0_32 *v10, *v13;

    sub_14074b6b0(a1, /*out rax*/ &v1);
    if ((uint32_t)v1 == 217) {
        return 0;
    }
    if ((uint32_t)v1 != 218) {
        sub_14074c540(a1, 0xffffff10);
        __trap("bp");
    }
    sub_14074c330(a1);
    sub_140745fe0(a1);
    v2 = a1->f0x230_32;
    if (v2 >= 1) {
        v3 = a1->f0x264_32;
        v4 = (void *)a1 + 564;
        v5 = 0;
        do {
            if ((v3 == 0 && *(uint64_u *)((void *)a1 + ((int64_t)*(int32_u *)((void *)a1 + ((int64_t)*(int32_u *)v4 << 2) + 580) << 3) + 296) == 0) || ((int32_t)a1->f0x268_32 >= 1 && *(uint64_u *)((void *)a1 + ((int64_t)*(int32_u *)((void *)a1 + ((int64_t)*(int32_u *)v4 << 2) + 596) << 3) + 296) == 0)) {
                sub_14074c540(a1, 0xffffff16);
                __trap("bp");
            }
            v6 = v5 + 1;
            v4 = v4 + 4;
            v5 = v6;
        } while (v5 < v2);
    }
    v7 = (void *)a1 + 712;
    v8 = 0;
    do {
        if (*(uint64_u *)(v7 - 416) == 0) goto continue_b23;
        v9 = *(ptr_u *)v7;
        if (v9 == NULL) {
            v10 = (struct s_14074a8c0_32 *)a1->f0x100_64;
            if (v10 != NULL) {
                for (;;) {
                    v11 = v10->f0x8_64;
                    v12 = v11 + 4356;
                    if (v12 <= v10->f0x10_64) break;
                    v10 = (struct s_14074a8c0_32 *)v10->f0x0_64;
                    if (v10 == NULL) goto L_b19;
                }
                v10->f0x8_64 = v12;
                v9 = (void *)v10 + 24 + v11;
                if (v9 != NULL) goto L_b21;
            }
        L_b19:
            v13 = (struct s_14074a8c0_32 *)sub_140324960(0x7f20, 8) /* likely */;
            if (v13 == NULL) {
                sub_14074c540(a1, 0xffffff20);
                __trap("bp");
            }
            v13->f0x0_64 = a1->f0x100_64;
            a1->f0x100_64 = (uint64_t)v13;
            v13->f0x8_64 = 4356;
            v13->f0x10_64 = 0x7f00;
            v9 = (void *)v13 + 24;
        L_b21:
            *(ptr_u *)v7 = v9;
        }
        sub_14074b200(a1, v8, v9);
    continue_b23:
        v14 = v8 + 1;
        v7 = v7 + 8;
        v8 = v14;
    } while ((int32_t)v8 < 8);
    v15 = a1->f0x230_32;
    if (v15 >= 1) {
        v16 = (void *)a1 + 564;
        v17 = 0;
        do {
            if (*(uint64_u *)((void *)a1 + ((int64_t)*(int32_u *)((void *)a1 + ((int64_t)*(int32_u *)v16 << 2) + 496) << 3) + 424) == 0) {
                sub_14074c540(a1, 0xffffff15);
                __trap("bp");
            }
            v18 = v17 + 1;
            v16 = v16 + 4;
            v17 = v18;
        } while (v17 < v15);
    }
    memset((void *)a1 + 9508, 0, (int64_t)(int32_t)a1->f0x1cc_32 << 2, (uint32_t)v15) /* likely */;
    v19 = a1->f0x24fc_32;
    a1->f0x348_32 = 0;
    if (v19 != 0) {
        a1->f0x2500_32 = v19;
        a1->f0x2504_32 = 0;
    }
    if (a1->f0x24f4_32 == 16) {
        a1->f0x360_64 = a1->f0x360_64 - 1;
        *(uint8_t *)a1->f0x360_64 = a1->f0x24f8_8;
        a1->f0x368_32 = a1->f0x368_32 + 1;
    }
    if ((int32_t)a1->f0x24f4_32 >= 8) {
        a1->f0x360_64 = a1->f0x360_64 - 1;
        *(uint8_t *)a1->f0x360_64 = a1->f0x24f9_8;
        a1->f0x368_32 = a1->f0x368_32 + 1;
    }
    a1->f0x360_64 = a1->f0x360_64 - 1;
    *(uint8_t *)a1->f0x360_64 = a1->f0x24fa_8;
    a1->f0x360_64 = a1->f0x360_64 - 1;
    v20 = (void *)a1->f0x360_64;
    a1->f0x368_32 = a1->f0x368_32 + 1;
    *(uint8_t *)v20 = a1->f0x24fb_8;
    a1->f0x368_32 = a1->f0x368_32 + 1;
    a1->f0x24f4_32 = 16;
    sub_140747da0(a1, 16);
    sub_140747da0(a1, 16);
    return 1;
}
