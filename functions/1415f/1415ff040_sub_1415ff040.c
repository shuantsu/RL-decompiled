/* sub_1415ff040 @ 0x1415ff040
 * 108 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415ff063 sub_1415dc3d0
 *   0x1415ff09c sub_1415fdd10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415ff040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415fdd10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1415ff040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415ff040_0) == 96, "");

// 0x1415ff040 sub_1415ff040 (108 bytes)
// likely: that there is no result (heuristic)
void sub_1415ff040(struct s_1415ff040_0 *a1, void *a2)
{
    uint32_t v1, v2;
    uint16_t v3, v5;
    uint8_t v4;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x44_32;
    v2 = v1 + 2;
    if (v2 <= a1->f0x58_64) {
        v3 = *(uint16_u *)(v1 + a1->f0x50_64);
        v4 = (uint8_t)a1->f0x40_32 & 0x18;
        a1->f0x44_32 = v2;
        if (v4 == 8) {
            v5 = v3;
        } else {
            v5 = bswap16(v3);
        }
    } else {
        sub_1415dc3d0(a1);
        v5 = shadow_0;
    }
    sub_1415fdd10(a1, &shadow_0, a2, v5);
    return;
}
