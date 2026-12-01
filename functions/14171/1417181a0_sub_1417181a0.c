/* sub_1417181a0 @ 0x1417181a0
 * 377 bytes, 18 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417181e6 sub_141716e20
 *   0x141718230 memcpy (import)
 *   0x14171823f sub_141716d90
 *   0x1417182a0 sub_141716e20
 *   0x1417182b8 sub_1417117f0
 *   0x1417182d1 memcpy (import)
 * tail calls:
 *   sub_1417117f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c4a0 "Out of memory while processing unknown chunk"
 * interface:
 *   signature: void sub_1417181a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417181a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417181a0_0) == 341, "");

struct s_1417181a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417181a0_1) == 244, "");

// 0x1417181a0 sub_1417181a0 (377 bytes)
// likely: that there is no result (heuristic)
void sub_1417181a0(struct s_1417181a0_0 *a1, struct s_1417181a0_1 *a2, void *a3, int32_t a4)
{
    void *v1, *v2, *v5;
    int64_t v3;
    uint64_t v4, v6, v7;

    if (a1 == NULL) {
        return;
    }
    if (a2 == NULL || a4 == 0) {
        return;
    }
    v1 = (void *)sub_141716e20(a1, (int64_t)(int32_t)(a2->f0xf0_32 + a4) << 5);
    if (v1 == NULL) {
        sub_1417117f0(a1, "Out of memory while processing unknown chunk"); return;
    }
    memcpy(v1, a2->f0xe8_64, (int64_t)(int32_t)a2->f0xf0_32 << 5) /* likely */;
    sub_141716d90(a1, a2->f0xe8_64);
    a2->f0xe8_64 = 0;
    if (a4 >= 1) {
        v2 = a3 + 16;
        v3 = 0;
        do {
            v4 = (((int32_t)a2->f0xf0_32 + v3) << 5) + (uint64_t)v1;
            *(uint32_u *)v4 = *(uint32_u *)(v2 - 16);
            *(uint8_t *)(v4 + 4) = 0;
            v5 = (void *)(v4 + 16);
            *(uint64_u *)v5 = *(uint64_u *)v2;
            *(uint8_t *)(v4 + 24) = a1->f0x154_8;
            v6 = *(uint64_u *)v2;
            if (v6 != 0) {
                v7 = sub_141716e20(a1, v6);
                *(uint64_u *)(v4 + 8) = v7;
                if (v7 != 0) {
                    memcpy(v7, *(uint64_u *)(v2 - 8), *(uint64_u *)v2) /* likely */;
                } else {
                    sub_1417117f0(a1, "Out of memory while processing unknown chunk");
                    *(uint64_u *)v5 = 0;
                }
            } else {
                *(uint64_u *)(v4 + 8) = v6;
            }
            v3 = v3 + 1;
            v2 = v2 + 32;
        } while (v3 < a4);
    }
    a2->f0xf0_32 = a2->f0xf0_32 + a4;
    a2->f0xe4_32 = a2->f0xe4_32 | 0x200;
    a2->f0xe8_64 = (uint64_t)v1;
    return;
}
