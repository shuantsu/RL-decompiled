/* sub_1415fe540 @ 0x1415fe540
 * 95 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415fe56c sub_141613380
 *   0x1415fe577 sub_14165b0c0
 *   0x1415fe58c sub_1413c5580
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415fe540(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415fe540_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415fe540_32 * */
    uint8_t _pad_0x30[32];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe540_0) == 84, "");

struct s_1415fe540_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe540_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415fe540_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415fe540_33) == 28, "");

// 0x1415fe540 sub_1415fe540 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1415fe540(struct s_1415fe540_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141613380_2 *v1;
    struct s_1415fe540_33 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 == 0 || a3 == 3) {
        a1->f0x50_32 = a3;
    } else {
        v1 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0c0(v1, sub_141613380(local_18, 1058, v1));
        v2 = (struct s_1415fe540_33 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
            return;
        }
    }
    return;
}
