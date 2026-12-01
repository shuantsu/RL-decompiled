/* sub_14171fc60 @ 0x14171fc60
 * 710 bytes, 24 blocks, 198 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171fcc7 sub_1417117f0
 *   0x14171fcd7 sub_14171cd30
 *   0x14171fce8 lstrlenA (import)
 *   0x14171fd10 sub_141716dc0
 *   0x14171fd34 lstrlenA (import)
 *   0x14171fd6d sub_14171e140
 *   0x14171fd94 sub_141716ad0
 *   0x14171fda2 sub_14170d780
 *   0x14171fe10 sub_141716ad0
 *   0x14171fe23 sub_14170d780
 *   0x14171fe45 sub_141716ad0
 *   0x14171fe53 sub_14170d780
 *   0x14171fe5e sub_141716d90
 *   0x14171fe92 sub_141716ad0
 *   0x14171fea0 sub_14170d780
 *   0x14171feb5 sub_141716d90
 *   0x14171fefc sub_141716ad0
 *   0x14171ff09 __security_check_cookie
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206d120 "Unrecognized equation type for pCAL chunk"
 * interface:
 *   signature: void sub_14171fc60(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171fc60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171fc60_0) == 1204, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14171fc60 sub_14171fc60 (710 bytes)
// likely: that there is no result (heuristic)
void sub_14171fc60(struct s_14171fc60_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    int32_t v1, v3, v13, v15;
    uint64_t v2, v5, v6, v7, v8, v14, v16, v19, v21, v22, v24, v25;
    void *v4, *v12, *v23;
    bool v9, v18;
    uint32_t v10, v11, v27;
    struct s_140008300_1 *v17;
    struct s_140008300_1 *v20;
    struct s_140008300_1 *v26;
    uint8_t local_88[4];
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58;
    uint8_t local_57;
    uint8_t local_56;
    uint8_t local_55;
    uint8_t local_54;
    uint8_t local_53;
    uint8_t local_52;
    uint8_t local_51;
    uint8_t local_50;
    uint8_t local_4f;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = (void *)a8;
    local_68 = v2;
    *(uint32_u *)local_88 = a4;
    local_84 = a3;
    if (v1 >= 4) {
        sub_1417117f0(a1, "Unrecognized equation type for pCAL chunk");
    }
    v5 = sub_14171cd30(a1, a2, &local_78) + 1;
    local_70 = v5;
    v6 = (int32_t)((uint32_t)lstrlenA(v2) /* likely */ + (v3 != 0));
    local_60 = v6;
    v7 = v6 + 10 + v5;
    v8 = sub_141716dc0(a1, (int64_t)v3 << 3);
    local_80 = v8;
    v9 = v3 < 1;
    if (v9) {
        v10 = a3;
        v11 = a4;
    } else {
        v12 = (void *)v8;
        v13 = 0;
        do {
            v14 = lstrlenA(*(uint64_u *)(v4 - v8 + (uint64_t)v12)) /* likely */;
            v15 = v13 + 1;
            v16 = (int32_t)((uint32_t)v14 + (v13 != v3 - 1));
            v7 = v7 + v16;
            *(uint64_u *)v12 = v16;
            v12 = v12 + 8;
            v13 = v15;
        } while (v13 < v3);
        v10 = local_84;
        v11 = *(uint32_u *)local_88;
    }
    sub_14171e140(a1, 0x7043414c, (uint32_t)v7);
    v17 = (struct s_140008300_1 *)local_78;
    v18 = a1 == NULL;
    if (!v18 && v17 != NULL) {
        v19 = local_70;
        if (v19 != 0) {
            sub_141716ad0(a1);
            sub_14170d780(a1, v17, v19);
        }
    }
    local_55 = v10;
    local_58 = (uint8_t)(v10 >> 24);
    local_57 = (uint8_t)(v10 >> 16);
    local_56 = (uint8_t)(v10 >> 8);
    local_54 = (uint8_t)(v11 >> 24);
    local_53 = (uint8_t)(v11 >> 16);
    local_52 = (uint8_t)(v11 >> 8);
    local_50 = a5;
    local_51 = v11;
    local_4f = v3;
    if (!v18) {
        sub_141716ad0(a1);
        sub_14170d780(a1, &local_58, 10);
        v20 = (struct s_140008300_1 *)local_68;
        if (v20 != NULL) {
            v21 = local_60;
            if (v21 != 0) {
                sub_141716ad0(a1);
                sub_14170d780(a1, v20, v21);
            }
        }
    }
    sub_141716d90(a1, v17);
    v22 = local_80;
    if (!v9) {
        v23 = v4;
        v24 = (uint32_t)v3;
        do {
            v25 = *(uint64_u *)(v23 + (v22 - (uint64_t)v4));
            v26 = *(ptr_u *)v23;
            if (!v18 && v26 != NULL && v25 != 0) {
                sub_141716ad0(a1);
                sub_14170d780(a1, v26, v25);
            }
            v23 = v23 + 8;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    sub_141716d90(a1, v22);
    if (!v18) {
        v27 = a1->f0x254_32;
        *(uint8_t *)&local_88[3] = v27;
        *(uint8_t *)local_88 = (uint8_t)(v27 >> 24);
        *(uint8_t *)&local_88[1] = (uint8_t)(v27 >> 16);
        *(uint8_t *)&local_88[2] = (uint8_t)(v27 >> 8);
        a1->f0x4b0_32 = 130;
        sub_141716ad0(a1);
    }
    return;
}
