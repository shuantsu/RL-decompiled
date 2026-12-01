/* sub_14170ee00 @ 0x14170ee00
 * 237 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14170ee63 sub_14170eef0
 *   0x14170ee7d sub_14170e120
 *   0x14170ee8b sub_141716d20
 *   0x14170eeaa sub_14170e120
 *   0x14170eeb8 sub_141716d20
 *   0x14170eeca sub_141716d20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14170ee00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14170ee00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1072];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[8];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14170ee00_32) == 1096, "");

// 0x14170ee00 sub_14170ee00 (237 bytes)
// likely: that there is no result (heuristic)
void sub_14170ee00(void *a1, void *a2, void *a3)
{
    struct s_14170ee00_32 *v1, *v4, *v5;
    uint64_t v2, v3;

    if (a1 == NULL) {
        return;
    }
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x440_64;
    v3 = v1->f0x430_64;
    if (a2 == NULL) {
        v4 = NULL;
    } else {
        v4 = *(ptr_u *)a2;
    }
    if (a3 == NULL) {
        v5 = NULL;
    } else {
        v5 = *(ptr_u *)a3;
    }
    sub_14170eef0(v1, v4, v5);
    if (v4 != NULL) {
        sub_14170e120(v1, v4, 0x4000, 0xffffffff);
        sub_141716d20(v4, v2, v3);
        *(uint64_u *)a2 = 0;
        v4 = NULL;
    }
    if (v5 != NULL) {
        sub_14170e120(v1, v5, 0x4000, 0xffffffff);
        sub_141716d20(v5, v2, v3);
        *(ptr_u *)a3 = v4;
    }
    sub_141716d20(v1, v2, v3);
    *(ptr_u *)a1 = v4;
    return;
}
