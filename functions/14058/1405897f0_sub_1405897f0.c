/* sub_1405897f0 @ 0x1405897f0
 * 765 bytes, 27 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405898f1 sub_14058dec0
 *   0x14058992d sub_140587060
 *   0x140589947 sub_1405892e0
 *   0x140589955 sub_140587710
 *   0x14058997b sub_140587710
 *   0x1405899b8 sub_14058cda0
 *   0x140589a4c sub_140324c10
 *   0x140589a5e memcpy (import)
 *   0x140589a94 sub_14058cda0
 *   0x140589ab0 sub_140587710
 *   0x140589abd sub_1417096b8
 *   0x140589acd __security_check_cookie
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_1405897f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405897f0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1405897f0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[344];
            uint64_t f0x158_64;
            uint32_t f0x160_32;
            uint8_t _pad_0x164[4];
            uint32_t f0x168_32;
            uint32_t f0x16c_32;
            uint32_t f0x170_32;
            uint8_t f0x174_8;
            uint8_t _pad_0x175[3];
            uint32_t f0x178_32;
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[372];
            uint32_t f0x174_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405897f0_2) == 388, "");

struct s_1405897f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[40];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[24];
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[3];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405897f0_0) == 216, "");

struct s_1405897f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[340];
    uint64_t f0x158_64;
    uint32_t f0x160_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405897f0_32) == 356, "");

// 0x1405897f0 sub_1405897f0 (765 bytes)
// likely: that there is no result (heuristic)
void sub_1405897f0(struct s_1405897f0_0 *a1, void *a2, struct s_1405897f0_2 *a3)
{
    uint32_t v1, v2, v8;
    struct s_1405897f0_32 *v3, *v9;
    void *v4, *v5, *v16, *v17, *v19, *v20;
    int32_t v6, v7, v11, v21, v23, v24;
    uint64_t v10, v12, v13, v14, v15, v18, v22;
    uint8_t local_328[8];
    uint64_t local_320;
    uint32_t local_318;
    uint8_t local_310[336];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a8[8];
    uint8_t local_1a0[352];

    v1 = a3->f0x168_32;
    if (a1->f0x70_32 != a1->f0x9c_32) {
        if (a1->f0xb8_32 != v1 || a1->f0xbc_32 != a3->f0x16c_32 || a1->f0xc0_32 != a3->f0x170_32 || a1->f0xc4_8 != a3->f0x174_32 || a1->f0xc8_32 != a3->f0x178_32) {
            v2 = 0;
        } else {
            v2 = a1->f0xd0_32 == a3->f0x180_32;
        }
    } else {
        a1->f0xb8_32 = v1;
        a1->f0xbc_32 = a3->f0x16c_32;
        a1->f0xc0_32 = a3->f0x170_32;
        a1->f0xc4_8 = a3->f0x174_8;
        a1->f0xc8_32 = a3->f0x178_32;
        a1->f0xcc_32 = a3->f0x17c_32;
        a1->f0xd0_32 = a3->f0x180_32;
        v2 = 1;
    }
    v3 = (struct s_1405897f0_32 *)sub_14058dec0((void *)a1 + 104, a2);
    *(ptr_u *)local_328 = v3;
    if (v3 == NULL) {
        local_318 = 0;
        local_1c0 = 0;
        local_1b8 = 0;
        local_1b0 = (uint64_t)a2;
        sub_140587060(local_1a8, &local_318);
        sub_1405892e0((void *)a1 + 104, local_328, &local_1b0, 0);
        sub_140587710(local_1a0);
        v3 = (struct s_1405897f0_32 *)(a1->f0x68_64 + ((int64_t)*(int32_u *)local_328 * 376 + 8));
        *(ptr_u *)local_328 = v3;
        sub_140587710(local_310);
    }
    if (v2 != 0) {
        v4 = (void *)v3 + 8;
        if (v3->f0x160_32 == 0) {
            v5 = (void *)a3 + 8;
            if (v4 != v5) {
                v6 = a3->f0x160_32;
                if (v6 < 1) {
                    sub_14058cda0(v4, 0);
                } else {
                    sub_14058cda0(v4, (uint32_t)v6);
                    v7 = a3->f0x160_32;
                    if (v7 < 1) {
                        v8 = v7;
                        v9 = v3;
                    } else {
                        v10 = 0;
                        v11 = 0;
                        do {
                            v12 = v3->f0x158_64;
                            v13 = ((v12 == 0 ? (uint64_t)v4 : 0) | v12) + v10;
                            v14 = a3->f0x158_64;
                            v15 = (v14 == 0 ? (uint64_t)v5 : 0) | v14;
                            v16 = (void *)(v15 + v10);
                            *(uint32_u *)v13 = *(uint32_u *)v16;
                            *(uint32_u *)(v13 + 4) = *(uint32_u *)(v16 + 4);
                            v17 = (void *)(v13 + 8);
                            local_320 = (uint64_t)v17;
                            v18 = v10 + 8 + v15;
                            *(uint64_u *)v17 = 0;
                            v19 = (void *)(v13 + 16);
                            *(uint64_u *)v19 = 0;
                            if ((uint64_t)v17 == v18) goto continue_b19;
                            v20 = (void *)(v18 + 8);
                            v21 = *(uint32_u *)v20;
                            if (v21 >= 1) {
                                *(uint32_u *)(v13 + 20) = v21;
                                v22 = sub_140324c10(*(uint64_u *)v17, (uint32_t)v21, 8) /* likely */;
                                *(uint64_u *)v17 = v22;
                                memcpy(v22, *(uint64_u *)v18, (int64_t)*(int32_u *)v20) /* likely */;
                                *(uint32_u *)v19 = *(uint32_u *)v20;
                            }
                        continue_b19:
                            v23 = v11 + 1;
                            v24 = a3->f0x160_32;
                            v10 = v10 + 24;
                            v11 = v23;
                        } while (v11 < v24);
                        v8 = v24;
                        v9 = *(ptr_u *)local_328;
                    }
                    v3->f0x160_32 = v8;
                    v3 = v9;
                }
            }
            a1->f0xd4_32 = 1;
        }
    }
    v3->f0x0_32 = v3->f0x0_32 + 1;
    if (a3 != NULL) {
        sub_140587710((void *)a3 + 8);
        sub_14038f780();
    }
    return;
}
