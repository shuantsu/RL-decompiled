/* sub_14171bc10 @ 0x14171bc10
 * 526 bytes, 31 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171bc5f sub_1417117f0
 *   0x14171bca6 sub_14170deb0
 *   0x14171bd3d sub_141716dc0
 *   0x14171bd55 sub_141716b50
 *   0x14171bd63 sub_14170d780
 *   0x14171bd83 (indirect)
 *   0x14171bd9a sub_14170deb0
 *   0x14171bdb7 sub_1417181a0
 *   0x14171bdc6 sub_141716d90
 *   0x14171bdf8 sub_1417111a0
 *   0x14171be08 sub_1417111a0
 *   0x14171be18 sub_1417111a0
 * tail calls:
 *   sub_141718920
 *   sub_141718920
 *   sub_141718920
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206d610 "No space in chunk cache for unknown chunk"
 *   0x14206d640 "unknown critical chunk"
 *   0x14206d658 "error in user chunk"
 * interface:
 *   signature: void sub_14171bc10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171bc10_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[340];
            uint32_t f0x154_32;
            uint32_t f0x158_32;
            uint8_t _pad_0x15c[180];
            uint8_t f0x210_8;
            uint8_t _pad_0x211[1];
            uint8_t f0x212_8;
            uint8_t f0x213_8;
            uint8_t _pad_0x214[500];
            uint64_t f0x408_64;
            uint8_t _pad_0x410[100];
            uint32_t f0x474_32;
            uint8_t _pad_0x478[8];
            uint8_t f0x480_8;
            uint8_t f0x481_8;
            uint8_t f0x482_8;
            uint8_t f0x483_8;
            uint8_t f0x484_8;
            uint8_t _pad_0x485[3];
            uint64_t f0x488_64; /* struct s_140008300_1 * */
            uint64_t f0x490_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[528];
            uint32_t f0x210_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171bc10_0) == 1176, "");

struct s_1417181a0_1; /* likely: accessed elsewhere (types.h) */

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x14171bc10 sub_14171bc10 (526 bytes)
// likely: that there is no result (heuristic)
void sub_14171bc10(struct s_14171bc10_0 *a1, struct s_1417181a0_1 *a2, uint32_t a3)
{
    uint32_t v1, v3, v4, v8;
    uint64_t v2, v6;
    struct s_140008300_1 *v5;
    int32_t v7;

    v1 = a1->f0x474_32;
    v2 = a3;
    if (v1 != 0) {
        if (v1 == 1) {
            sub_141718920(a1, a3); return;
        }
        a1->f0x474_32 = v1 - 1;
        if (v1 == 2) {
            sub_1417117f0(a1, "No space in chunk cache for unknown chunk");
            sub_141718920(a1, a3); return;
        }
    }
    v3 = a1->f0x154_32;
    if (((uint8_t)v3 & 4) != 0 && a1->f0x210_32 != 0x49444154) {
        a1->f0x154_32 = v3 | 8;
    }
    v4 = a1->f0x210_32;
    if (!((v4 >> 29) & 1)) {
        if ((uint32_t)sub_14170deb0(a1, v4) != 3 && a1->f0x408_64 == 0) {
            sub_1417111a0(a1, "unknown critical chunk");
            __trap("bp");
        }
    }
    if ((a1->f0x158_32 & 0x8000) != 0 || a1->f0x408_64 != 0) {
        a1->f0x480_8 = a1->f0x213_8;
        a1->f0x481_8 = a1->f0x212_8;
        a1->f0x482_8 = (uint8_t)(a1->f0x210_32 >> 8);
        a1->f0x483_8 = a1->f0x210_8;
        a1->f0x484_8 = 0;
        a1->f0x490_64 = v2;
        if (a3 != 0) {
            v5 = (struct s_140008300_1 *)sub_141716dc0(a1, v2);
            a1->f0x488_64 = (uint64_t)v5;
            sub_141716b50(a1);
            sub_14170d780(a1, v5, v2);
        } else {
            a1->f0x488_64 = 0;
        }
        v6 = a1->f0x408_64;
        if (v6 == 0) {
            sub_1417181a0(a1, a2, (void *)a1 + 1152, 1);
        } else {
            v7 = (uint32_t)((fn_t)v6)(a1, (void *)a1 + 1152) /* likely */;
            if (v7 < 0) {
                sub_1417111a0(a1, "error in user chunk");
                __trap("bp");
            }
            if (v7 == 0) {
                v8 = a1->f0x210_32;
                if (!((v8 >> 29) & 1)) {
                    if ((uint32_t)sub_14170deb0(a1, v8) != 3) {
                        sub_1417111a0(a1, "unknown critical chunk");
                        __trap("bp");
                    }
                }
                sub_1417181a0(a1, a2, (void *)a1 + 1152, 1);
            }
        }
        sub_141716d90(a1, a1->f0x488_64);
        a1->f0x488_64 = 0;
        v2 = 0;
    }
    sub_141718920(a1, (uint32_t)v2); return;
}
