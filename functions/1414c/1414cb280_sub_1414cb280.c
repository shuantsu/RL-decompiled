/* sub_1414cb280 @ 0x1414cb280
 * 426 bytes, 22 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cb2cd sub_141537160
 *   0x1414cb361 sub_1414cc990
 *   0x1414cb36d sub_1414d8a70
 *   0x1414cb3c8 sub_1414cc990
 *   0x1414cb3e4 sub_1413c5580
 *   0x1414cb3f8 sub_1414e0210
 *   0x1414cb405 sub_1414d8df0
 * tail calls:
 *   sub_1414cca10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414cb280(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cb280_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414e0210_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb280_2) == 16, "");

struct s_1414cb280_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb280_32) == 16, "");

struct s_1414cb280_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb280_33) == 32, "");

struct s_1414cb280_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb280_34) == 28, "");

struct s_1414cb280_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb280_35) == 28, "");

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

// 0x1414cb280 sub_1414cb280 (426 bytes)
// likely: that there is no result (heuristic)
void sub_1414cb280(void *a1, void *a2, struct s_1414cb280_2 *a3, uint64_t a4)
{
    struct s_1414cb280_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v11, v12, v15, v17;
    void *v8, *v9, *v13, *v14, *v16;
    struct s_1414cb280_34 *v18;
    struct s_1414cb280_35 *v19;
    uint32_t v20;
    struct s_1414e0210_1 *v21;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141537160(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141537160(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 72;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 == -2) {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        sub_1414cca10(v8 + 24, a3); return;
    }
    v11 = v7->f0x8_64;
    v12 = v6;
    do {
        v12 = (v12 + 1) & v11;
    } while (*(uint64_u *)((void *)v7 + v12 * 72 + 16) != -2);
    v13 = (void *)v7 + (((v12 << 3) + 2 + v12) << 3);
    v14 = v8 + 24;
    v15 = *(uint32_u *)(*(uint64_u *)v14 + 28) & v11;
    if (v15 != v6) {
        v16 = (void *)v7 + (((v15 << 3) + 2 + v15) << 3);
        while (*(uint64_u *)v16 != v6) {
            v17 = *(uint64_u *)v16;
            v16 = (void *)v7 + (((v17 << 3) + 2 + v17) << 3);
        }
        if (v13 != NULL) {
            *(uint64_u *)v13 = v10;
            sub_1414cc990(v13 + 8, v14);
        }
        *(uint64_u *)v16 = v12;
        v18 = *(ptr_u *)a3->f0x0_64;
        v18->f0x18_32 = v18->f0x18_32 + 1;
        v19 = *(ptr_u *)v14;
        v20 = v19->f0x18_32;
        v19->f0x18_32 = v20 - 1;
        if (v20 == 1) {
            sub_1413c5580(v19);
        }
        *(ptr_u *)v14 = v18;
        v21 = (struct s_1414e0210_1 *)a3->f0x8_64;
        sub_1414e0210(v8 + 32, v21);
        sub_1414d8df0(v8 + 56, (void *)v21 + 24);
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        if (v13 != NULL) {
            *(uint64_u *)v13 = v10;
            sub_1414cc990(v13 + 8, v14);
        }
        sub_1414d8a70(v14, a3);
        *(uint64_u *)v9 = v12;
    }
    return;
}
