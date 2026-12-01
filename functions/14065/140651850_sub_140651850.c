/* sub_140651850 @ 0x140651850
 * 176 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14065188e sub_14094bd30
 *   0x1406518dc sub_140651360
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_140651850(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140651360_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_140651850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651850_0) == 648, "");

struct s_14094bd30_0; /* likely: accessed elsewhere (types.h) */

struct s_140651850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[528];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[140];
    uint64_t f0x2f8_64; /* struct s_140651850_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651850_32) == 768, "");

// 0x140651850 sub_140651850 (176 bytes)
// likely: the result (heuristic)
uint64_t sub_140651850(struct s_140651850_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    struct s_140651850_32 *v1, *v2;
    uint64_t v3;
    uint64_t local_18;
    uint32_t local_10;

    if (a2 == 0 || a1->f0x280_64 == 0) {
        return 0;
    }
    v1 = (struct s_140651850_32 *)sub_14094bd30(*(uint64_u *)&g_1424ffc98);
    if (v1 == NULL) {
        return 0;
    }
    v2 = NULL;
    do {
        if (v1->f0x50_64 == a2) {
            v1->f0x268_32 = v1->f0x268_32 | 2;
            v2 = v1;
        }
        v1 = (struct s_140651850_32 *)v1->f0x2f8_64;
    } while (v1 != NULL);
    if (v2 != NULL) {
        local_18 = (uint64_t)v1;
        local_10 = (uint32_t)(uint64_t)v1;
        v3 = sub_140651360(a1, &local_18, v2, a3, a4, a5);
        return v3;
    }
    return 0;
}
