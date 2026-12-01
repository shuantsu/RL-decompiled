/* sub_1414ca5b0 @ 0x1414ca5b0
 * 564 bytes, 20 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414ca605 sub_141537960
 *   0x1414ca65b sub_1414dff00
 *   0x1414ca6a8 sub_1414ccaa0
 *   0x1414ca6f1 sub_1414d8850
 *   0x1414ca76c sub_1414dff00
 *   0x1414ca7b8 sub_1414d8850
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414ca5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414ca5b0_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64; /* struct s_1414d64f0_1 * */
            uint64_t f0x20_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca5b0_2) == 40, "");

struct s_1414ca5b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ca5b0_32) == 16, "");

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414ca5b0 sub_1414ca5b0 (564 bytes)
// likely: that there is no result (heuristic)
void sub_1414ca5b0(void *a1, uint64_t a2, struct s_1414ca5b0_2 *a3, uint64_t a4)
{
    struct s_1414ca5b0_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v8, v10, v11, v12, v13, v17;
    void *v9, *v14, *v15, *v16, *v18, *v19, *v20;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141537960(a1, a2, v3) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141537960(a1, a2, v4) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (v6 << 6) + (uint64_t)v7;
    v9 = (void *)(v8 + 16);
    v10 = *(uint64_u *)v9;
    if (v10 != -2) {
        v11 = v7->f0x8_64;
        v12 = v6;
        do {
            v12 = (v12 + 1) & v11;
            v13 = v12 << 6;
        } while (*(uint64_u *)((void *)v7 + v13 + 16) != -2);
        v14 = (void *)v7 + 16;
        v15 = v14 + v13;
        v16 = (void *)(v8 + 24);
        v17 = *(uint64_u *)v16;
        if (v17 != v6) {
            v18 = v14 + (v17 << 6);
            while (*(uint64_u *)v18 != v6) {
                v18 = v14 + (*(uint64_u *)v18 << 6);
            }
            if (v15 != NULL) {
                *(uint64_u *)v15 = v10;
                v19 = v15 + 40;
                *(uint64_u *)(v15 + 8) = *(uint64_u *)v16;
                *(uint128_u *)(v15 + 16) = *(uint128_u *)(v8 + 32);
                *(uint32_u *)(v15 + 32) = *(uint32_u *)(v8 + 48);
                *(uint64_u *)v19 = 0;
                *(uint64_u *)(v15 + 48) = 0;
                *(uint64_u *)(v15 + 56) = 0;
                sub_1414dff00(v19, *(uint64_u *)(v8 + 56), *(uint64_u *)(v8 + 64));
            }
            *(uint64_u *)v18 = v12;
            *(uint32_u *)(v8 + 32) = a3->f0x0_32;
            *(uint32_u *)(v8 + 36) = a3->f0x4_32;
            *(uint32_u *)(v8 + 40) = a3->f0x8_32;
            *(uint8_t *)(v8 + 44) = a3->f0xc_8;
            *(uint8_t *)(v8 + 48) = a3->f0x10_8;
            *(uint8_t *)(v8 + 49) = a3->f0x11_8;
            *(uint8_t *)(v8 + 50) = a3->f0x12_8;
            *(uint8_t *)(v8 + 51) = a3->f0x13_8;
            sub_1414d8850(v8 + 56, (void *)a3 + 24);
            *(uint64_u *)v9 = 0xffffffffffffffff;
        } else {
            if (v15 != NULL) {
                sub_1414ccaa0(v15, v9);
            }
            *(uint32_u *)(v8 + 32) = a3->f0x0_32;
            *(uint32_u *)(v8 + 36) = a3->f0x4_32;
            *(uint32_u *)(v8 + 40) = a3->f0x8_32;
            *(uint8_t *)(v8 + 44) = a3->f0xc_8;
            *(uint8_t *)(v8 + 48) = a3->f0x10_8;
            *(uint8_t *)(v8 + 49) = a3->f0x11_8;
            *(uint8_t *)(v8 + 50) = a3->f0x12_8;
            *(uint8_t *)(v8 + 51) = a3->f0x13_8;
            sub_1414d8850(v8 + 56, (void *)a3 + 24);
            *(uint64_u *)v9 = v12;
        }
    } else {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v20 = (void *)(v8 + 56);
        *(uint128_u *)(v8 + 32) = *(uint128_u *)a3;
        *(uint32_u *)(v8 + 48) = a3->f0x10_32;
        *(uint64_u *)v20 = 0;
        *(uint64_u *)(v8 + 64) = 0;
        *(uint64_u *)(v8 + 72) = 0;
        sub_1414dff00(v20, a3->f0x18_64, a3->f0x20_64);
    }
    *(uint64_u *)(v8 + 24) = v6;
    return;
}
