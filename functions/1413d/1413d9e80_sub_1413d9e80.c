/* sub_1413d9e80 @ 0x1413d9e80
 * 161 bytes, 14 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d9eaf sub_14135f680
 *   0x1413d9ecc sub_14135f680
 *   0x1413d9ef0 sub_14135f700
 *   0x1413d9f03 sub_14135f700
 * tail calls:
 *   (through a pointer)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413d9e80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d9e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d9e80_32 * */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e80_0) == 32, "");

struct s_1413d9e80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9e80_32) == 8, "");

// 0x1413d9e80 sub_1413d9e80 (161 bytes)
// likely: that there is no result (heuristic)
void sub_1413d9e80(struct s_1413d9e80_0 *a1)
{
    uint64_t v1;
    struct s_1413d9e80_32 *v2, *v3, *v5, *v6;
    uint32_t v4;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    *(uint32_u *)shadow_0 = 0;
    v1 = a1->f0x18_64;
    if (v1 == 0) {
        v2 = (struct s_1413d9e80_32 *)a1->f0x10_64;
        if (v2 != NULL) {
            sub_14135f680(v2);
        }
        v3 = (struct s_1413d9e80_32 *)a1->f0x10_64;
        v4 = 2;
        v5 = *(ptr_u *)shadow_0;
        v6 = v3;
    } else {
        v5 = (struct s_1413d9e80_32 *)(v1 + 72);
        if (v1 != -72) {
            sub_14135f680(v5);
        }
        v4 = 1;
        v3 = *(ptr_u *)shadow_0;
        v6 = v5;
    }
    if (((uint8_t)v4 & 2) != 0) {
        v4 = v4 & 0xfffffffd;
        if (v3 != NULL) {
            sub_14135f700(v3);
        }
    }
    if (((uint8_t)v4 & 1) != 0 && v5 != NULL) {
        sub_14135f700(v5);
    }
    VCALL(v6, 6)(v6) /* likely */; return;
}
