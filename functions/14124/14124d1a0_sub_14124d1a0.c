/* sub_14124d1a0 @ 0x14124d1a0
 * source (likely, from 2 reporter calls): crypto\core_namemap.c:179-184
 * 136 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d1a7 __chkstk
 *   0x14124d1cb sub_1411edc60
 *   0x14124d1f4 sub_1411f1750
 *   0x14124d20e sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ab50 "crypto\\core_namemap.c"
 * interface:
 *   signature: i64@rax sub_14124d1a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124d0a0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14124d1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1411f1750_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d1a0_0) == 24, "");

struct s_1411f1750_0; /* likely: accessed elsewhere (types.h) */

struct s_14124d1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d1a0_32) == 12, "");

// 0x14124d1a0 sub_14124d1a0 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_14124d1a0(struct s_14124d1a0_0 *a1, void *a2, uint64_t a3)
{
    void *v1;
    struct s_1411f1750_0 *v2;
    struct s_14124d1a0_32 *v3;
    uint32_t v4;
    uint64_t local_18;
    uint32_t local_10;

    __chkstk();
    v1 = (void *)sub_1411edc60(a2, a3, "crypto\\core_namemap.c", 179) /* likely */;
    local_18 = (uint64_t)v1;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1411f1750_0 *)a1->f0x10_64;
    local_10 = 0;
    v3 = (struct s_14124d1a0_32 *)sub_1411f1750(v2, &local_18) /* likely */;
    sub_1411e1720();
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x8_32;
    }
    return v4;
}
