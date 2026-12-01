/* sub_14171f3e0 @ 0x14171f3e0
 * 549 bytes, 27 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171f55c sub_140002620
 *   0x14171f57e sub_14171d500
 *   0x14171f5d4 sub_14171d500
 *   0x14171f5dc sub_141720ed0
 *   0x14171f5f6 sub_141711240
 *   0x14171f603 sub_141711240
 * tail calls:
 *   memset
 *   memset
 * structure: 13 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206bc30 "zlib error"
 * globals:
 *   0x14206e0e0 g_14206e0e0 read|addr|indexed 1
 *   0x14206e0e8 g_14206e0e8 read|addr|indexed 1
 *   0x14206e0f0 g_14206e0f0 read|addr|indexed 1
 *   0x14206e0f8 g_14206e0f8 read|addr|indexed 1
 * interface:
 *   signature: void sub_14171f3e0(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171f3e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint8_t f0x15c_8;
    uint8_t _pad_0x15d[19];
    uint64_t f0x170_64;
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[32];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[12];
    uint64_t f0x1b8_64; /* struct s_14171d500_1 * */
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[44];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[12];
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[8];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[76];
    uint8_t f0x26c_8;
    uint8_t f0x26d_8;
    uint8_t _pad_0x26e[3];
    uint8_t f0x271_8;
    uint8_t _pad_0x272[2];
    uint8_t f0x274_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171f3e0_0) == 629, "");

struct s_14171d500_1; /* likely: accessed elsewhere (types.h) */

// 0x14171f3e0 sub_14171f3e0 (549 bytes)
// likely: that there is no result (heuristic)
void sub_14171f3e0(struct s_14171f3e0_0 *a1)
{
    uint8_t v1, v2, v8, v10, v11;
    uint32_t v3, v4, v5, v6, v7, v12, v13, v14;
    uint64_t v9, v15;

    a1->f0x20c_32 = a1->f0x20c_32 + 1;
    if (a1->f0x20c_32 < a1->f0x1f8_32) {
        return;
    }
    if (a1->f0x26c_8 != 0) {
        v1 = a1->f0x15c_8 & 2;
        a1->f0x20c_32 = 0;
        if (v1 == 0) {
            do {
                a1->f0x26d_8 = a1->f0x26d_8 + 1;
                v2 = a1->f0x26d_8;
                if (v2 > 6) goto L_b13;
                v3 = *(uint8_t *)(g_14206e0e8 + v2);
                v4 = *(uint8_t *)(g_14206e0f0 + v2);
                v5 = (a1->f0x1f0_32 - 1 + (v3 - *(uint8_t *)(g_14206e0e0 + v2))) / v3;
                v6 = *(uint8_t *)(g_14206e0f8 + v2);
                a1->f0x1fc_32 = v5;
                v7 = (a1->f0x1f4_32 - 1 + (v6 - v4)) / v6;
                a1->f0x1f8_32 = v7;
            } while (v5 == 0 || v7 == 0);
            v8 = v2;
        } else {
            a1->f0x26d_8 = a1->f0x26d_8 + 1;
            v8 = a1->f0x26d_8;
        }
        if (v8 <= 6) {
            v9 = a1->f0x218_64;
            if (v9 == 0) {
                return;
            }
            v10 = a1->f0x271_8;
            v11 = a1->f0x274_8;
            if (v10 * (uint32_t)v11 < 8) {
                memset(v9, 0, ((a1->f0x1f0_32 * (uint64_t)v10 * v11 + 7) >> 3) + 1) /* likely */; return;
            }
            memset(v9, 0, ((v10 * (uint64_t)v11) >> 3) * a1->f0x1f0_32 + 1) /* likely */; return;
        }
    }
    for (;;) {
    L_b13:
        v12 = (uint32_t)sub_140002620((void *)a1 + 352, 4);
        if (v12 != 0) break;
        if (a1->f0x178_32 == v12) {
            sub_14171d500(a1, a1->f0x1b8_64, a1->f0x1c0_32);
            a1->f0x170_64 = a1->f0x1b8_64;
            a1->f0x178_32 = a1->f0x1c0_32;
        }
    }
    if (v12 == 1) {
        v13 = a1->f0x178_32;
        v14 = a1->f0x1c0_32;
        if (v13 < v14) {
            sub_14171d500(a1, a1->f0x1b8_64, v14 - v13);
        }
        sub_141720ed0(a1);
        a1->f0x1a8_32 = 0;
        return;
    }
    v15 = a1->f0x180_64;
    if (v15 != 0) {
        sub_141711240(a1, v15) /* likely */;
        __trap("bp");
    }
    sub_141711240(a1, "zlib error") /* likely */;
    __trap("bp");
}
