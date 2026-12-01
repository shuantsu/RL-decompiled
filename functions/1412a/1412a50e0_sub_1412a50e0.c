/* sub_1412a50e0 @ 0x1412a50e0
 * 172 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a50f0 __chkstk
 *   0x1412a512e memset (import)
 *   0x1412a5158 sub_140080a60
 *   0x1412a516d sub_140080b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412a50e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a50e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint64_t f0xd8_64;
    uint8_t _pad_0xe0[168];
    uint8_t f0x188_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a50e0_1) == 393, "");

// 0x1412a50e0 sub_1412a50e0 (172 bytes)
// likely: the result (heuristic)
int32_t sub_1412a50e0(void *a1, struct s_1412a50e0_1 *a2)
{
    uint64_t v1, v2, v4;
    void *v3;

    __chkstk();
    v1 = a2->f0xc8_64;
    v2 = a2->f0xd8_64;
    if (a2->f0xd0_64 != 0) {
        v3 = (void *)a2 + v2 + 224;
        memset(v3, 0, v1 - v2) /* likely */;
        *(uint8_t *)v3 = a2->f0x188_8;
        v4 = v1 + (uint64_t)a2 + 223;
        *(uint8_t *)v4 = *(uint8_t *)v4 | 0x80;
        sub_140080a60(a2, (void *)a2 + 224, v1, v1);
        sub_140080b40(a2, a1, a2->f0xd0_64, v1);
    }
    return 1;
}
