/* sub_1411f5400 @ 0x1411f5400
 * 166 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f540b __chkstk
 *   0x1411f544e sub_140278d80
 *   0x1411f5456 sub_14124a010
 *   0x1411f5461 sub_1411f31e0
 *   0x1411f5476 sub_1412044e0
 * tail calls:
 *   EVP_CIPHER_CTX_ctrl
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f5400(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1411f5400_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411f5400_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5400_0) == 8, "");

struct s_1411f4bb0_3; /* likely: accessed elsewhere (types.h) */

struct s_1411f5400_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f5400_32) == 20, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f5400 sub_1411f5400 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f5400(struct s_1411f5400_0 *a1, struct s_1411f4bb0_3 *a2)
{
    struct s_1411f5400_32 *v1;
    void *v2;
    int32_t v3;

    __chkstk();
    v1 = (struct s_1411f5400_32 *)a1->f0x0_64;
    if ((v1->f0x10_32 & 0x200) != 0) {
        return EVP_CIPHER_CTX_ctrl(a1, 6, 0, a2);
    }
    if (v1 != NULL) {
        v2 = (void *)sub_14124a010(sub_140278d80(v1));
    } else {
        v2 = NULL;
    }
    v3 = (uint32_t)sub_1411f31e0(a1);
    if (v3 >= 1) {
        if ((int32_t)sub_1412044e0(v2, a2, (int64_t)v3, 0) /* likely */ >= 1) {
            return 1;
        }
    }
    return 0;
}
