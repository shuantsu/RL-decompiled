/* sub_141717b00 @ 0x141717b00
 * 446 bytes, 17 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141717b3c sub_141716e20
 *   0x141717b84 memcpy (import)
 *   0x141717b93 sub_141716d90
 *   0x141717bd4 lstrlenA (import)
 *   0x141717be5 sub_141716e20
 *   0x141717bfc sub_1417117f0
 *   0x141717c0d memcpy (import)
 *   0x141717c1f sub_141716e20
 *   0x141717c3a sub_1417117f0
 *   0x141717c45 sub_141716d90
 *   0x141717c61 memcpy (import)
 * tail calls:
 *   sub_1417117f0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c450 "No memory for sPLT palettes"
 *   0x14206c470 "Out of memory while processing sPLT chunk"
 * interface:
 *   signature: void sub_141717b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_1417117f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141717b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[216];
    uint32_t f0xe4_32;
    uint8_t _pad_0xe8[40];
    uint64_t f0x110_64; /* pointer */
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141717b00_1) == 284, "");

// 0x141717b00 sub_141717b00 (446 bytes)
// likely: that there is no result (heuristic)
void sub_141717b00(struct s_1417117f0_0 *a1, struct s_141717b00_1 *a2, void *a3, int32_t a4)
{
    int64_t v1, v4;
    void *v2, *v3, *v5;
    uint64_t v6, v7, v8, v9;

    if (a1 == NULL) {
        return;
    }
    v1 = a4;
    if (a2 == NULL) {
        return;
    }
    v2 = (void *)sub_141716e20(a1, (uint64_t)(a2->f0x118_32 + a4) << 5);
    if (v2 == NULL) {
        sub_1417117f0(a1, "No memory for sPLT palettes"); return;
    }
    memcpy(v2, a2->f0x110_64, (uint64_t)a2->f0x118_32 << 5) /* likely */;
    sub_141716d90(a1, a2->f0x110_64);
    a2->f0x110_64 = 0;
    if (a4 >= 1) {
        v3 = a3 + 24;
        v4 = 0;
        do {
            v5 = v3 - 24;
            v6 = ((a2->f0x118_32 + (uint64_t)v4) << 5) + (uint64_t)v2;
            v7 = (int32_t)((uint32_t)lstrlenA(*(uint64_u *)v5) /* likely */ + 1);
            v8 = sub_141716e20(a1, v7);
            *(uint64_u *)v6 = v8;
            if (v8 != 0) {
                memcpy(v8, *(uint64_u *)v5, v7) /* likely */;
                v9 = sub_141716e20(a1, (int64_t)*(int32_u *)v3 * 10);
                *(uint64_u *)(v6 + 16) = v9;
                if (v9 != 0) {
                    memcpy(v9, *(uint64_u *)(v3 - 8), (int64_t)*(int32_u *)v3 * 10) /* likely */;
                    *(uint32_u *)(v6 + 24) = *(uint32_u *)v3;
                    *(uint8_t *)(v6 + 8) = *(uint8_t *)(v3 - 16);
                } else {
                    sub_1417117f0(a1, "Out of memory while processing sPLT chunk");
                    sub_141716d90(a1, *(uint64_u *)v6);
                    *(uint64_u *)v6 = 0;
                }
            } else {
                sub_1417117f0(a1, "Out of memory while processing sPLT chunk");
            }
            v4 = v4 + 1;
            v3 = v3 + 32;
        } while (v4 < v1);
        v1 = (uint32_t)a4;
    }
    a2->f0x118_32 = a2->f0x118_32 + (uint32_t)v1;
    a2->f0x8_32 = a2->f0x8_32 | 0x2000;
    a2->f0xe4_32 = a2->f0xe4_32 | 0x20;
    a2->f0x110_64 = (uint64_t)v2;
    return;
}
