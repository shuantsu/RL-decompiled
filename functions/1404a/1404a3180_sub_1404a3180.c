/* sub_1404a3180 @ 0x1404a3180
 * 364 bytes, 19 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a323c sub_14057a1e0
 *   0x1404a3255 sub_140565ac0
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1404a3180(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1404a3180_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140565ac0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3180_2) == 16, "");

struct s_1404a3180_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404a3180_0) == 76, "");

struct s_14057a1e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140565ac0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404a3180 sub_1404a3180 (364 bytes)
// likely: the result (heuristic)
int8_t sub_1404a3180(struct s_1404a3180_0 *a1, int32_t a2, struct s_1404a3180_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7, *v9, *v11;
    uint8_t v2;
    uint64_t v3, v5, v16, v17;
    int32_t v4, v8, v14;
    uint32_t v6, v10, v15;
    struct s_14057a1e0_0 *v12;
    struct s_140565ac0_0 *v13;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a3->f0x0_64;
        v4 = a1->f0x48_32;
        if (v4 != 0) {
            v5 = a1->f0x40_64;
            v6 = *(uint32_u *)(((v5 == 0 ? (uint64_t)a1 + 56 : 0) | v5) + ((((int64_t)v4 - 1) & a2) << 2));
            if (v6 != -1) {
                v7 = (void *)a1->f0x0_64;
                v8 = v6;
                for (;;) {
                    v9 = v7 + (int64_t)v8 * 24;
                    if (*(uint64_u *)v9 == v3) break;
                    v10 = *(uint32_u *)(v9 + 16);
                    if (v10 == -1) goto L_b16;
                    v8 = v10;
                }
                v2 = v8 != -1;
                if (v8 != -1) {
                    v11 = v9 + 8;
                    v12 = *(ptr_u *)v11;
                    if (v12 != NULL) {
                        sub_14057a1e0(v12);
                    }
                    *(uint64_u *)v9 = a3->f0x0_64;
                    v13 = (struct s_140565ac0_0 *)a3->f0x8_64;
                    *(ptr_u *)v11 = v13;
                    if (v13 != NULL) {
                        sub_140565ac0(v13);
                    }
                    v14 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v15 = 0xffffffff;
                    } else {
                        v15 = a1->f0x30_32;
                    }
                    *(uint32_u *)(a1->f0x0_64 + (int64_t)v14 * 24) = v15;
                    a1->f0x30_32 = v14;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v16 = a1->f0x20_64;
                    v17 = ((v16 == 0 ? (uint64_t)a1 + 16 : 0) | v16) + ((int64_t)(v14 / 32) << 2);
                    *(uint32_u *)v17 = *(uint32_u *)v17 & ~shl32(1, (uint8_t)((uint32_t)v14 & 0x1f));
                    *(uint32_u *)a4 = v8;
                }
            }
        }
    }
L_b16:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
