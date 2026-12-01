/* sub_1403609d0 @ 0x1403609d0
 * 193 bytes, 7 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140360a24 (indirect)
 *   0x140360a38 sub_14030ad50
 *   0x140360a43 sub_140303d60
 *   0x140360a69 sub_14030ad50
 *   0x140360a76 sub_140303d60
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1403609d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_0; /* likely: accessed elsewhere (types.h) */

struct s_1403609d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403609d0_1) == 48, "");

struct s_1403609d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403609d0_32) == 156, "");

// 0x1403609d0 sub_1403609d0 (193 bytes)
// likely: that there is no result (heuristic)
void sub_1403609d0(void *a1, struct s_1403609d0_1 *a2, struct s_140303d60_0 *a3)
{
    void *v1, *v3, *v6, *v7;
    uint64_t v2, v5;
    struct s_1403609d0_32 *v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint64_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint64_u *)v1;
    v3 = v1 + 8;
    a2->f0x28_64 = (uint64_t)v3;
    v4 = *(ptr_u *)v3;
    a2->f0x28_64 = (uint64_t)v1 + 16;
    if (v4 != NULL) {
        v5 = (int32_t)v4->f0x98_32 + (uint64_t)a1;
        if (*(uint64_u *)(v5 + 8) != 0) {
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                if ((uint32_t)VCALL(v6, 14)(v6, a2, a3, v1) /* likely */ == 0) {
                    v7 = a1 + (int32_t)v4->f0x98_32;
                    sub_14030ad50(a3);
                    sub_140303d60(a3, v7);
                    return;
                }
            }
        }
    }
    local_28 = v2 == 0 ? 0 : (uint64_t)a1;
    local_20 = v2;
    local_18 = 0;
    local_10 = 0;
    sub_14030ad50(a3);
    sub_140303d60(a3, &local_28);
    return;
}
