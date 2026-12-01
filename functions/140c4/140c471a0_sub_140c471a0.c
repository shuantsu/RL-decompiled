/* sub_140c471a0 @ 0x140c471a0
 * 468 bytes, 25 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c47243 _wcsicmp (import)
 *   0x140c472ab sub_14030ad50
 *   0x140c472be sub_140324820
 *   0x140c472d3 sub_140324820
 *   0x140c47306 sub_140bdb040
 * structure: 12 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i8@rax sub_140c471a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140be2d70_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140c471a0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c471a0_2) == 16, "");

struct s_140c471a0_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140c471a0_0) == 76, "");

// 0x140c471a0 sub_140c471a0 (468 bytes)
// likely: the result (heuristic)
int8_t sub_140c471a0(struct s_140c471a0_0 *a1, int32_t a2, struct s_140c471a0_2 *a3, void *a4, uint64_t a5)
{
    uint64_t rdi; // = rdi at entry
    void *v1, *v7, *v13, *v15;
    uint64_t v2, v4, v8, v9, v10, v12, v14, v16, v19, v20;
    int32_t v3, v6, v17;
    uint32_t v5, v18, v21;
    uint8_t v11;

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
                v7 = (void *)a1->f0x0_64;
                if (a3->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a3->f0x0_64;
                }
                v9 = v2 + (uint64_t)v7;
                if (*(uint32_u *)(v9 + 8) == 0) {
                    v10 = (uint64_t)&g_141a682c0;
                } else {
                    v10 = *(uint64_u *)v9;
                }
                if ((uint32_t)_wcsicmp(v10, v8) /* likely */ != 0) goto continue_140c4724d;
                v11 = v6 != -1;
                if (v6 == -1) {
                    v2 = v11;
                    goto L_b13;
                }
                v12 = v2 + a1->f0x0_64;
                sub_14030ad50(v12 + 56);
                *(uint64_u *)(v12 + 24) = 0;
                v13 = (void *)(v12 + 16);
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_140324820(v14) /* likely */;
                    *(uint64_u *)v13 = 0;
                }
                v15 = (void *)(v12 + 8);
                *(uint64_u *)v15 = 0;
                v16 = *(uint64_u *)v12;
                if (v16 != 0) {
                    sub_140324820(v16) /* likely */;
                }
                *(uint64_u *)v12 = 0;
                *(uint64_u *)v12 = a3->f0x0_64;
                a3->f0x0_64 = 0;
                *(uint32_u *)v15 = a3->f0x8_32;
                *(uint32_u *)(v12 + 12) = a3->f0xc_32;
                a3->f0x8_64 = 0;
                sub_140bdb040(v13, (void *)a3 + 16);
                v17 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v18 = 0xffffffff;
                } else {
                    v18 = a1->f0x30_32;
                }
                *(uint32_u *)((int64_t)v17 * 96 + a1->f0x0_64) = v18;
                a1->f0x30_32 = v17;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v19 = a1->f0x20_64;
                v20 = ((v19 == 0 ? (uint64_t)a1 + 16 : 0) | v19) + ((int64_t)(v17 / 32) << 2);
                *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v17 & 0x1f));
                *(uint32_u *)a4 = v6;
                v2 = v11;
                goto L_b13;
            continue_140c4724d:
                v21 = *(uint32_u *)(v2 + a1->f0x0_64 + 88);
                v6 = v21;
            }
        }
        v2 = (v2 & 0xffffffffffffff00) | 0;
    }
L_b13:
    if (v1 != NULL) {
        *(uint32_u *)v1 = (uint8_t)v2;
    }
    return v2;
}
