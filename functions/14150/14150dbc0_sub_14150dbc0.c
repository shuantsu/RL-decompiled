/* sub_14150dbc0 @ 0x14150dbc0
 * 161 bytes, 9 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150dbee sub_141466290
 *   0x14150dc18 (indirect)
 *   0x14150dc2b sub_1414d64f0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14150dbc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150dbc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dbc0_0) == 128, "");

struct s_14150dbc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150dbc0_2) == 128, "");

struct s_1414d64f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414d64f0_1; /* likely: accessed elsewhere (types.h) */

// 0x14150dbc0 sub_14150dbc0 (161 bytes)
// likely: that there is no result (heuristic)
void sub_14150dbc0(struct s_14150dbc0_0 *a1, void *a2, struct s_14150dbc0_2 *a3)
{
    uint64_t v1, v2, v3;
    struct s_1414d64f0_0 *v4;
    struct s_1414d64f0_0 *v5;

    sub_141466290((void *)a1 + 112, a3->f0x78_64);
    v1 = a1->f0x78_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        if (*(uint64_u *)(a3->f0x70_64 + v3) == 0) goto continue_b7;
        v4 = (struct s_1414d64f0_0 *)VCALL(a2, 10)(a2, 32, 0) /* likely */;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_1414d64f0_0 *)sub_1414d64f0(v4, *(uint64_u *)(a3->f0x70_64 + v3));
        }
        *(ptr_u *)(a1->f0x70_64 + v3) = v5;
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < v1);
    return;
}
