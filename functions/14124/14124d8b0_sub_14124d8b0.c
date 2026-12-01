/* sub_14124d8b0 @ 0x14124d8b0
 * source (likely, from 2 reporter calls): crypto\core_namemap.c:158-170
 * 245 bytes, 13 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124d8c0 __chkstk
 *   0x14124d8dc sub_1411ecbf0
 *   0x14124d8e9 sub_1411f1740
 *   0x14124d8f8 sub_1411eccb0
 *   0x14124d924 sub_1411e16d0
 *   0x14124d943 sub_1411f1270
 *   0x14124d94c sub_1411eccb0
 *   0x14124d98d sub_1411e1720
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ab50 "crypto\\core_namemap.c"
 * interface:
 *   signature: i64@rax sub_14124d8b0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14124d0a0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14124d8b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411eccb0_0 * */
    uint64_t f0x10_64; /* struct s_1411f1270_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124d8b0_0) == 24, "");

struct s_1411f1270_0; /* likely: accessed elsewhere (types.h) */

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x14124d8b0 sub_14124d8b0 (245 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14124d8b0(struct s_14124d8b0_0 *a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1;
    uint64_t v2, v6;
    int32_t v3;
    void *v4, *v5;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    __chkstk();
    local_28 = a2;
    local_18 = 0;
    if ((uint32_t)sub_1411ecbf0() == 0) {
        return NULL;
    }
    v1 = (uint32_t)sub_1411f1740(a1->f0x10_64);
    if (v1 == 0) {
        sub_1411eccb0(a1->f0x8_64);
        return NULL;
    }
    v2 = sub_1411e16d0((uint64_t)v1 << 3);
    local_20 = v2;
    if (v2 == 0) {
        sub_1411eccb0(a1->f0x8_64);
        return NULL;
    }
    sub_1411f1270(a1->f0x10_64, sub_14124ce70, &local_28) /* likely */;
    sub_1411eccb0(a1->f0x8_64);
    v3 = local_18;
    v4 = (void *)local_20;
    if (v3 < 1) {
        v5 = NULL;
        sub_1411e1720();
        return v5;
    }
    v5 = NULL;
    v6 = (uint32_t)v3;
    do {
        if (a3 == 0) {
            if (v5 == NULL) {
                v5 = *(ptr_u *)v4;
            }
        } else {
            a3 = a3 - 1;
        }
        v4 = v4 + 8;
        v6 = v6 - 1;
    } while (v6 != 0);
    sub_1411e1720();
    return v5;
}
