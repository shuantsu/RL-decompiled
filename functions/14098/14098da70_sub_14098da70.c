/* sub_14098da70 @ 0x14098da70
 * 69 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098da85 sub_14086f180
 * tail calls:
 *   sub_1408669f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14098da70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14098da70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14098da70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_14098da70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098da70_0) == 624, "");

struct s_14098da70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[396];
    uint32_t f0x18c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098da70_32) == 400, "");

// 0x14098da70 sub_14098da70 (69 bytes)
void sub_14098da70(struct s_14098da70_0 *a1)
{
    struct s_14098da70_32 *v1;
    uint64_t v2;

    v1 = (struct s_14098da70_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    sub_14086f180(a1, v1);
    v2 = a1->f0x268_64 + 396;
    *(uint32_u *)v2 = *(uint32_u *)v2 & 0x7fffffff;
    sub_1408669f0(a1, a1->f0x268_64); return;
}
