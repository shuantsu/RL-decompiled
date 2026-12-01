/* sub_1412828f0 @ 0x1412828f0
 * source (likely, from 2 reporter calls): crypto\property\property.c
 * 147 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412828fb __chkstk
 *   0x141282916 sub_1411e1a00
 *   0x141282926 sub_1412cab80
 *   0x141282944 sub_1411e1720
 *   0x141282956 sub_1411ecba0
 *   0x141282968 sub_1412caad0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9d7b0 "crypto\\property\\property.c"
 * interface:
 *   signature: i64@rax sub_1412828f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412828f0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1412cad00_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412828f0_16) == 40, "");

struct s_1412cad00_0; /* likely: accessed elsewhere (types.h) */

// 0x1412828f0 sub_1412828f0 (147 bytes)
// likely: the result (heuristic)
struct s_1412828f0_16 *sub_1412828f0(uint64_t a1)
{
    struct s_1412828f0_16 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_1412828f0_16 *)sub_1411e1a00(40);
    if (v1 == NULL) {
        return v1;
    }
    v1->f0x0_64 = a1;
    v2 = sub_1412cab80();
    v1->f0x10_64 = v2;
    if (v2 != 0) {
        v3 = sub_1411ecba0();
        v1->f0x20_64 = v3;
        if (v3 != 0) {
            return v1;
        }
        sub_1412caad0(v1->f0x10_64);
    }
    sub_1411e1720();
    return NULL;
}
