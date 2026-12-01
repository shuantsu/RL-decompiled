/* sub_141017e00 @ 0x141017e00
 * 350 bytes, 23 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141017e25 sub_141015630
 *   0x141017e6a sub_14102a010
 *   0x141017eab sub_14102a010
 *   0x141017ece sub_1410181f0
 *   0x141017f1f (indirect)
 *   0x141017f47 sub_1410615f0
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141017e00(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141017e00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141017e00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14102a010_0 * */
    uint8_t _pad_0x38[48];
    uint64_t f0x68_64; /* struct s_141015630_0 * */
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64; /* struct s_1410615f0_0 * */
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint8_t _pad_0xc8[22];
    uint8_t f0xde_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141017e00_0) == 223, "");

struct s_141015630_0; /* likely: accessed elsewhere (types.h) */

struct s_14102a010_0; /* likely: accessed elsewhere (types.h) */

struct s_141017e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141017e00_32) == 40, "");

struct s_1410615f0_0; /* likely: accessed elsewhere (types.h) */

// 0x141017e00 sub_141017e00 (350 bytes)
// likely: that there is no result (heuristic)
void sub_141017e00(struct s_141017e00_0 *a1)
{
    uint64_t rdx; // = rdx at entry
    uint32_t v1, v2, v5, v8, v9;
    void *v3;
    struct s_14102a010_0 *v4;
    uint64_t v6;
    struct s_141017e00_32 *v7;
    struct s_1410615f0_0 *v10;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    if (a1->f0xc0_32 == 3) {
        if ((uint8_t)sub_141015630(a1->f0x68_64) == 0) {
            rdx = __clobbered_rdx;
        } else {
            v1 = a1->f0xc4_32;
            if (v1 != 0) {
                if (v1 != 2) {
                    if (v1 != 1) {
                        rdx = __clobbered_rdx;
                    } else {
                        sub_1410181f0(a1);
                        rdx = __clobbered_rdx;
                    }
                } else {
                    v2 = a1->f0x78_32;
                    if (v2 == 0) {
                        rdx = __clobbered_rdx;
                    } else {
                        v3 = (void *)a1->f0x70_64;
                        shadow_0 = 0;
                        shadow_0_4 = 4;
                        if ((uint64_t)v3 == (uint64_t)v3 + ((uint64_t)v2 << 3)) {
                            rdx = __clobbered_rdx;
                        } else {
                            do {
                                sub_14102a010(*(uint64_u *)v3, &shadow_0, 1);
                                v3 = v3 + 8;
                            } while ((uint64_t)v3 != a1->f0x70_64 + ((uint64_t)a1->f0x78_32 << 3));
                            rdx = __clobbered_rdx;
                        }
                    }
                }
            } else if (a1->f0xde_8 == 0) {
                rdx = __clobbered_rdx;
            } else {
                v4 = (struct s_14102a010_0 *)a1->f0x30_64;
                if (v4 == NULL) {
                    rdx = __clobbered_rdx;
                } else {
                    shadow_0 = 0;
                    shadow_0_4 = 4;
                    sub_14102a010(v4, &shadow_0, 1);
                    rdx = __clobbered_rdx;
                }
            }
        }
    }
    v5 = a1->f0x88_32;
    if (v5 != 0) {
        v6 = v5;
        do {
            v7 = *(ptr_u *)(a1->f0x80_64 + ((uint64_t)(uint32_t)v6 << 3) - 8);
            a1->f0x88_32 = v6 - 1;
            v8 = v7->f0x24_32;
            v7->f0x24_32 = v8 - 1;
            if (v8 == 1) {
                VCALL(&v7->f0x10_64, 3)((void *)v7 + 16, rdx, v6) /* likely */;
                rdx = __clobbered_rdx;
            }
            v9 = a1->f0x88_32;
            v6 = v9;
        } while (v9 != 0);
    }
    v10 = (struct s_1410615f0_0 *)a1->f0xa0_64;
    a1->f0x88_32 = 0;
    if (v10 != NULL) {
        a1->f0xa0_64 = 0;
        sub_1410615f0(v10);
    }
    a1->f0xa8_64 = 0;
    return;
}
