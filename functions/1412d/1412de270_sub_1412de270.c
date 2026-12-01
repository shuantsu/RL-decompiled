/* sub_1412de270 @ 0x1412de270
 * source (likely, from 1 reporter call): crypto\modes\ocb128.c:113
 * 272 bytes, 11 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412de27a __chkstk
 *   0x1412de2d5 sub_1411e1760
 *   0x1412de341 sub_1412ddec0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc8f70 "crypto\\modes\\ocb128.c"
 * interface:
 *   signature: i64@rax sub_1412de270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412dd360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1412de270_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412de270_0) == 96, "");

// 0x1412de270 sub_1412de270 (272 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1412de270(struct s_1412de270_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7;
    void *v5, *v8, *v10, *v11;
    uint8_t v9;

    __chkstk();
    v1 = a1->f0x28_64;
    if (a2 <= v1) {
        return (void *)((a2 << 4) + a1->f0x58_64);
    }
    v2 = a1->f0x30_64;
    if (a2 >= v2) {
        v3 = ((a2 - v2 + 4) & 0xfffffffffffffffc) + v2;
        v4 = a1->f0x58_64;
        a1->f0x30_64 = v3;
        v5 = (void *)sub_1411e1760(v4, v3 << 4, "crypto\\modes\\ocb128.c", 113) /* likely */;
        if (v5 == NULL) {
            return v5;
        }
        a1->f0x58_64 = (uint64_t)v5;
    }
    if (v1 < a2) {
        v6 = v1 << 4;
        v7 = a2 - v1;
        do {
            v8 = (void *)(a1->f0x58_64 + v6);
            v9 = -(*(uint8_t *)v8 >> 7) & 0x87;
            sub_1412ddec0(v8, 1, v8 + 16);
            v10 = v8 + 31;
            *(uint8_t *)v10 = *(uint8_t *)v10 ^ v9;
            v6 = v6 + 16;
            v7 = v7 - 1;
        } while (v7 != 0);
        v1 = a2;
    }
    v11 = (void *)((a2 << 4) + a1->f0x58_64);
    a1->f0x28_64 = v1;
    return v11;
}
