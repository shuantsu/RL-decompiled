/* sub_140426a80 @ 0x140426a80
 * 442 bytes, 25 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140426b8e sub_140411bf0
 *   0x140426b99 sub_140411510
 * structure: 9 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140426a80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140414510_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140426a80_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140426a80_0) == 76, "");

struct s_140426a80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140426a80_2) == 64, "");

// 0x140426a80 sub_140426a80 (442 bytes)
// likely: the result (heuristic)
int8_t sub_140426a80(struct s_140426a80_0 *a1, int32_t a2, struct s_140426a80_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v6, *v9;
    uint8_t v2;
    int32_t v3, v8, v10;
    uint64_t v4, v7, v12, v13;
    uint32_t v5, v11, v14;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = (void *)a1->f0x0_64;
            v7 = a3->f0x0_64;
            v8 = v5;
            while (v8 != -1) {
                v9 = v6 + (int64_t)v8 * 80;
                if (*(uint64_u *)v9 != v7 || *(uint64_u *)(v9 + 8) != a3->f0x8_64 || *(uint64_u *)(v9 + 16) != a3->f0x10_64 || *(uint64_u *)(v9 + 24) != a3->f0x18_64 || *(uint64_u *)(v9 + 32) != a3->f0x20_64 || *(uint64_u *)(v9 + 40) != a3->f0x28_64) goto continue_140426b5d;
                if (*(uint64_u *)(v9 + 48) != a3->f0x30_64 || *(uint64_u *)(v9 + 56) != a3->f0x38_64) goto continue_140426b5d;
                v2 = v8 != -1;
                if (v8 == -1) goto L_b19;
                sub_140411bf0(v9);
                sub_140411510(v9, a3);
                v10 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v11 = 0xffffffff;
                } else {
                    v11 = a1->f0x30_32;
                }
                *(uint32_u *)(a1->f0x0_64 + (int64_t)v10 * 80) = v11;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                a1->f0x30_32 = v10;
                v12 = a1->f0x20_64;
                v13 = ((v12 == 0 ? (uint64_t)a1 + 16 : 0) | v12) + ((int64_t)(v10 / 32) << 2);
                *(uint32_u *)v13 = *(uint32_u *)v13 & ~shl32(1, (uint8_t)((uint32_t)v10 & 0x1f));
                *(uint32_u *)a4 = v8;
                goto L_b19;
            continue_140426b5d:
                v14 = *(uint32_u *)(v9 + 72);
                v8 = v14;
            }
        }
    L_b19:;
    }
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
