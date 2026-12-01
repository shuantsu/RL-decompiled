/* sub_14159b500 @ 0x14159b500
 * 159 bytes, 5 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159b51b sub_14159c5b0
 *   0x14159b540 sub_141613380
 *   0x14159b54b sub_14165ad20
 *   0x14159b55b sub_1413c5580
 *   0x14159b58a sub_1413a2c20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159b500(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141595220_0 (likely: the first parameter of 31 functions, structs.tsv)
 */
struct s_14159b500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159b500_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b500_0) == 48, "");

struct s_1413a2c20_0; /* likely: accessed elsewhere (types.h) */

struct s_14159b500_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b500_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159b500_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159b500_33) == 28, "");

// 0x14159b500 sub_14159b500 (159 bytes)
// likely: that there is no result (heuristic)
void sub_14159b500(struct s_14159b500_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_1413a2c20_0 *v1;
    struct s_141613380_2 *v2;
    struct s_14159b500_33 *v3;
    uint32_t v4;
    uint32_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;

    v1 = (struct s_1413a2c20_0 *)sub_14159c5b0(a1, a1);
    if (v1 != NULL) {
        local_28 = a5;
        local_20 = a3;
        local_1c = a4;
        sub_1413a2c20(v1, &local_20, &local_28);
    } else {
        v2 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v2, sub_141613380(&local_20, 2015, v2));
        v3 = (struct s_14159b500_33 *)local_18;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
            return;
        }
    }
    return;
}
