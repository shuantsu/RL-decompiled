/* sub_14080d9a0 @ 0x14080d9a0
 * 52 bytes, 4 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14080d9b8 sub_1408d9cb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14080d9a0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14080d9a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14080d9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1080];
    uint64_t f0x438_64; /* struct s_1408d9cb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d9a0_0) == 1088, "");

struct s_1408d9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14080d9a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14080d9a0_32) == 228, "");

// 0x14080d9a0 sub_14080d9a0 (52 bytes)
// likely: that there is no result (heuristic)
void sub_14080d9a0(struct s_14080d9a0_0 *a1, uint64_t a2, float a3)
{
    struct s_1408d9cb0_0 *v1;
    struct s_14080d9a0_32 *v2;

    v1 = (struct s_1408d9cb0_0 *)a1->f0x438_64;
    if (v1 != NULL) {
        v2 = (struct s_14080d9a0_32 *)sub_1408d9cb0(v1, a2);
        if (v2 != NULL) {
            v2->f0xe0_32 = as_u32(a3);
        }
    }
    return;
}
