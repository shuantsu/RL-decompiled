/* sub_140b02ef0 @ 0x140b02ef0
 * 169 bytes, 7 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02f10 sub_140b02fa0
 *   0x140b02f21 sub_140af3ff0
 *   0x140b02f68 sub_140324c10
 *   0x140b02f7d sub_140af5a00
 *   0x140b02f89 sub_1405d54c0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140b02ef0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b02ef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint64_t f0x268_64; /* struct s_140b02ef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02ef0_0) == 624, "");

struct s_140b02ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint32_t f0x2d0_32;
    uint8_t _pad_0x2d4[84];
    uint64_t f0x328_64;
    uint32_t f0x330_32;
    uint32_t f0x334_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02ef0_32) == 824, "");

// 0x140b02ef0 sub_140b02ef0 (169 bytes)
// likely: that there is no result (heuristic)
void sub_140b02ef0(struct s_140b02ef0_0 *a1)
{
    struct s_140b02ef0_32 *v1, *v3;
    uint64_t v2, v4;

    v1 = (struct s_140b02ef0_32 *)a1->f0x268_64;
    if (v1 == NULL) {
        return;
    }
    sub_140b02fa0(v1, 0);
    sub_140af3ff0(a1->f0x268_64, 1);
    v2 = a1->f0x268_64 + 720;
    *(uint32_u *)v2 = *(uint32_u *)v2 | 0x40000;
    v3 = (struct s_140b02ef0_32 *)a1->f0x268_64;
    v3->f0x330_32 = 0;
    if (v3->f0x334_32 != 0) {
        v3->f0x334_32 = 0;
        v4 = v3->f0x328_64;
        if (v4 != 0) {
            v3->f0x328_64 = sub_140324c10(v4, 0, 8) /* likely */;
        }
    }
    sub_140af5a00(a1->f0x268_64, 0);
    sub_1405d54c0(a1->f0x268_64);
    return;
}
