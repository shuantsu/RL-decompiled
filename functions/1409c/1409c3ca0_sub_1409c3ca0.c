/* sub_1409c3ca0 @ 0x1409c3ca0
 * 125 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c3cb5 sub_14096d970
 *   0x1409c3ce0 (indirect)
 *   0x1409c3cf9 (indirect)
 * tail calls:
 *   sub_140b01910
 *   sub_140b01910
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409c3ca0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14074e560_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_1409c3ca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_1409c3ca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3ca0_0) == 528, "");

struct s_1409c3ca0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64; /* struct s_140b01910_0 * */
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c3ca0_32) == 168, "");

struct s_140b01910_0; /* likely: accessed elsewhere (types.h) */

// 0x1409c3ca0 sub_1409c3ca0 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1409c3ca0(struct s_1409c3ca0_0 *a1)
{
    struct s_1409c3ca0_32 *v1;
    void *v2;
    uint64_t v3;
    struct s_140b01910_0 *v4;

    v1 = (struct s_1409c3ca0_32 *)a1->f0x208_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_14096d970(v1);
    if (v2 != NULL) {
        v3 = *(uint64_u *)(*(uint64_u *)v2 + 1144);
        if (v1->f0xa0_32 == 0) {
            ((fn_t)v3)(v2, 1, 1, 0) /* likely */;
            v4 = (struct s_140b01910_0 *)v1->f0x98_64;
            v1->f0xa4_32 = 0;
            sub_140b01910(v4); return;
        }
        ((fn_t)v3)(v2, 2, 1, 0) /* likely */;
        sub_140b01910(v1->f0x98_64); return;
    }
    return;
}
