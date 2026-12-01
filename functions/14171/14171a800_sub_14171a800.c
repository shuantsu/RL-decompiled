/* sub_14171a800 @ 0x14171a800
 * 873 bytes, 47 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171a82a sub_1417117f0
 *   0x14171a854 sub_1417117f0
 *   0x14171a870 sub_141716d90
 *   0x14171a87b sub_141716e20
 *   0x14171a8af sub_141718a20
 *   0x14171a8b9 sub_141718920
 *   0x14171a8cc sub_141716d90
 *   0x14171a927 sub_1417117f0
 *   0x14171a936 sub_141716d90
 *   0x14171a9ff sub_1417117f0
 *   0x14171aa0e sub_141716d90
 *   0x14171aa31 sub_1417117f0
 *   0x14171aa53 sub_141716e20
 *   0x14171aa6a sub_141716d90
 *   0x14171aa82 sub_1417117f0
 *   0x14171aac7 sub_1417117f0
 *   0x14171ab0e sub_141717660
 *   0x14171ab1d sub_141716d90
 *   0x14171ab2f sub_141716d90
 *   0x14171ab63 sub_141711240
 * tail calls:
 *   sub_141718920
 *   sub_141718920
 *   sub_1417117f0
 * structure: 25 ifs, 0 switches, 4 loops, 8 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d068 "Missing IHDR before pCAL"
 *   0x14206d088 "Invalid pCAL after IDAT"
 *   0x14206d0a0 "Duplicate pCAL chunk"
 *   0x14206d0b8 "No memory for pCAL purpose"
 *   0x14206d0d8 "Invalid pCAL data"
 *   0x14206d0f0 "Invalid pCAL parameters for equation type"
 *   0x14206d120 "Unrecognized equation type for pCAL chunk"
 *   0x14206d150 "No memory for pCAL params"
 * interface:
 *   signature: void sub_14171a800(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171a800_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a800_1) == 12, "");

struct s_14171a800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[848];
    uint64_t f0x4a8_64; /* struct s_14171a800_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a800_0) == 1200, "");

struct s_14171a800_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t f0xb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171a800_32) == 12, "");

// 0x14171a800 sub_14171a800 (873 bytes)
// likely: that there is no result (heuristic)
void sub_14171a800(struct s_14171a800_0 *a1, struct s_14171a800_1 *a2, uint32_t a3)
{
    uint64_t v1, v7;
    uint8_t v2, v8, v9;
    struct s_14171a800_32 *v3, *v4, *v5, *v6;
    uint32_t v10, v11;
    void *v12, *v13;
    int64_t v14;

    v1 = a3;
    v2 = a1->f0x154_32;
    if ((v2 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before pCAL") /* likely */;
        __trap("bp");
    }
    if ((v2 & 4) != 0) {
        sub_1417117f0(a1, "Invalid pCAL after IDAT");
        sub_141718920(a1, a3); return;
    }
    if (a2 != NULL && (a2->f0x8_32 & 0x400) != 0) {
        sub_1417117f0(a1, "Duplicate pCAL chunk");
        sub_141718920(a1, a3); return;
    }
    sub_141716d90(a1, a1->f0x4a8_64);
    v3 = (struct s_14171a800_32 *)sub_141716e20(a1, a3 + 1);
    a1->f0x4a8_64 = (uint64_t)v3;
    if (v3 == NULL) {
        sub_1417117f0(a1, "No memory for pCAL purpose"); return;
    }
    sub_141718a20(a1, v3, v1);
    if ((uint32_t)sub_141718920(a1, 0) != 0) {
        sub_141716d90(a1, a1->f0x4a8_64);
        a1->f0x4a8_64 = 0;
        return;
    }
    *(uint8_t *)(v1 + a1->f0x4a8_64) = 0;
    v4 = (struct s_14171a800_32 *)a1->f0x4a8_64;
    if (v4->f0x0_8 == 0) {
        v5 = v4;
    } else {
        v6 = v4;
        for (;;) {
            if (v6->f0x1_8 != 0) {
                v6 = (void *)v6 + 1;
            } else {
                v5 = (void *)v6 + 1;
                break;
            }
        }
    }
    v7 = (uint64_t)v4 + v1;
    if (v7 > (uint64_t)v5 + 12) {
        v8 = v5->f0xa_8;
        v9 = v5->f0x9_8;
        v10 = ((uint32_t)v5->f0x2_8 << 16) + ((uint32_t)v5->f0x3_8 << 8) + ((uint32_t)v5->f0x1_8 << 24) + v5->f0x4_8;
        v11 = ((uint32_t)v5->f0x6_8 << 16) + ((uint32_t)v5->f0x7_8 << 8) + ((uint32_t)v5->f0x5_8 << 24) + v5->f0x8_8;
        if (v9 != 0) {
            if (v9 != 1) {
                if (v9 != 2) {
                    if (v9 != 3) {
                        if (v9 < 4) goto L_b28;
                        sub_1417117f0(a1, "Unrecognized equation type for pCAL chunk");
                        goto L_b28;
                    }
                    if (v8 == 4) goto L_b28;
                } else if (v8 == 3) goto L_b28;
            } else if (v8 == 3) goto L_b28;
        } else if (v8 == 2) goto L_b28;
        sub_1417117f0(a1, "Invalid pCAL parameters for equation type");
        sub_141716d90(a1, a1->f0x4a8_64);
        a1->f0x4a8_64 = 0;
        return;
    }
    sub_1417117f0(a1, "Invalid pCAL data");
    sub_141716d90(a1, a1->f0x4a8_64);
    a1->f0x4a8_64 = 0;
    return;
L_b28:
    v12 = (void *)v5 + 11;
    while (*(uint8_t *)v12 != 0) {
        v12 = v12 + 1;
    }
    v13 = (void *)sub_141716e20(a1, (uint64_t)v8 << 3);
    if (v13 == NULL) {
        sub_141716d90(a1, a1->f0x4a8_64);
        a1->f0x4a8_64 = 0;
        sub_1417117f0(a1, "No memory for pCAL params");
        return;
    }
    if (v8 != 0) {
        v14 = 0;
        do {
            v12 = v12 + 1;
            *(ptr_u *)(v13 + (v14 << 3)) = v12;
            while ((uint64_t)v12 <= v7) {
                if (*(uint8_t *)v12 == 0) goto continue_14171aace;
                v12 = v12 + 1;
            }
            sub_1417117f0(a1, "Invalid pCAL data");
            goto L_b41;
        continue_14171aace:
            v14 = v14 + 1;
        } while (v14 < v8);
    }
    sub_141717660(a1, a2, a1->f0x4a8_64, v10, v11, v9, v8, (void *)v5 + 11, v13);
L_b41:
    sub_141716d90(a1, a1->f0x4a8_64);
    a1->f0x4a8_64 = 0;
    sub_141716d90(a1, v13);
    return;
}
