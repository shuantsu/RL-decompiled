/* sub_1415a27d0 @ 0x1415a27d0
 * 228 bytes, 12 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a2800 sub_141613380
 *   0x1415a280b sub_14165b0e0
 *   0x1415a2837 (indirect)
 *   0x1415a2889 sub_141613380
 *   0x1415a2894 sub_14165b0c0
 *   0x1415a28a4 sub_1413c5580
 * tail calls:
 *   sub_141653de0
 *   sub_141653de0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1415a27d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415a27d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415a27d0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141653de0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a27d0_2) == 104, "");

struct s_1415a27d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a27d0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a27d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a27d0_0) == 104, "");

struct s_1415a27d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a27d0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a27d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a27d0_33) == 228, "");

struct s_141653de0_1; /* likely: accessed elsewhere (types.h) */

struct s_1415a27d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a27d0_34) == 28, "");

// 0x1415a27d0 sub_1415a27d0 (228 bytes)
// likely: the result (heuristic)
uint64_t sub_1415a27d0(struct s_1415a27d0_0 *a1, uint64_t a2, struct s_1415a27d0_2 *a3, int32_t a4)
{
    struct s_1415a27d0_33 *v1;
    void *v2;
    uint64_t v3;
    struct s_141613380_2 *v4, *v5;
    struct s_1415a27d0_34 *v6;
    uint32_t v7;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = (struct s_1415a27d0_33 *)a1->f0x60_64;
        if (a4 >= 0 && a4 < (int32_t)v1->f0xe0_32) {
            if (a3->f0x60_64 == 0) {
                return (uint64_t)a1;
            }
            v2 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
            v3 = VCALL(v2, 5)(v2) /* likely */;
            if (v3 == 0) {
                return sub_141653de0(0, a3->f0x60_64, (uint32_t)a4);
            }
            return sub_141653de0(v3 - 72, a3->f0x60_64, (uint32_t)a4);
        }
        v4 = *(ptr_u *)(a1->f0x28_64 + 128);
        a1 = (struct s_1415a27d0_0 *)sub_14165b0c0(v4, sub_141613380(local_18, 2006, v4));
    } else {
        v5 = *(ptr_u *)(a1->f0x28_64 + 128);
        a1 = (struct s_1415a27d0_0 *)sub_14165b0e0(v5, sub_141613380(local_18, 2007, v5));
    }
    v6 = (struct s_1415a27d0_34 *)local_10;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 != 1) {
        return (uint64_t)a1;
    }
    a1 = (struct s_1415a27d0_0 *)sub_1413c5580(v6);
    return (uint64_t)a1;
}
