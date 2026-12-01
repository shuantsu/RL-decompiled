/* sub_14171e2d0 @ 0x14171e2d0
 * 578 bytes, 37 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171e302 sub_141716ad0
 *   0x14171e461 sub_141716ad0
 *   0x14171e46f sub_14170d780
 *   0x14171e47f sub_141716d90
 *   0x14171e4a8 sub_141716d90
 *   0x14171e4da sub_141716ad0
 *   0x14171e4e8 sub_14170d780
 *   0x14171e4f0 sub_141720ed0
 *   0x14171e50c sub_141711240
 * tail calls:
 *   sub_14170d780
 * structure: 18 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d9f8 "Invalid zlib compression method or flags in non-IDAT chunk"
 * interface:
 *   signature: void sub_14171e2d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171e2d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140008300_1 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e2d0_1) == 32, "");

struct s_14171e2d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[60];
    uint64_t f0x1b8_64; /* struct s_14171e2d0_32 * */
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e2d0_0) == 452, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

struct s_14171e2d0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t f0x1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171e2d0_32) == 2, "");

// 0x14171e2d0 sub_14171e2d0 (578 bytes)
// likely: that there is no result (heuristic)
void sub_14171e2d0(struct s_14171e2d0_0 *a1, struct s_14171e2d0_1 *a2, uint64_t a3)
{
    struct s_140008300_1 *v1;
    uint64_t v2, v6, v12;
    bool v3;
    uint32_t v4, v5, v7, v8, v11, v14, v17, v18;
    struct s_14171e2d0_32 *v9, *v10, *v19;
    int32_t v13, v16;
    struct s_140008300_1 *v15;

    v1 = (struct s_140008300_1 *)a2->f0x0_64;
    if (v1 == NULL) {
        if (a3 >= 2) {
            v2 = a2->f0x8_64;
            if (v2 <= 0x3fff && a1->f0x1c0_32 >= 2) {
                v3 = a2->f0x10_32 == 0;
                if (v3) {
                    v4 = *(uint8_t *)a1->f0x1b8_64;
                } else {
                    v4 = *(uint8_t *)*(uint64_u *)a2->f0x18_64;
                }
                if (((uint8_t)v4 & 0xf) != 8) {
                    sub_141711240(a1, "Invalid zlib compression method or flags in non-IDAT chunk") /* likely */;
                    __trap("bp");
                }
                if ((v4 & 0xf0) > 112) {
                    sub_141711240(a1, "Invalid zlib compression method or flags in non-IDAT chunk") /* likely */;
                    __trap("bp");
                }
                v5 = v4 >> 4;
                v6 = (uint32_t)1 << ((uint8_t)(v5 + 7) & 0x1f);
                v7 = v5;
                while (v2 <= v6) {
                    if ((uint32_t)v6 < 256) break;
                    v6 = (uint32_t)v6 >> 1;
                    v7 = v7 - 1;
                }
                v8 = (v7 << 4) | 8;
                if (v3) {
                    *(uint8_t *)a1->f0x1b8_64 = v8;
                    v9 = (struct s_14171e2d0_32 *)a1->f0x1b8_64;
                } else {
                    v10 = *(ptr_u *)a2->f0x18_64;
                    if (v10->f0x0_8 == v8) goto L_b21;
                    v10->f0x0_8 = v8;
                    v9 = *(ptr_u *)a2->f0x18_64;
                }
                v11 = (uint32_t)v9->f0x1_8 & 0xe0;
                v9->f0x1_8 = (uint8_t)v11 - (uint8_t)(((v8 << 8) + v11) % 31) + 31;
            }
        }
    L_b21:
        if ((int32_t)a2->f0x10_32 >= 1) {
            v12 = 0;
            v13 = 0;
            do {
                v14 = a1->f0x1c0_32;
                v15 = *(ptr_u *)(v12 + a2->f0x18_64);
                if (v15 != NULL && v14 != 0) {
                    sub_141716ad0(a1);
                    sub_14170d780(a1, v15, v14);
                }
                sub_141716d90(a1, *(uint64_u *)(a2->f0x18_64 + v12));
                v16 = v13 + 1;
                v12 = v12 + 8;
                v13 = v16;
            } while (v13 < (int32_t)a2->f0x10_32);
        }
        if (a2->f0x14_32 != 0) {
            sub_141716d90(a1, a2->f0x18_64);
        }
        v17 = a1->f0x1c0_32;
        v18 = a1->f0x178_32;
        if (v18 < v17) {
            v19 = (struct s_14171e2d0_32 *)a1->f0x1b8_64;
            if (v19 != NULL && v17 != v18) {
                sub_141716ad0(a1);
                sub_14170d780(a1, v19, v17 - v18);
            }
        }
        sub_141720ed0(a1);
    } else if (a1 != NULL && a3 != 0) {
        sub_141716ad0(a1);
        sub_14170d780(a1, v1, a3); return;
    }
    return;
}
