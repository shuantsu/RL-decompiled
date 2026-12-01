/* sub_1416eaeb0 @ 0x1416eaeb0
 * 291 bytes, 23 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416eaf66 sub_1416e8fe0
 *   0x1416eaf9b sub_141700fb0
 *   0x1416eafb9 sub_141700ad0
 * structure: 11 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142061290 "unknown proxytype option given"
 * interface:
 *   signature: i32@rax sub_1416eaeb0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416eaeb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416e8fe0_0 * */
    uint8_t _pad_0x8[200];
    uint64_t f0xd0_64; /* pointer */
    uint8_t _pad_0xd8[16];
    uint64_t f0xe8_64; /* pointer */
    uint8_t _pad_0xf0[16];
    uint64_t f0x100_64; /* pointer */
    uint8_t _pad_0x108[44];
    uint32_t f0x134_32;
    uint64_t f0x138_64; /* pointer */
    uint64_t f0x140_64;
    uint8_t _pad_0x148[16];
    uint64_t f0x158_64; /* pointer */
    uint8_t _pad_0x160[8];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[24];
    uint32_t f0x184_32;
    uint32_t f0x188_32;
    uint16_t f0x18c_16;
    uint8_t _pad_0x18e[609];
    uint8_t f0x3ef_8;
    uint8_t f0x3f0_8;
    uint8_t _pad_0x3f1[1];
    uint8_t f0x3f2_8;
    uint8_t f0x3f3_8;
    uint8_t _pad_0x3f4[20];
    uint8_t f0x408_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416eaeb0_0) == 1033, "");

struct s_1416e8fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416eaeb0 sub_1416eaeb0 (291 bytes)
// likely: the result (heuristic)
int32_t sub_1416eaeb0(struct s_1416eaeb0_0 *a1, uint32_t a2)
{
    bool v1;
    void *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;

    if (a1->f0x3f3_8 == 0) {
        return 0;
    }
    v1 = a1->f0x3f2_8 == 0;
    if (v1) {
        if (a1->f0x3ef_8 == 0) {
            if (a2 != 1) {
                v2 = (void *)a1->f0xd0_64;
            } else {
                v2 = (void *)a1->f0xe8_64;
            }
        } else {
            v2 = (void *)a1->f0x100_64;
        }
    } else {
        v2 = (void *)a1->f0x158_64;
    }
    if (v1) {
        if (a2 != 1) {
            if (a1->f0x3f0_8 == 0) {
                v3 = a1->f0x184_32;
            } else {
                v3 = a1->f0x188_32;
            }
        } else {
            v3 = a1->f0x18c_16;
        }
    } else {
        v3 = a1->f0x168_32;
    }
    a1->f0x408_8 = 1;
    v4 = a1->f0x134_32;
    if (v4 != 4) {
        if (v4 != 5) {
            if (v4 == 6) goto L_1416eafad;
            if (v4 != 7) {
                sub_1416e8fe0(a1->f0x0_64, "unknown proxytype option given", v3, a2) /* likely */;
                a1->f0x408_8 = 0;
                return 7;
            }
        }
        v5 = sub_141700fb0(a1->f0x138_64, a1->f0x140_64, v2, (uint32_t)v3, a2, a1);
        a1->f0x408_8 = 0;
        return v5;
    }
L_1416eafad:
    v6 = sub_141700ad0(a1->f0x138_64, v2, v3, a2, a1);
    a1->f0x408_8 = 0;
    return v6;
}
