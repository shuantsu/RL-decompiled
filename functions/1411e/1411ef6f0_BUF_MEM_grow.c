/* BUF_MEM_grow @ 0x1411ef6f0
 * name: BUF_MEM_grow (string, likely)
 * source (likely, from 3 reporter calls): crypto\buffer\buffer.c:90-99
 * name from strings (likely, unique): "BUF_MEM_grow" in crypto\buffer\buffer.c:90-99
 * 342 bytes, 13 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ef6fb __chkstk
 *   0x1411ef72b memset (import)
 *   0x1411ef74a sub_1411f1920
 *   0x1411ef762 sub_1411f1a40
 *   0x1411ef773 sub_1411f1b40
 *   0x1411ef7b1 sub_1411efb10
 *   0x1411ef7c9 sub_1411e1760
 *   0x1411ef7d6 sub_1411f1920
 *   0x1411ef7ee sub_1411f1a40
 *   0x1411ef7ff sub_1411f1b40
 *   0x1411ef82b memset (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f66190 "crypto\\buffer\\buffer.c"
 *   0x141f661b8 "BUF_MEM_grow"
 * interface:
 *   signature: i64@rax BUF_MEM_grow(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ef680_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411ef6f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ef6f0_0) == 25, "");

// 0x1411ef6f0 BUF_MEM_grow (342 bytes)
// likely: the result (heuristic)
uint64_t BUF_MEM_grow(struct s_1411ef6f0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    __chkstk();
    v1 = a1->f0x0_64;
    if (v1 >= a2) {
        a1->f0x0_64 = a2;
        return a2;
    }
    if (a1->f0x10_64 < a2) {
        if (a2 >= 0x5ffffffd) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\buffer\\buffer.c", 90, "BUF_MEM_grow");
            sub_1411f1b40(7, 0xc0100, 0) /* likely */;
            return 0;
        }
        v2 = ((a2 + 3) / 3) << 2;
        if ((a1->f0x18_8 & 1) == 0) {
            v3 = sub_1411e1760(a1->f0x8_64, v2, "crypto\\buffer\\buffer.c", 97) /* likely */;
        } else {
            v3 = sub_1411efb10(a1, v2);
        }
        if (v3 != 0) {
            a1->f0x8_64 = v3;
            v4 = a2 - a1->f0x0_64;
            v5 = v3 + a1->f0x0_64;
            a1->f0x10_64 = v2;
            memset(v5, 0, v4) /* likely */;
            a1->f0x0_64 = a2;
            return a2;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\buffer\\buffer.c", 99, "BUF_MEM_grow");
        sub_1411f1b40(7, 0xc0100, 0) /* likely */;
        return 0;
    }
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        memset(v6 + v1, 0, a2 - v1) /* likely */;
    }
    a1->f0x0_64 = a2;
    return a2;
}
