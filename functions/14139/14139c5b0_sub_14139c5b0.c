/* sub_14139c5b0 @ 0x14139c5b0
 * 714 bytes, 22 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139c603 sub_1413b52f0
 *   0x14139c619 sub_14137f310
 *   0x14139c633 sub_1413b52f0
 *   0x14139c647 sub_1413742b0
 *   0x14139c654 sub_1413b4bf0
 *   0x14139c67c sub_14137f310
 *   0x14139c68d sub_1413b9b90
 *   0x14139c6b2 (indirect)
 *   0x14139c6c3 sub_1413b52f0
 *   0x14139c6d9 sub_14137f310
 *   0x14139c6e4 sub_1413bcfb0
 *   0x14139c6fb sub_1413b52f0
 *   0x14139c710 sub_1413742b0
 *   0x14139c71d sub_1413b4bf0
 *   0x14139c745 sub_14137f310
 *   0x14139c753 sub_1413bcfb0
 *   0x14139c778 sub_1413bcfb0
 *   0x14139c790 sub_141375290
 *   0x14139c7a9 sub_14139d4d0
 *   0x14139c7d4 sub_141375290
 *   0x14139c800 (indirect)
 *   0x14139c823 (indirect)
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14139c5b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14139c5b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_14139c5b0_32 * */
    uint8_t _pad_0x40[984];
    uint64_t f0x418_64; /* struct s_1413b4bf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c5b0_0) == 1056, "");

struct s_14139c5b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[52];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[408];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c5b0_32) == 536, "");

struct s_1413b4bf0_0; /* likely: accessed elsewhere (types.h) */

struct s_14139c5b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139c5b0_33) == 56, "");

// 0x14139c5b0 sub_14139c5b0 (714 bytes)
// likely: that there is no result (heuristic)
void sub_14139c5b0(struct s_14139c5b0_0 *a1)
{
    struct s_1413b4bf0_0 *v1;
    uint32_t v2, v3, v7, v9, v12, v17, v24, v28, v30;
    uint64_t v4, v10, v13, v14, v15, v20;
    void *v5, *v6, *v8, *v19, *v21, *v22, *v23, *v25, *v26, *v27, *v29;
    struct s_14139c5b0_33 *v11, *v16, *v18;
    uint64_t local_78;
    uint64_t local_68;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint32_t local_38;

    if (*(uint64_u *)(a1->f0x38_64 + 528) != 0) {
        return;
    }
    v1 = (struct s_1413b4bf0_0 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = (uint32_t)sub_1413b52f0(v1);
    sub_14137f310();
    if (v2 != 0) {
        v3 = 0;
        do {
            v4 = sub_1413b52f0(v1);
            sub_1413742b0(&local_68, *(uint64_u *)(a1->f0x38_64 + 56));
            sub_1413b4bf0(v1, &local_68);
            local_78 = (local_68 & 0xfffffffffffffffc) + 12;
            sub_14137f310();
            sub_1413b9b90(a1->f0x38_64, &local_68, (uint32_t)v4);
            v5 = (void *)(local_68 & 0xfffffffffffffffc);
            v6 = v5 + 8;
            v7 = *(uint32_u *)v6;
            *(uint32_u *)v6 = v7 - 1;
            if (v7 == 1) {
                v8 = *(ptr_u *)&g_14251f348;
                VCALL(v8, 12)(v8, v5) /* likely */;
            }
            v9 = v3 + 1;
            v3 = v9;
        } while (v3 < v2);
    }
    v10 = sub_1413b52f0(v1);
    sub_14137f310();
    v11 = (struct s_14139c5b0_33 *)sub_1413bcfb0(a1->f0x38_64, 0);
    if ((uint32_t)v10 == 0) {
        v11->f0x14_32 = *(uint32_u *)(a1->f0x38_64 + 116) - v11->f0x10_32;
        return;
    }
    v12 = 0;
    v13 = 0;
    do {
        v14 = sub_1413b52f0(v1);
        sub_1413742b0(&local_58, *(uint64_u *)(a1->f0x38_64 + 56));
        sub_1413b4bf0(v1, &local_58);
        local_78 = (local_58 & 0xfffffffffffffffc) + 12;
        sub_14137f310();
        v15 = (uint32_t)(v13 + 1);
        v16 = (struct s_14139c5b0_33 *)sub_1413bcfb0(a1->f0x38_64, v15);
        if (v16 != NULL) {
            for (;;) {
                v17 = v16->f0x10_32;
                if ((uint32_t)v14 < v17) break;
                v11->f0x14_32 = v17;
                v15 = (uint32_t)v15 + 1;
                v13 = (uint32_t)v13 + 1;
                v18 = (struct s_14139c5b0_33 *)sub_1413bcfb0(a1->f0x38_64, v15);
                if (v18 == NULL) {
                    v11 = v16;
                    break;
                }
                v11 = v16;
                v16 = v18;
            }
        }
        sub_141375290(&local_48, &local_58, v11->f0x8_64);
        v19 = (void *)v11->f0x30_64;
        v20 = v11->f0x20_64 + 1;
        local_38 = v14;
        sub_14139d4d0((void *)v11 + 24, v19, v20);
        v21 = (void *)(v11->f0x18_64 + ((v11->f0x20_64 * 3 - 3) << 3));
        if (v21 != NULL) {
            sub_141375290(v21, &local_48, local_40);
            *(uint32_u *)(v21 + 16) = local_38;
        }
        v22 = (void *)(local_48 & 0xfffffffffffffffc);
        v23 = v22 + 8;
        v24 = *(uint32_u *)v23;
        *(uint32_u *)v23 = v24 - 1;
        if (v24 == 1) {
            v25 = *(ptr_u *)&g_14251f348;
            VCALL(v25, 12)(v25, v22) /* likely */;
        }
        v26 = (void *)(local_58 & 0xfffffffffffffffc);
        v27 = v26 + 8;
        v28 = *(uint32_u *)v27;
        *(uint32_u *)v27 = v28 - 1;
        if (v28 == 1) {
            v29 = *(ptr_u *)&g_14251f348;
            VCALL(v29, 12)(v29, v26) /* likely */;
        }
        v30 = v12 + 1;
        v12 = v30;
    } while (v12 < (uint32_t)v10);
    v11->f0x14_32 = *(uint32_u *)(a1->f0x38_64 + 116) - v11->f0x10_32;
    return;
}
