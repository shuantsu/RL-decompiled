/* sub_14159c130 @ 0x14159c130
 * 263 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159c15d (indirect)
 *   0x14159c175 sub_1416396c0
 *   0x14159c19c sub_141613380
 *   0x14159c1a7 sub_14165b0c0
 *   0x14159c1b7 sub_1413c5580
 *   0x14159c1fc sub_141543270
 *   0x14159c222 sub_141543270
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159c130(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415986c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14159c130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159c130_34 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14159c130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c130_0) == 104, "");

struct s_14159c130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c130_32) == 110, "");

struct s_1416396c0_0; /* likely: accessed elsewhere (types.h) */

struct s_14159c130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c130_33) == 36, "");

struct s_14159c130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c130_34) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159c130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c130_35) == 28, "");

// 0x14159c130 sub_14159c130 (263 bytes)
// likely: that there is no result (heuristic)
void sub_14159c130(struct s_14159c130_0 *a1, void *a2, uint32_t a3)
{
    struct s_14159c130_32 *v1;
    struct s_1416396c0_0 *v2;
    void *v3;
    uint64_t v4;
    struct s_14159c130_33 *v5, *v6;
    uint32_t v7, v10, v11;
    struct s_141613380_2 *v8;
    struct s_14159c130_35 *v9;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_14159c130_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
        v4 = VCALL(v3, 5)(v3, v1) /* likely */;
        if (v4 == 0) {
            v2 = NULL;
        } else {
            v2 = (struct s_1416396c0_0 *)(v4 - 72);
        }
    }
    sub_1416396c0(v2, &shadow_0, a3);
    v5 = (struct s_14159c130_33 *)shadow_0;
    if (v5 != NULL) {
        if ((void *)&shadow_0 != a2) {
            v5->f0x20_32 = v5->f0x20_32 + 1;
            v5->f0x20_32 = v5->f0x20_32 & 0x8fbfffff;
            v6 = *(ptr_u *)a2;
            if (v6 != NULL) {
                if (((uint8_t)(uint64_t)v6 & 1) == 0) {
                    v7 = v6->f0x20_32;
                    if ((v7 & 0x3fffff) != 0) {
                        v6->f0x20_32 = v7 - 1;
                        sub_141543270(v6);
                    }
                } else {
                    *(ptr_u *)a2 = (void *)v6 - 1;
                }
            }
            v5 = (struct s_14159c130_33 *)shadow_0;
            *(ptr_u *)a2 = v5;
        }
    } else {
        v8 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0c0(v8, sub_141613380(local_18, 2006, v8));
        v9 = (struct s_14159c130_35 *)local_10;
        v10 = v9->f0x18_32;
        v9->f0x18_32 = v10 - 1;
        if (v10 == 1) {
            sub_1413c5580(v9);
        }
        v5 = (struct s_14159c130_33 *)shadow_0;
    }
    if (v5 != NULL && ((uint8_t)(uint64_t)v5 & 1) == 0) {
        v11 = v5->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            v5->f0x20_32 = v11 - 1;
            sub_141543270(v5);
        }
    }
    return;
}
