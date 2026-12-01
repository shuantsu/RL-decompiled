/* sub_141457440 @ 0x141457440
 * 502 bytes, 28 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141457496 (indirect)
 *   0x1414574b9 (indirect)
 *   0x1414574d2 (indirect)
 *   0x141457510 sub_14139d430
 *   0x141457563 (indirect)
 *   0x141457596 (indirect)
 *   0x1414575b7 (indirect)
 *   0x1414575d0 sub_141457a00
 *   0x1414575e7 sub_141458310
 *   0x1414575f7 sub_141457dd0
 * tail calls:
 *   (through a pointer)
 * structure: 15 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141457440(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141457440_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141457440_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457440_1) == 16, "");

struct s_141457440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141457440_33 * */
    uint8_t _pad_0x18[992];
    uint64_t f0x3f8_64; /* struct s_141457440_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457440_0) == 1024, "");

struct s_141457440_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457440_32) == 32, "");

struct s_141457440_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457440_33) == 48, "");

struct s_141457440_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457440_34) == 32, "");

struct s_141457440_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457440_35) == 32, "");

struct s_141457440_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457440_36) == 16, "");

struct s_141457440_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457440_37) == 32, "");

struct s_141457440_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141457440_38) == 32, "");

struct s_141457a00_2; /* likely: accessed elsewhere (types.h) */

// 0x141457440 sub_141457440 (502 bytes)
// likely: that there is no result (heuristic)
void sub_141457440(struct s_141457440_0 *a1, struct s_141457440_1 *a2)
{
    uint32_t v1, v3, v15;
    uint64_t v2, v4, v10, v11, v12, v14, v16, v20;
    void *v5, *v7, *v8, *v13, *v17, *v19, *v21;
    int32_t v6, v18;
    struct s_141457440_36 *v9;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (a2->f0x8_64 == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v1 = 0;
        v3 = 0;
        do {
            v4 = v2 << 3;
            v5 = *(ptr_u *)(*(uint64_u *)(v4 + a2->f0x0_64) + 24);
            if (VCALL(v5, 11)(v5) /* likely */ != 0) goto continue_b6;
            v6 = *(uint32_u *)(a1->f0x10_64 + 44);
            if (v6 != 0) {
                v7 = *(ptr_u *)(*(uint64_u *)(v4 + a2->f0x0_64) + 24);
                if ((int32_t)VCALL(v7, 18)(v7) /* likely */ > v6) goto continue_b6;
            }
            v8 = *(ptr_u *)(*(uint64_u *)(v4 + a2->f0x0_64) + 24);
            v1 = v1 + (uint32_t)VCALL(v8, 18)(v8) /* likely */;
        continue_b6:
            v2 = v3 + 1;
            v3 = v2;
        } while (v2 < a2->f0x8_64);
    }
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    if (v1 != 0) {
        sub_14139d430(&local_38, &local_38, v1);
    }
    v9 = (struct s_141457440_36 *)a1->f0x3f8_64;
    if (v9 != NULL) {
        v10 = 0;
        v11 = v9->f0x8_64 + 1;
        do {
            v12 = v10 + a1->f0x3f8_64 + 16;
            if (*(uint64_u *)v12 != -2) {
                *(uint64_u *)v12 = 0xfffffffffffffffe;
            }
            v10 = v10 + 48;
            v11 = v11 - 1;
        } while (v11 != 0);
        v13 = *(ptr_u *)&g_14251f348;
        VCALL(v13, 12)(v13, a1->f0x3f8_64) /* likely */;
        a1->f0x3f8_64 = 0;
    }
    if (a2->f0x8_64 != 0) {
        v14 = 0;
        v15 = 0;
        do {
            v16 = v14 << 3;
            v17 = *(ptr_u *)(*(uint64_u *)(v16 + a2->f0x0_64) + 24);
            if (VCALL(v17, 11)(v17) /* likely */ != 0) goto continue_b22;
            v18 = *(uint32_u *)(a1->f0x10_64 + 44);
            if (v18 != 0) {
                v19 = *(ptr_u *)(*(uint64_u *)(v16 + a2->f0x0_64) + 24);
                if ((int32_t)VCALL(v19, 18)(v19) /* likely */ > v18) goto continue_b22;
            }
            sub_141457a00(a1, &local_38, *(uint64_u *)(v16 + a2->f0x0_64));
        continue_b22:
            v14 = v15 + 1;
            v15 = v14;
        } while (v14 < a2->f0x8_64);
    }
    sub_141457dd0(a1, &local_38, (uint32_t)sub_141458310(a1, &local_38));
    v20 = local_38;
    if (v20 == 0) {
        return;
    }
    v21 = *(ptr_u *)&g_14251f348;
    VCALL(v21, 12)(v21, v20) /* likely */; return;
}
