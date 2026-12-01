/* sub_1405566c0 @ 0x1405566c0
 * 419 bytes, 21 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140556744 sub_1409acb90
 *   0x1405567db (indirect)
 *   0x1405567e0 sub_1404f7240
 *   0x1405567eb sub_140546670
 * structure: 10 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1405566c0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14032ec50_0 (likely: the first parameter of 18 functions, structs.tsv)
 */
struct s_1405566c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405566c0_0) == 76, "");

struct s_140546670_1; /* likely: accessed elsewhere (types.h) */

struct s_1405566c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405566c0_32) == 12, "");

// 0x1405566c0 sub_1405566c0 (419 bytes)
// likely: the result (heuristic)
int8_t sub_1405566c0(struct s_1405566c0_0 *a1, int32_t a2, struct s_140546670_1 *a3, void *a4, uint64_t a5)
{
    uint64_t rdi; // = rdi at entry
    void *v1, *v8;
    uint64_t v2, v4, v13, v14;
    int32_t v3, v6, v11;
    uint32_t v5, v10, v12, v15;
    uint8_t v7;
    struct s_1405566c0_32 *v9;

    v1 = (void *)a5;
    v2 = (rdi & 0xffffffffffffff00) | 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = v5;
            while (v6 != -1) {
                v2 = (int64_t)v6 * 96;
                if ((uint32_t)sub_1409acb90(a1->f0x0_64 + v2, a3) == 0) goto continue_14055674d;
                v7 = v6 != -1;
                if (v6 == -1) goto L_b7;
                v8 = (void *)(v2 + a1->f0x0_64);
                v9 = *(ptr_u *)(v8 + 80);
                if (v9 != NULL) {
                    v10 = v9->f0x8_32;
                    v9->f0x8_32 = v10 - 1;
                    if (v10 == 1) {
                        VCALL(v9, 0)(v9, 1) /* likely */;
                    }
                }
                sub_1404f7240(v8);
                sub_140546670(v8, a3);
                v11 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v12 = 0xffffffff;
                } else {
                    v12 = a1->f0x30_32;
                }
                *(uint32_u *)((int64_t)v11 * 96 + a1->f0x0_64) = v12;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                a1->f0x30_32 = v11;
                v13 = a1->f0x20_64;
                v14 = ((v13 == 0 ? (uint64_t)a1 + 16 : 0) | v13) + ((int64_t)(v11 / 32) << 2);
                *(uint32_u *)v14 = *(uint32_u *)v14 & ~shl32(1, (uint8_t)((uint32_t)v11 & 0x1f));
                *(uint32_u *)a4 = v6;
                goto L_b7;
            continue_14055674d:
                v15 = *(uint32_u *)(v2 + a1->f0x0_64 + 88);
                v6 = v15;
            }
        }
        v7 = 0;
    L_b7:
        v2 = v7;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = (uint8_t)v2;
    }
    return v2;
}
