/* sub_140852f50 @ 0x140852f50
 * 133 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140852f6a sub_14170e6f0
 *   0x140852f89 sub_1402d7bd0
 *   0x140852fa6 sub_140324c10
 * tail calls:
 *   memcpy
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140852f50(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170e6f0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14170e6f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140852f50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140852f50_32) == 32, "");

// 0x140852f50 sub_140852f50 (133 bytes)
// likely: that there is no result (heuristic)
void sub_140852f50(struct s_14170e6f0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140852f50_32 *v1;
    uint64_t v2, v6;
    int32_t v3, v5;
    uint32_t v4;

    v1 = (struct s_140852f50_32 *)sub_14170e6f0(a1);
    v2 = (int32_t)v1->f0x18_32;
    v3 = v1->f0x1c_32;
    v4 = v2 + a3;
    v1->f0x18_32 = v4;
    if ((int32_t)v4 > v3) {
        v5 = (uint32_t)sub_1402d7bd0(v4, (uint32_t)v3, 1);
        v1->f0x1c_32 = v5;
        v6 = v1->f0x10_64;
        if (v6 != 0 || v5 >= 1) {
            v1->f0x10_64 = sub_140324c10(v6, (uint32_t)v5, 8) /* likely */;
        }
    }
    memcpy(v2 + v1->f0x10_64, a2, a3) /* likely */; return;
}
