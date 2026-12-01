/* sub_140a5b910 @ 0x140a5b910
 * 208 bytes, 7 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5b96f (indirect)
 *   0x140a5b98e (indirect)
 *   0x140a5b9af (indirect)
 *   0x140a5b9c9 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a5b910(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a5b910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[56];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[3];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a5b910_0) == 136, "");

// 0x140a5b910 sub_140a5b910 (208 bytes)
// likely: that there is no result (heuristic)
void sub_140a5b910(struct s_140a5b910_0 *a1)
{
    void *v1, *v5, *v6, *v7;
    uint64_t v2, v3, v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424f43b0;
    VCALL(v1, 36)(v1, &shadow_0, a1->f0x70_32, a1->f0x74_32, a1->f0x78_32, a1->f0x68_8, 1, a1->f0x6c_32 != 0, a1->f0x80_64) /* likely */;
    v2 = shadow_0;
    v3 = a1->f0x28_64;
    if (v2 == 0) {
        v4 = v2;
    } else {
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 200)(v5, v2) /* likely */;
        v4 = shadow_0;
    }
    a1->f0x28_64 = v2;
    if (v3 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 226)(v6, v3) /* likely */;
        v4 = shadow_0;
    }
    if (v4 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 223)(v7, v4) /* likely */;
    }
    return;
}
