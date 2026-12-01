/* sub_141239290 @ 0x141239290
 * 98 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141239297 __chkstk
 *   0x1412392b0 sub_141214820
 *   0x1412392d4 sub_141214820
 * tail calls:
 *   sub_141214a10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141239290(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ce8a50_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_141239290_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141214820_0 * */
    uint64_t f0x10_64; /* struct s_141214820_0 * */
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141239290_0) == 100, "");

struct s_141214820_0; /* likely: accessed elsewhere (types.h) */

// 0x141239290 sub_141239290 (98 bytes)
// likely: the result (heuristic)
int32_t sub_141239290(struct s_141239290_0 *a1)
{
    struct s_141214820_0 *v1;
    uint32_t v2, v3;
    struct s_141214820_0 *v4;
    uint64_t v5;

    __chkstk();
    v1 = (struct s_141214820_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        v2 = a1->f0x60_32;
        v3 = v2 != 0 ? v2 : 0xffffffff;
    } else {
        v3 = (uint32_t)sub_141214820(v1);
    }
    v4 = (struct s_141214820_0 *)a1->f0x8_64;
    if (v4 == NULL) {
        return 0xffffffff;
    }
    v5 = sub_141214820(v4);
    return sub_141214a10((uint32_t)v5, v3);
}
