/* sub_14159c340 @ 0x14159c340
 * 193 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14159c36d sub_141613380
 *   0x14159c378 sub_14165b0e0
 *   0x14159c388 sub_1413c5580
 *   0x14159c3a7 sub_14145e270
 *   0x14159c3c9 sub_141613380
 *   0x14159c3d4 sub_14165ad20
 *   0x14159c3e4 sub_1413c5580
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14159c340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14159c340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14159c340_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c340_0) == 104, "");

struct s_14159c340_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c340_2) == 104, "");

struct s_14159c340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c340_32) == 136, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14159c340_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c340_33) == 28, "");

struct s_14159c340_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14159c340_34) == 28, "");

// 0x14159c340 sub_14159c340 (193 bytes)
// likely: that there is no result (heuristic)
void sub_14159c340(struct s_14159c340_0 *a1, void *a2, struct s_14159c340_2 *a3)
{
    int64_t v1;
    struct s_141613380_2 *v2, *v5;
    struct s_14159c340_34 *v3;
    uint32_t v4, v7;
    struct s_14159c340_33 *v6;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a3 != NULL) {
        v1 = sub_14145e270(a1->f0x60_64 + 216, a3->f0x60_64);
        if (v1 > -1) {
            *(uint32_u *)a2 = v1;
        } else {
            v2 = *(ptr_u *)(a1->f0x28_64 + 128);
            sub_14165ad20(v2, sub_141613380(local_18, 2025, v2));
            v3 = (struct s_14159c340_34 *)local_10;
            v4 = v3->f0x18_32;
            v3->f0x18_32 = v4 - 1;
            if (v4 == 1) {
                sub_1413c5580(v3);
                return;
            }
        }
    } else {
        v5 = *(ptr_u *)(a1->f0x28_64 + 128);
        sub_14165b0e0(v5, sub_141613380(local_18, 2007, v5));
        v6 = (struct s_14159c340_33 *)local_10;
        v7 = v6->f0x18_32;
        v6->f0x18_32 = v7 - 1;
        if (v7 == 1) {
            sub_1413c5580(v6);
            return;
        }
    }
    return;
}
