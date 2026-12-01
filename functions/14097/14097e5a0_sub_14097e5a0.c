/* sub_14097e5a0 @ 0x14097e5a0
 * 349 bytes, 17 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097e6a7 sub_14099de10
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14097e5a0(i64 a0@rcx, v128 a1@xmm1, v128 a2@xmm2, v128 a3@xmm3, i64 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14097e5a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14097e5a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e5a0_0) == 140, "");

struct s_14097e5a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[752];
    uint64_t f0x2f0_64; /* struct s_14097e5a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e5a0_32) == 760, "");

struct s_14097e5a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[8];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[20];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e5a0_33) == 224, "");

struct s_14097e5a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e5a0_34) == 104, "");

struct s_14097e5a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14097e5a0_35) == 205, "");

struct s_14099de10_0; /* likely: accessed elsewhere (types.h) */

// 0x14097e5a0 sub_14097e5a0 (349 bytes)
// likely: that there is no result (heuristic)
void sub_14097e5a0(struct s_14097e5a0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint32_t a6)
{
    struct s_14097e5a0_32 *v1;
    uint32_t v2, v9, v15;
    uint64_t v3, v7, v8, v13;
    int32_t v4, v6, v11, v14, v16;
    struct s_14097e5a0_33 *v5;
    void *v10, *v12;

    if ((int32_t)a1->f0x88_32 < 1) {
        return;
    }
    v1 = (struct s_14097e5a0_32 *)a5;
    v2 = a6;
    v3 = 0;
    v4 = 0;
    do {
        if (v2 != 0 && v1 != NULL) {
            v5 = (struct s_14097e5a0_33 *)v1->f0x2f0_64;
            v6 = v5->f0xc0_32;
            v7 = *(uint64_u *)(*(uint64_u *)(v5->f0xd8_64 + v3) + 96);
            if (v6 != 0) {
                v8 = v5->f0xb8_64;
                v9 = *(uint32_u *)(((v8 == 0 ? (uint64_t)v5 + 176 : 0) | v8) + ((((int64_t)v6 - 1) & (int32_t)v7) << 2));
                v10 = (void *)v5->f0x78_64;
                v11 = v9;
                while (v11 != -1) {
                    v12 = v10 + (int64_t)v11 * 20;
                    if (*(uint64_u *)v12 != v7) goto continue_14097e671;
                    v13 = v12 == NULL ? 0 : (uint64_t)v12 + 8;
                    if (v13 == 0) break;
                    v14 = *(uint32_u *)v13;
                    goto L_b10;
                continue_14097e671:
                    v15 = *(uint32_u *)(v12 + 12);
                    v11 = v15;
                }
            }
            v14 = 0xffffffff;
        L_b10:
            if ((*(uint8_t *)(*(uint64_u *)(v5->f0x68_64 + ((int64_t)v14 << 3)) + 204) & 0x20) != 0) goto continue_b12;
        }
        sub_14099de10(*(uint64_u *)(a1->f0x80_64 + v3), a2, a3, a4);
    continue_b12:
        v16 = v4 + 1;
        v3 = v3 + 8;
        v4 = v16;
    } while (v4 < (int32_t)a1->f0x88_32);
    return;
}
