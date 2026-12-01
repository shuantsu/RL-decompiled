/* sub_1414f06f0 @ 0x1414f06f0
 * 469 bytes, 37 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f0784 (indirect)
 *   0x1414f07f2 sub_1413c4fb0
 *   0x1414f07f9 sub_1413c4da0
 *   0x1414f0810 sub_1413c5580
 *   0x1414f0823 sub_1413c5580
 *   0x1414f0848 (indirect)
 *   0x1414f085a (indirect)
 *   0x1414f0891 sub_14150d260
 *   0x1414f08ab sub_1413c5580
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420211c0 "Invalid path '%s'"
 * interface:
 *   signature: i64@rax sub_1414f06f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414f06f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f06f0_16 * */
    uint64_t f0xe8_64; /* struct s_1414f06f0_33 * */
    uint8_t _pad_0xf0[142];
    uint8_t f0x17e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_0) == 383, "");

struct s_1414f06f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_32) == 36, "");

struct s_1414f06f0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[101];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_16) == 110, "");

struct s_1414f06f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f06f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_33) == 48, "");

struct s_1414f06f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414f06f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_34) == 32, "");

struct s_1414f06f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64; /* struct s_1414f06f0_36 * */
    uint8_t _pad_0x140[1240];
    uint64_t f0x618_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_35) == 1568, "");

struct s_1414f06f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_36) == 28, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f06f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_37) == 28, "");

struct s_1414f06f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_38) == 28, "");

struct s_1414f06f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_39) == 36, "");

struct s_1414f06f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f06f0_40) == 28, "");

// 0x1414f06f0 sub_1414f06f0 (469 bytes)
// likely: the result (heuristic)
void *sub_1414f06f0(struct s_1414f06f0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1414f06f0_32 *v1;
    void *v2, *v6, *v8, *v15, *v16;
    struct s_1414f06f0_16 *v3;
    struct s_1414f06f0_36 *v4;
    uint8_t v5, v7;
    struct s_1413c4fb0_0 *v9;
    bool v10;
    struct s_1414f06f0_37 *v11;
    struct s_1414f06f0_38 *v12;
    uint32_t v13, v14, v18;
    struct s_1414f06f0_40 *v17;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = *(ptr_u *)a2;
    if (v1->f0x20_32 == 0) {
        if ((a1->f0x17e_8 & 2) == 0) {
            return (void *)a1->f0xe0_64;
        }
        return NULL;
    }
    v2 = (void *)v1->f0x0_64;
    v3 = (struct s_1414f06f0_16 *)a1->f0xe0_64;
    v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 312);
    shadow_1 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    if (*(uint8_t *)v2 == 47) {
        v3 = (struct s_1414f06f0_16 *)VCALL(v3, 69)(v3, 0) /* likely */;
        v2 = v2 + 1;
    }
    v5 = 1;
    for (;;) {
        if (*(uint8_t *)v2 == 0) {
            v6 = NULL;
        } else {
            v6 = v2;
            for (;;) {
                v7 = *(uint8_t *)v6;
                if (v7 != 46) {
                    if (v7 == 47) break;
                    v8 = v6;
                } else {
                    v8 = v6 + 1;
                    if (*(uint8_t *)v8 != 46) break;
                }
                v6 = v8 + 1;
                if (*(uint8_t *)v6 == 0) {
                    v6 = NULL;
                    break;
                }
            }
        }
        if (v6 == v2) {
            if ((a3 & 4) != 0) break;
            sub_14150d260(a1, "Invalid path '%s'", *(uint64_u *)*(uint64_u *)a2) /* likely */;
            break;
        }
        v9 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1560);
        v10 = v6 == NULL;
        if (v10) {
            v11 = (struct s_1414f06f0_37 *)sub_1413c4da0(v9, v2);
        } else {
            v11 = (struct s_1414f06f0_37 *)sub_1413c4fb0(v9, v2, v6 - (uint64_t)v2);
        }
        v11->f0x18_32 = v11->f0x18_32 + 2;
        v12 = (struct s_1414f06f0_38 *)shadow_1;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
        shadow_1 = (uint64_t)v11;
        v14 = v11->f0x18_32;
        v11->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_1413c5580(v11);
        }
        if (*(uint32_u *)(shadow_1 + 32) != 0) {
            if (v3 != NULL) {
                v15 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
                v16 = (void *)VCALL(v15, 1)(v15) /* likely */;
            } else {
                v16 = NULL;
            }
            v3 = (struct s_1414f06f0_16 *)VCALL(v16, 26)(v16, &shadow_1, v5) /* likely */;
        }
        if (v3 == NULL || v10) break;
        v2 = v6 + 1;
        v5 = 0;
    }
    v17 = (struct s_1414f06f0_40 *)shadow_1;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
    }
    return (void *)v3;
}
