/* sub_1415a33b0 @ 0x1415a33b0
 * 177 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a33e8 (indirect)
 *   0x1415a3436 sub_141613380
 *   0x1415a3441 sub_14165b0c0
 *   0x1415a3451 sub_1413c5580
 * tail calls:
 *   sub_14165a800
 *   sub_14165a800
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a33b0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415a33b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415a33b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a33b0_33 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_1415a33b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a33b0_0) == 104, "");

struct s_1415a33b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[114];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a33b0_32) == 228, "");

struct s_1415a33b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a33b0_33) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a33b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a33b0_34) == 28, "");

// 0x1415a33b0 sub_1415a33b0 (177 bytes)
// likely: that there is no result (heuristic)
void sub_1415a33b0(struct s_1415a33b0_0 *a1, uint64_t a2, int32_t a3, int32_t a4)
{
    struct s_1415a33b0_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    struct s_141613380_2 *v5;
    struct s_1415a33b0_34 *v6;
    uint32_t v7;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_1415a33b0_32 *)a1->f0x60_64;
    if (a3 >= 0) {
        v2 = v1->f0xe0_32;
        if (a3 < v2) {
            if (a4 >= 0 && a4 < v2) {
                v3 = (void *)v1 + ((uint64_t)v1->f0x6d_8 << 2);
                v4 = VCALL(v3, 5)(v3, v1) /* likely */;
                if (v4 == 0) {
                    sub_14165a800(0, (uint32_t)a3, (uint32_t)a4); return;
                }
                sub_14165a800(v4 - 72, (uint32_t)a3, (uint32_t)a4); return;
            }
        }
    }
    v5 = *(ptr_u *)(a1->f0x28_64 + 128);
    sub_14165b0c0(v5, sub_141613380(local_18, 2006, v5));
    v6 = (struct s_1415a33b0_34 *)local_10;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
