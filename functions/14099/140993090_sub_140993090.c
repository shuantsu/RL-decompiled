/* sub_140993090 @ 0x140993090
 * 182 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409930a9 sub_14054ace0
 *   0x1409930b6 sub_14054ace0
 *   0x1409930c3 sub_14054ace0
 *   0x1409930d5 sub_14054aae0
 *   0x1409930e1 sub_140557810
 *   0x1409930fa (indirect)
 *   0x140993111 (indirect)
 *   0x140993128 (indirect)
 *   0x140993133 sub_1417096b8
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140993090(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_140993090_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_140993090_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993090_0) == 72, "");

struct s_140993090_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140993090_32) == 24, "");

// 0x140993090 sub_140993090 (182 bytes)
// likely: that there is no result (heuristic)
void sub_140993090(struct s_140993090_0 *a1)
{
    struct s_140993090_32 *v1;
    void *v2, *v3, *v4;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140993090_32 *)a1->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    sub_14054ace0(v1->f0x0_64);
    sub_14054ace0(*(uint64_u *)(a1->f0x40_64 + 8));
    sub_14054ace0(*(uint64_u *)(a1->f0x40_64 + 16));
    shadow_0 = 0;
    sub_14054aae0(&shadow_0);
    sub_140557810(&shadow_0, 0);
    v2 = *(ptr_u *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1) /* likely */;
    }
    v3 = *(ptr_u *)(a1->f0x40_64 + 8);
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1) /* likely */;
    }
    v4 = *(ptr_u *)(a1->f0x40_64 + 16);
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1) /* likely */;
    }
    sub_14038f780();
    a1->f0x40_64 = 0;
    return;
}
