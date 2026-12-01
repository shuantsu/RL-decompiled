/* sub_1412e8300 @ 0x1412e8300
 * 219 bytes, 6 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412e831b __chkstk
 *   0x1412e8352 memcpy (import)
 *   0x1412e8361 sub_1412e58f0
 *   0x1412e8390 sub_1412e58f0
 *   0x1412e83af memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412e8300(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412e58f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1412e8300_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412e8300_0) == 232, "");

// 0x1412e8300 sub_1412e8300 (219 bytes)
// likely: the result (heuristic)
int32_t sub_1412e8300(struct s_1412e8300_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v5;
    void *v3;
    uint32_t v4;

    __chkstk();
    v1 = a1->f0xe0_64;
    v2 = 128 - v1;
    if (a3 > v2) {
        if (v1 != 0) {
            v3 = (void *)a1 + 96;
            memcpy(v3 + v1, a2, v2) /* likely */;
            sub_1412e58f0(a1, v3, 128);
            a1->f0xe0_64 = 0;
            a3 = a3 - v2;
            a2 = a2 + v2;
            v1 = 0;
        }
        if (a3 >= 129) {
            v4 = (uint32_t)a3 & 0x7f;
            v5 = v4 != 0 ? (uint64_t)v4 : 128;
            sub_1412e58f0(a1, a2, a3 - v5);
            a3 = v5;
            v1 = a1->f0xe0_64;
        }
    }
    memcpy((void *)a1 + 96 + v1) /* likely */;
    a1->f0xe0_64 = a1->f0xe0_64 + a3;
    return 1;
}
