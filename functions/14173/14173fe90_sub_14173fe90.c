/* sub_14173fe90 @ 0x14173fe90
 * 496 bytes, 20 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173fedd sub_141742550
 *   0x14173ff1b sub_141375370
 *   0x14173ff99 sub_141740160
 *   0x14173ffaf sub_1413743d0
 *   0x14174001f sub_141375370
 *   0x141740048 sub_1413743d0
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14173fe90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14173fe90_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14173fe90_33 * */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173fe90_2) == 16, "");

struct s_14173fe90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173fe90_32) == 16, "");

struct s_14173fe90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173fe90_33) == 24, "");

// 0x14173fe90 sub_14173fe90 (496 bytes)
// likely: that there is no result (heuristic)
void sub_14173fe90(void *a1, void *a2, struct s_14173fe90_2 *a3, uint64_t a4)
{
    struct s_14173fe90_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v10, v12, v13, v16, v18;
    void *v8, *v9, *v14, *v15, *v17;
    struct s_14173fe90_33 *v11, *v19, *v20;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141742550(a1, a2, v3, a2) /* likely */;
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141742550(a1, a2, v4, a2) /* likely */;
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + v6 * 40;
    v9 = v8 + 16;
    v10 = *(uint64_u *)v9;
    if (v10 == -2) {
        *(uint64_u *)v9 = 0xffffffffffffffff;
        v11 = (struct s_14173fe90_33 *)a3->f0x0_64;
        *(uint32_u *)(v8 + 24) = v11->f0x0_32;
        sub_141375370(v8 + 32, (void *)v11 + 8);
        *(uint64_u *)(v8 + 40) = v11->f0x10_64;
        *(uint64_u *)(v8 + 48) = *(uint64_u *)a3->f0x8_64;
        return;
    }
    v12 = v7->f0x8_64;
    v13 = v6;
    do {
        v13 = (v13 + 1) & v12;
    } while (*(uint64_u *)((void *)v7 + v13 * 40 + 16) != -2);
    v14 = (void *)v7 + (((v13 << 2) + 2 + v13) << 3);
    v15 = v8 + 40;
    v16 = *(uint64_u *)v15 & v12;
    if (v16 != v6) {
        v17 = (void *)v7 + (((v16 << 2) + 2 + v16) << 3);
        while (*(uint64_u *)v17 != v6) {
            v18 = *(uint64_u *)v17;
            v17 = (void *)v7 + (((v18 << 2) + 2 + v18) << 3);
        }
        if (v14 != NULL) {
            *(uint64_u *)v14 = v10;
            *(uint32_u *)(v14 + 8) = *(uint32_u *)(v8 + 24);
            sub_141375370(v14 + 16, v8 + 32);
            *(uint64_u *)(v14 + 24) = *(uint64_u *)v15;
            *(uint64_u *)(v14 + 32) = *(uint64_u *)(v8 + 48);
        }
        *(uint64_u *)v17 = v13;
        v19 = (struct s_14173fe90_33 *)a3->f0x0_64;
        *(uint32_u *)(v8 + 24) = v19->f0x0_32;
        sub_1413743d0(v8 + 32, (void *)v19 + 8);
        *(uint64_u *)v15 = v19->f0x10_64;
        *(uint64_u *)(v8 + 48) = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)v9 = 0xffffffffffffffff;
    } else {
        if (v14 != NULL) {
            sub_141740160(v14, v9);
        }
        v20 = (struct s_14173fe90_33 *)a3->f0x0_64;
        *(uint32_u *)(v8 + 24) = v20->f0x0_32;
        sub_1413743d0(v8 + 32, (void *)v20 + 8);
        *(uint64_u *)v15 = v20->f0x10_64;
        *(uint64_u *)(v8 + 48) = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)v9 = v13;
    }
    return;
}
