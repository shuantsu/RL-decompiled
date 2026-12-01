/* sub_14144c380 @ 0x14144c380
 * 128 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144c3ad sub_14144c2c0
 *   0x14144c3ca sub_141396b20
 *   0x14144c3dc sub_14144c910
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14144c380(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144c910_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14144c910_0; /* likely: accessed elsewhere (types.h) */

struct s_141396b20_2; /* likely: accessed elsewhere (types.h) */

struct s_14144c380_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c380_32) == 56, "");

// 0x14144c380 sub_14144c380 (128 bytes)
// likely: the result (heuristic)
uint64_t sub_14144c380(struct s_14144c910_0 *a1, struct s_141396b20_2 *a2, uint64_t a3, uint64_t a4)
{
    struct s_14144c380_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14144c380_32 *)sub_14144c2c0((void *)a1 + 136, a2);
    v2 = sub_141396b20((void *)a1 + 152, v1, a2, a3, a4);
    v3 = v1->f0x30_64;
    v1->f0x30_64 = v3 - 1;
    if (v3 != 1) {
        v4 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = sub_14144c910(a1, v1);
    }
    return v4;
}
