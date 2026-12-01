/* sub_1412ea150 @ 0x1412ea150
 * 207 bytes, 6 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ea16b __chkstk
 *   0x1412ea19f memcpy (import)
 *   0x1412ea1ae sub_1412e83e0
 *   0x1412ea1da sub_1412e83e0
 *   0x1412ea1f6 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ea150(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e83e0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412ea150_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ea150_0) == 120, "");

struct s_1412e83e0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412ea150 sub_1412ea150 (207 bytes)
// likely: the result (heuristic)
int32_t sub_1412ea150(struct s_1412ea150_0 *a1, struct s_1412e83e0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4;

    __chkstk();
    v1 = a1->f0x70_64;
    v2 = 64 - v1;
    if (a3 > v2) {
        if (v1 != 0) {
            v3 = (void *)a1 + 48;
            memcpy(v3 + v1, a2, v2) /* likely */;
            sub_1412e83e0(a1, v3, 64);
            a1->f0x70_64 = 0;
            a3 = a3 - v2;
            a2 = (void *)a2 + v2;
            v1 = 0;
        }
        if (a3 >= 65) {
            v4 = (uint32_t)a3 & 0x3f;
            v5 = v4 != 0 ? (uint64_t)v4 : 64;
            sub_1412e83e0(a1, a2, a3 - v5);
            a3 = v5;
            v1 = a1->f0x70_64;
        }
    }
    memcpy((void *)a1 + 48 + v1) /* likely */;
    a1->f0x70_64 = a1->f0x70_64 + a3;
    return 1;
}
