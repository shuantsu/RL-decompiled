/* sub_14130a040 @ 0x14130a040
 * 128 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14130a05b __chkstk
 *   0x14130a070 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14130a07c sub_1411ab670
 *   0x14130a093 sub_1413449f0
 *   0x14130a09e sub_14133c240
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14130a040(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141309ef0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14130a040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1413449f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14130a040_0) == 16, "");

struct s_141228880_0; /* likely: accessed elsewhere (types.h) */

struct s_1413449f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14130a040 sub_14130a040 (128 bytes)
// likely: the result (heuristic)
int32_t sub_14130a040(struct s_14130a040_0 *a1, void *a2, struct s_141228880_0 *a3)
{
    void *v1, *v3;
    uint64_t v2, v4;

    __chkstk();
    v1 = (void *)a1 + 16;
    v2 = AK__WriteBytesMem__Bytes(v1);
    v3 = (void *)sub_1411ab670(v1);
    v4 = sub_1413449f0(a1->f0x8_64, a2, a3, v3, v2);
    sub_14133c240(v1);
    return v4;
}
