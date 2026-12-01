/* sub_141608970 @ 0x141608970
 * 119 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141608996 sub_141613380
 *   0x1416089a1 sub_14165ad20
 *   0x1416089b6 sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141608970(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141608970_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_141608970_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608970_2) == 104, "");

struct s_141608970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141608970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608970_0) == 48, "");

struct s_141608970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608970_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141608970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608970_33) == 28, "");

struct s_141608970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141608970_34) == 256, "");

// 0x141608970 sub_141608970 (119 bytes)
// likely: that there is no result (heuristic)
void sub_141608970(struct s_141608970_0 *a1, uint64_t a2, struct s_141608970_2 *a3, uint8_t a4)
{
    struct s_141608970_34 *v1;
    struct s_141613380_2 *v2;
    struct s_141608970_33 *v3;
    uint32_t v4;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = (struct s_141608970_34 *)a3->f0x60_64;
        if (a4 == 0) {
            v1->f0xfc_32 = v1->f0xfc_32 | 0x800;
            return;
        }
        v1->f0xfc_32 = v1->f0xfc_32 & 0xfffff7ff;
    } else {
        v2 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165ad20(v2, sub_141613380(local_18, 1507, v2));
        v3 = (struct s_141608970_33 *)local_10;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
            return;
        }
    }
    return;
}
