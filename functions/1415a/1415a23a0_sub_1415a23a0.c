/* sub_1415a23a0 @ 0x1415a23a0
 * 138 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415a23bb sub_14159c5b0
 *   0x1415a23dd sub_141613380
 *   0x1415a23e8 sub_14165ad20
 *   0x1415a23f8 sub_1413c5580
 *   0x1415a2415 sub_1413a4030
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415a23a0(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_1415a23a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415a23a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a23a0_0) == 48, "");

struct s_1413a4030_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a23a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a23a0_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415a23a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a23a0_33) == 28, "");

// 0x1415a23a0 sub_1415a23a0 (138 bytes)
// likely: that there is no result (heuristic)
void sub_1415a23a0(struct s_1415a23a0_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1413a4030_0 *v1;
    struct s_141613380_2 *v2;
    struct s_1415a23a0_33 *v3;
    uint32_t v4;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_1413a4030_0 *)sub_14159c5b0(a1, a1);
    if (v1 != NULL) {
        sub_1413a4030(v1, a3, a4);
    } else {
        v2 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v2, sub_141613380(local_18, 2015, v2));
        v3 = (struct s_1415a23a0_33 *)local_10;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
            return;
        }
    }
    return;
}
