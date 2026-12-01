/* sub_14171b640 @ 0x14171b640
 * 527 bytes, 22 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171b684 sub_1417117f0
 *   0x14171b6c2 sub_141716d90
 *   0x14171b6cd sub_141716e20
 *   0x14171b70b sub_141716b50
 *   0x14171b719 sub_14170d780
 *   0x14171b723 sub_141718920
 *   0x14171b736 sub_141716d90
 *   0x14171b780 sub_141716e20
 *   0x14171b797 sub_1417117f0
 *   0x14171b7a6 sub_141716d90
 *   0x14171b7d5 lstrlenA (import)
 *   0x14171b7ef sub_141717eb0
 *   0x14171b800 sub_141716d90
 *   0x14171b812 sub_141716d90
 *   0x14171b825 sub_1417117f0
 *   0x14171b849 sub_141711240
 * tail calls:
 *   sub_141718920
 *   sub_141718920
 *   sub_1417117f0
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d340 "No space in chunk cache for tEXt"
 *   0x14206d368 "Missing IHDR before tEXt"
 *   0x14206d388 "No memory to process text chunk"
 *   0x14206d3a8 "Not enough memory to process text chunk"
 *   0x14206d3d0 "Insufficient memory to process text chunk"
 * interface:
 *   signature: void sub_14171b640(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171b640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[796];
    uint32_t f0x474_32;
    uint8_t _pad_0x478[48];
    uint64_t f0x4a8_64; /* struct s_14171b640_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b640_0) == 1200, "");

struct s_141717eb0_1; /* likely: accessed elsewhere (types.h) */

struct s_14171b640_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b640_32) == 2, "");

struct s_14171b640_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14171b640_32 * */
    uint64_t f0x10_64; /* struct s_14171b640_32 * */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b640_33) == 56, "");

// 0x14171b640 sub_14171b640 (527 bytes)
// likely: that there is no result (heuristic)
void sub_14171b640(struct s_14171b640_0 *a1, struct s_141717eb0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3;
    uint64_t v2, v11;
    struct s_14171b640_32 *v4, *v5, *v7, *v8, *v9;
    void *v6;
    struct s_14171b640_33 *v10;

    v1 = a1->f0x474_32;
    v2 = a3;
    if (v1 != 0) {
        if (v1 == 1) {
            sub_141718920(a1, a3); return;
        }
        a1->f0x474_32 = v1 - 1;
        if (v1 == 2) {
            sub_1417117f0(a1, "No space in chunk cache for tEXt");
            sub_141718920(a1, a3); return;
        }
    }
    v3 = a1->f0x154_32;
    if (((uint8_t)v3 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before tEXt") /* likely */;
        __trap("bp");
    }
    if (((uint8_t)v3 & 4) != 0) {
        a1->f0x154_32 = v3 | 8;
    }
    sub_141716d90(a1, a1->f0x4a8_64);
    v4 = (struct s_14171b640_32 *)sub_141716e20(a1, a3 + 1);
    a1->f0x4a8_64 = (uint64_t)v4;
    if (v4 == NULL) {
        sub_1417117f0(a1, "No memory to process text chunk"); return;
    }
    sub_141716b50(a1);
    sub_14170d780(a1, v4, v2);
    if ((uint32_t)sub_141718920(a1, 0) == 0) {
        v5 = (struct s_14171b640_32 *)a1->f0x4a8_64;
        v6 = (void *)v5 + v2;
        *(uint8_t *)v6 = 0;
        if (v5->f0x0_8 == 0) {
            v7 = v5;
        } else {
            v8 = v5;
            for (;;) {
                if (v8->f0x1_8 != 0) {
                    v8 = (void *)v8 + 1;
                } else {
                    v7 = (void *)v8 + 1;
                    break;
                }
            }
        }
        v9 = v7 == v6 ? v7 : (void *)v7 + 1;
        v10 = (struct s_14171b640_33 *)sub_141716e20(a1, 56);
        if (v10 != NULL) {
            v10->f0x0_32 = 0xffffffff;
            v10->f0x28_64 = 0;
            v10->f0x30_64 = 0;
            v10->f0x20_64 = 0;
            v10->f0x8_64 = (uint64_t)v5;
            v10->f0x10_64 = (uint64_t)v9;
            v10->f0x18_64 = (int32_t)lstrlenA(v9) /* likely */;
            v11 = sub_141717eb0(a1, a2, v10, 1);
            sub_141716d90(a1, a1->f0x4a8_64);
            a1->f0x4a8_64 = 0;
            sub_141716d90(a1, v10);
            if ((uint32_t)v11 != 0) {
                sub_1417117f0(a1, "Insufficient memory to process text chunk");
            }
        } else {
            sub_1417117f0(a1, "Not enough memory to process text chunk");
            sub_141716d90(a1, a1->f0x4a8_64);
            a1->f0x4a8_64 = 0;
        }
    } else {
        sub_141716d90(a1, a1->f0x4a8_64);
        a1->f0x4a8_64 = 0;
    }
    return;
}
