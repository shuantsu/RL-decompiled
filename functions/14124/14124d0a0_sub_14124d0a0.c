/* sub_14124d0a0 @ 0x14124d0a0
 * source (likely, from 4 reporter calls): crypto\core_namemap.c:57-255
 * 255 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d0b6 __chkstk
 *   0x14124d0d0 sub_14124d1a0
 *   0x14124d0f2 sub_1411e1a00
 *   0x14124d112 sub_1411edc60
 *   0x14124d141 sub_1411f14a0
 *   0x14124d14a sub_140ce9a60
 *   0x14124d168 sub_1411e1720
 *   0x14124d17d sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ab50 "crypto\\core_namemap.c"
 * interface:
 *   signature: i64@rax sub_14124d0a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124d0a0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14124d0a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140ce9a60_0 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d0a0_0) == 28, "");

struct s_14124d0a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d0a0_32) == 12, "");

struct s_140ce9a60_0; /* likely: accessed elsewhere (types.h) */

// 0x14124d0a0 sub_14124d0a0 (255 bytes)
// likely: the result (heuristic)
uint64_t sub_14124d0a0(struct s_14124d0a0_0 *a1, int32_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3;
    struct s_14124d0a0_32 *v2;
    int32_t v4;
    uint32_t v5;

    __chkstk();
    v1 = sub_14124d1a0(a1, a3, a4);
    if ((uint32_t)v1 != 0) {
        return v1;
    }
    v2 = (struct s_14124d0a0_32 *)sub_1411e1a00((uint32_t)(v1 + 16));
    if (v2 == NULL) {
        sub_1411e1720();
        return 0;
    }
    v3 = sub_1411edc60(a3, a4, "crypto\\core_namemap.c", 255) /* likely */;
    v2->f0x0_64 = v3;
    if (v3 != 0) {
        if (a2 == 0) {
            v4 = a1->f0x18_32;
            a1->f0x18_32 = v4 + 1;
            v5 = (int64_t)v4 + 1;
        } else {
            v5 = a2;
        }
        v2->f0x8_32 = v5;
        sub_1411f14a0(a1->f0x10_64, v2);
        if ((uint32_t)sub_140ce9a60(a1->f0x10_64) == 0) {
            return v2->f0x8_32;
        }
    }
    sub_1411e1720();
    sub_1411e1720();
    return 0;
}
