/* sub_1410181f0 @ 0x1410181f0
 * 404 bytes, 22 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141018243 sub_14104e4b0
 *   0x141018264 sub_14102a010
 *   0x1410182b7 sub_14102f020
 *   0x1410182d4 sub_140fb2a70
 *   0x14101833a sub_140fb7fe0
 *   0x141018353 sub_141008a40
 * structure: 13 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: void sub_1410181f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141017e00_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1410181f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[108];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[20];
    uint64_t f0xa0_64; /* struct s_1410181f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410181f0_0) == 168, "");

struct s_1410181f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1410181f0_33 * */
    uint8_t _pad_0x50[32];
    uint64_t f0x70_64; /* struct s_1410181f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410181f0_32) == 120, "");

struct s_1410181f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410181f0_33 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1410181f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410181f0_33) == 24, "");

struct s_1410181f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410181f0_34) == 152, "");

struct s_1410181f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410181f0_35 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410181f0_35) == 24, "");

struct s_140fb7fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140fb2a70_0; /* likely: accessed elsewhere (types.h) */

struct s_140fb7fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1410181f0 sub_1410181f0 (404 bytes)
// likely: that there is no result (heuristic)
void sub_1410181f0(struct s_1410181f0_0 *a1)
{
    uint32_t v1;
    struct s_1410181f0_32 *v2;
    struct s_1410181f0_33 *v3;
    void *v4, *v7, *v8;
    struct s_1410181f0_34 *v5;
    struct s_1410181f0_35 *v6;
    struct s_140fb7fe0_1 *v9;
    uint64_t v10, v11;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_0_4; // in the caller's frame: entry sp + 12

    v1 = a1->f0x88_32;
    if (v1 != 0) {
        v2 = (struct s_1410181f0_32 *)a1->f0xa0_64;
        if (v2 != NULL) {
            v3 = (struct s_1410181f0_33 *)v2->f0x48_64;
            while (v3 != NULL) {
                v4 = *(ptr_u *)(v3->f0x10_64 + 144);
                if (v4 == NULL) goto continue_b7;
                if ((uint8_t)sub_14104e4b0(v4, a1) != 0) {
                    v5 = (struct s_1410181f0_34 *)v3->f0x10_64;
                    shadow_0 = 0;
                    shadow_0_4 = 4;
                    sub_14102a010(v5, &shadow_0, 1);
                }
            continue_b7:
                v3 = (struct s_1410181f0_33 *)v3->f0x0_64;
            }
            v6 = *(ptr_u *)(a1->f0xa0_64 + 112);
            if (v6 == NULL) {
                return;
            }
            do {
                v7 = (void *)a1->f0x80_64;
                if ((uint64_t)v7 == (uint64_t)v7 + ((uint64_t)a1->f0x88_32 << 3)) goto continue_b15;
                do {
                    if ((uint8_t)sub_14102f020(v6->f0x10_64, a1) != 0) {
                        sub_140fb2a70(*(uint64_u *)&g_142517c30, v6->f0x10_64, *(uint64_u *)v7, 3);
                    }
                    v7 = v7 + 8;
                } while ((uint64_t)v7 != a1->f0x80_64 + ((uint64_t)a1->f0x88_32 << 3));
            continue_b15:
                v6 = (struct s_1410181f0_35 *)v6->f0x0_64;
            } while (v6 != NULL);
            return;
        }
    }
    v8 = (void *)a1->f0x80_64;
    if ((uint64_t)v8 == (uint64_t)v8 + ((uint64_t)v1 << 3)) {
        return;
    }
    do {
        v9 = *(ptr_u *)v8;
        v10 = a1->f0x8_64;
        v11 = a1->f0x10_32;
        sub_140fb7fe0(*(uint64_u *)&g_142517c30, v9, v10, v11);
        sub_141008a40(v9, v10, v11, 0, 4);
        v8 = v8 + 8;
    } while ((uint64_t)v8 != a1->f0x80_64 + ((uint64_t)a1->f0x88_32 << 3));
    return;
}
