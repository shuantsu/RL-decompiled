/* sub_1409c3c20 @ 0x1409c3c20
 * 113 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c3c29 sub_14096d970
 *   0x1409c3c54 (indirect)
 *   0x1409c3c6d (indirect)
 * tail calls:
 *   sub_140b01910
 *   sub_140b01910
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c3c20(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1409c3c20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140b01910_0 * */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3c20_0) == 168, "");

struct s_140b01910_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c3c20 sub_1409c3c20 (113 bytes)
// likely: that there is no result (heuristic)
void sub_1409c3c20(struct s_1409c3c20_0 *a1)
{
    void *v1;
    uint64_t v2;
    struct s_140b01910_0 *v3;

    v1 = (void *)sub_14096d970(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint64_u *)(*(uint64_u *)v1 + 1144);
    if (a1->f0xa0_32 == 0) {
        ((fn_t)v2)(v1, 1, 1, 0) /* likely */;
        v3 = (struct s_140b01910_0 *)a1->f0x98_64;
        a1->f0xa4_32 = 0;
        sub_140b01910(v3); return;
    }
    ((fn_t)v2)(v1, 2, 1, 0) /* likely */;
    sub_140b01910(a1->f0x98_64); return;
}
