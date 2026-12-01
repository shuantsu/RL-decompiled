/* sub_14166f8e0 @ 0x14166f8e0
 * 313 bytes, 23 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166f90d sub_141613380
 *   0x14166f918 sub_14165b0c0
 *   0x14166f928 sub_1413c5580
 *   0x14166f97e sub_1415f74c0
 *   0x14166f9c3 sub_1413c5580
 *   0x14166fa00 sub_1413c5580
 * tail calls:
 *   sub_1413c5580
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14166f8e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166f8e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_141613380_2 * */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[12];
            uint64_t f0x30_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f8e0_0) == 56, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166f8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f8e0_32) == 28, "");

struct s_14166f8e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f8e0_33) == 28, "");

struct s_14166f8e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14166f8e0_35 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f8e0_34) == 28, "");

struct s_14166f8e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f8e0_35) == 132, "");

// 0x14166f8e0 sub_14166f8e0 (313 bytes)
// likely: that there is no result (heuristic)
void sub_14166f8e0(struct s_14166f8e0_0 *a1, void *a2)
{
    struct s_141613380_2 *v1;
    struct s_14166f8e0_32 *v2;
    uint32_t v3, v13, v15, v16;
    uint64_t v4, v6, v8, v10;
    struct s_14166f8e0_33 *v5;
    struct s_14166f8e0_34 *v7, *v12, *v14;
    void *v9;
    struct s_14166f8e0_35 *v11;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_18, 1126, v1));
        v2 = (struct s_14166f8e0_32 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    if (a1->f0x20_32 == 0) {
        return;
    }
    v4 = a1->f0x18_64 + (a1->f0x20_64 << 3) - 8;
    v5 = *(ptr_u *)v4;
    if (v5 != NULL) {
        v5->f0x18_32 = v5->f0x18_32 + 1;
    }
    v6 = a1->f0x20_64;
    v7 = *(ptr_u *)v4;
    v8 = v6 - 1;
    sub_1415f74c0((void *)a1 + 24, a1->f0x30_64, v8);
    if (v8 > v6) {
        v9 = (void *)(a1->f0x18_64 + (v6 << 3));
        if (v8 != v6) {
            v10 = 0xffffffffffffffff;
            do {
                if (v9 != NULL) {
                    *(uint64_u *)v9 = 0;
                }
                v9 = v9 + 8;
                v10 = v10 - 1;
            } while (v10 != 0);
        }
    }
    if (v7 == NULL) {
        v11 = *(ptr_u *)(*(uint64_u *)a2 + 8);
        v11->f0x80_32 = v11->f0x80_32 + 1;
        v12 = *(ptr_u *)a2;
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_1413c5580(v12);
        }
        *(ptr_u *)a2 = (void *)v11 + 104;
    } else {
        v7->f0x18_32 = v7->f0x18_32 + 1;
        v14 = *(ptr_u *)a2;
        v15 = v14->f0x18_32;
        v14->f0x18_32 = v15 - 1;
        if (v15 == 1) {
            sub_1413c5580(v14);
        }
        *(ptr_u *)a2 = v7;
        v16 = v7->f0x18_32;
        v7->f0x18_32 = v16 - 1;
        if (v16 == 1) {
            sub_1413c5580(v7); return;
        }
    }
    return;
}
