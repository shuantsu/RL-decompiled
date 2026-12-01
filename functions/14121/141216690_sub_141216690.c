/* sub_141216690 @ 0x141216690
 * source (likely, from 1 reporter call): crypto\params.c:1099
 * 209 bytes, 20 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412166ab __chkstk
 *   0x141216719 sub_1411e16d0
 *   0x141216738 memcpy (import)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f845e0 "crypto\\params.c"
 * interface:
 *   signature: i32@rax sub_141216690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141216690_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141216690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141216690_0) == 32, "");

// 0x141216690 sub_141216690 (209 bytes)
// likely: the result (heuristic)
int32_t sub_141216690(struct s_141216690_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v5;

    v1 = a5;
    __chkstk();
    if ((a2 == NULL && a4 == NULL) || a1 == NULL || a1->f0x8_32 != v1) {
        return 0;
    }
    v2 = a1->f0x18_64;
    if (v1 == 4 || v2 == 0) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = v3 + v2;
    if (a4 != NULL) {
        *(uint64_u *)a4 = v2;
    }
    if (a1->f0x10_64 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        return 1;
    }
    if (*(uint64_u *)a2 == 0) {
        v5 = sub_1411e16d0(v4);
        if (v5 == 0) {
            return 0;
        }
        *(uint64_u *)a2 = v5;
        *(uint64_u *)a3 = v4;
    }
    if (*(uint64_u *)a3 < v2) {
        return 0;
    }
    memcpy(*(uint64_u *)a2, a1->f0x10_64, v2) /* likely */;
    return 1;
}
