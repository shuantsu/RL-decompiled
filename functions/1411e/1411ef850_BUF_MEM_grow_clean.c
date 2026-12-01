/* BUF_MEM_grow_clean @ 0x1411ef850
 * name: BUF_MEM_grow_clean (string, likely)
 * source (likely, from 2 reporter calls): crypto\buffer\buffer.c:128-137
 * name from strings (likely, unique): "BUF_MEM_grow_clean" in crypto\buffer\buffer.c:128-137
 * 391 bytes, 14 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ef85b __chkstk
 *   0x1411ef886 memset (import)
 *   0x1411ef8b4 memset (import)
 *   0x1411ef8d3 sub_1411f1920
 *   0x1411ef8eb sub_1411f1a40
 *   0x1411ef8fc sub_1411f1b40
 *   0x1411ef93a sub_1411efb10
 *   0x1411ef95a sub_1411e18a0
 *   0x1411ef967 sub_1411f1920
 *   0x1411ef97f sub_1411f1a40
 *   0x1411ef990 sub_1411f1b40
 *   0x1411ef9bc memset (import)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f66190 "crypto\\buffer\\buffer.c"
 *   0x141f661c8 "BUF_MEM_grow_clean"
 * interface:
 *   signature: i64@rax BUF_MEM_grow_clean(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411ef680_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411ef850_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ef850_0) == 25, "");

// 0x1411ef850 BUF_MEM_grow_clean (391 bytes)
// likely: the result (heuristic)
uint64_t BUF_MEM_grow_clean(struct s_1411ef850_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;

    __chkstk();
    v1 = a1->f0x0_64;
    if (v1 >= a2) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            memset(v2 + a2, 0, v1 - a2) /* likely */;
        }
        a1->f0x0_64 = a2;
        return a2;
    }
    v3 = a1->f0x10_64;
    if (v3 >= a2) {
        memset(a1->f0x8_64 + v1, 0, a2 - v1) /* likely */;
        a1->f0x0_64 = a2;
        return a2;
    }
    if (a2 >= 0x5ffffffd) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\buffer\\buffer.c", 128, "BUF_MEM_grow_clean");
        sub_1411f1b40(7, 0xc0100, 0) /* likely */;
        return 0;
    }
    v4 = ((a2 + 3) / 3) << 2;
    if ((a1->f0x18_8 & 1) == 0) {
        v5 = sub_1411e18a0(a1->f0x8_64, v3, v4, "crypto\\buffer\\buffer.c", 135) /* likely */;
    } else {
        v5 = sub_1411efb10(a1, v4);
    }
    if (v5 != 0) {
        a1->f0x8_64 = v5;
        v6 = a2 - a1->f0x0_64;
        v7 = v5 + a1->f0x0_64;
        a1->f0x10_64 = v4;
        memset(v7, 0, v6) /* likely */;
        a1->f0x0_64 = a2;
        return a2;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\buffer\\buffer.c", 137, "BUF_MEM_grow_clean");
    sub_1411f1b40(7, 0xc0100, 0) /* likely */;
    return 0;
}
