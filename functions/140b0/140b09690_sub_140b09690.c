/* sub_140b09690 @ 0x140b09690
 * 309 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b096ce sub_140b053f0
 *   0x140b0970d sub_140b055e0
 *   0x140b09735 sub_140b094d0
 *   0x140b09767 sub_1409c3c20
 *   0x140b0977b sub_1409c2a70
 *   0x140b0978a sub_140b0a320
 *   0x140b09795 sub_140b055e0
 *   0x140b097a6 sub_140b094d0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423c1760 g_1423c1760 read 8
 * interface:
 *   signature: void sub_140b09690(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1ca0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140b09690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[32];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b09690_0) == 92, "");

struct s_140b09690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b09690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b09690_32) == 208, "");

struct s_140b09690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b09690_33) == 112, "");

struct s_140b09690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_140b094d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b09690_34) == 208, "");

struct s_140b094d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b09690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1409c2a70_0 * */
    uint64_t f0xc8_64; /* struct s_140b094d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b09690_35) == 208, "");

struct s_1409c2a70_0; /* likely: accessed elsewhere (types.h) */

// 0x140b09690 sub_140b09690 (309 bytes)
// likely: that there is no result (heuristic)
void sub_140b09690(struct s_140b09690_0 *a1, uint128_t a2)
{
    uint64_t v1, v4, v7;
    int32_t v2, v5, v6, v8, v9;
    struct s_140b09690_35 *v3;

    v1 = *(uint64_u *)&g_1423c1760;
    if (v1 == a1->f0x48_64) {
        return;
    }
    a1->f0x48_64 = v1;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        v2 = a1->f0x20_32;
        if (v2 == 0) {
            return;
        }
        if (v2 <= 1) {
            v3 = *(ptr_u *)a1->f0x18_64;
            if (a1->f0x50_32 != 0) {
                sub_1409c3c20(v3->f0xc0_64);
                a1->f0x50_32 = 0;
            }
            sub_1409c2a70(v3->f0xc0_64, a2);
            a1->f0x50_32 = 1;
            sub_140b0a320(a1);
            sub_140b055e0(a1, a2);
            sub_140b094d0(v3->f0xc8_64);
        }
    } else {
        sub_140b053f0(a1);
        if ((int32_t)a1->f0x20_32 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v4 = v4 + 8;
                v6 = v5 + 1;
                *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v4 + a1->f0x18_64 - 8) + 200) + 108) = a1->f0x44_32;
                v5 = v6;
            } while (v5 < (int32_t)a1->f0x20_32);
        }
        sub_140b055e0(a1, a2);
        if ((int32_t)a1->f0x20_32 >= 1) {
            v7 = 0;
            v8 = 0;
            do {
                sub_140b094d0(*(uint64_u *)(*(uint64_u *)(a1->f0x18_64 + v7) + 200));
                v9 = v8 + 1;
                v7 = v7 + 8;
                v8 = v9;
            } while (v8 < (int32_t)a1->f0x20_32);
        }
    }
    return;
}
